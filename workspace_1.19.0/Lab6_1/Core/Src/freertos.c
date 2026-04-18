/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * File Name          : freertos.c
  * Description        : Code for freertos applications
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Includes ------------------------------------------------------------------*/
#include "FreeRTOS.h"
#include "task.h"
#include "main.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include "cmsis_os2.h"
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
/* USER CODE BEGIN Variables */

/* USER CODE END Variables */

/* Private function prototypes -----------------------------------------------*/
/* USER CODE BEGIN FunctionPrototypes */
void StartTask1(void *argument);
void StartTask2(void *argument);
void StartTask3(void *argument);
void StartTask4(void *argument);

osThreadId_t task1Handle, task2Handle, task3Handle, task4Handle;
/* USER CODE END FunctionPrototypes */

/* Private application code --------------------------------------------------*/
/* USER CODE BEGIN Application */
void MX_FREERTOS_Init(void) {
  // --- สร้าง Thread 1 ---
  const osThreadAttr_t task1_attr = {
    .name = "task1",
    .priority = osPriorityNormal,
    .stack_size = 128 * 4
  };
  task1Handle = osThreadNew(StartTask1, NULL, &task1_attr);

  // --- Thread 2 ---
  const osThreadAttr_t task2_attr = {
    .name = "task2",
    .priority = osPriorityNormal,
    .stack_size = 128 * 4
  };
  task2Handle = osThreadNew(StartTask2, NULL, &task2_attr);

  // --- Thread 3 ---
  const osThreadAttr_t task3_attr = {
    .name = "task3",
    .priority = osPriorityNormal,
    .stack_size = 128 * 4
  };
  task3Handle = osThreadNew(StartTask3, NULL, &task3_attr);

  // --- Thread 4 ---
  const osThreadAttr_t task4_attr = {
    .name = "task4",
    .priority = osPriorityNormal,
    .stack_size = 128 * 4
  };
  task4Handle = osThreadNew(StartTask4, NULL, &task4_attr);
}

void StartTask1(void *argument) {
  for(;;) {
    HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_5);
    osDelay(50);
  }
}

void StartTask2(void *argument) {
  for(;;) {
    HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_6);
    osDelay(18);
  }
}

void StartTask3(void *argument) {
  for(;;) {
    HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_7);
//	  HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_9);
    osDelay(128);
  }
}

void StartTask4(void *argument) {
  for(;;) {
//	HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_7);
    HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_9);
    osDelay(64);
  }
}
/* USER CODE END Application */

