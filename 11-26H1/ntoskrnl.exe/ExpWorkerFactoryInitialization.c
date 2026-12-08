/*
 * XREFs of ExpWorkerFactoryInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     KeInitializeQueue
 *     KeRegisterObjectNotification
 *     memset_0
 *     ObCreateObjectType
 *     PsCreateSystemThread
 *     RtlRaiseStatus
 *     ZwClose
 */

__int64 ExpWorkerFactoryInitialization()
{
  int v0; // eax
  int ObjectType; // ebx
  _DWORD v3[3]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v4; // [rsp+4Ch] [rbp-1Dh]
  int v5; // [rsp+5Ch] [rbp-Dh]
  int v6; // [rsp+64h] [rbp-5h]
  int v7; // [rsp+6Ch] [rbp+3h]
  char (__fastcall *v8)(__int64, ULONG_PTR, __int64, __int64); // [rsp+80h] [rbp+17h]
  void (__fastcall *v9)(PVOID *); // [rsp+88h] [rbp+1Fh]
  HANDLE ThreadHandle; // [rsp+D0h] [rbp+67h] BYREF

  v0 = ExpWorkerFactoryThreadCreationTimeoutInSeconds;
  ThreadHandle = 0LL;
  if ( ExpWorkerFactoryThreadCreationTimeoutInSeconds )
  {
    if ( (unsigned int)ExpWorkerFactoryThreadCreationTimeoutInSeconds > 0x258 )
    {
      v0 = 600;
      ExpWorkerFactoryThreadCreationTimeoutInSeconds = 600;
    }
  }
  else
  {
    v0 = 1;
    ExpWorkerFactoryThreadCreationTimeoutInSeconds = 1;
  }
  if ( ExpWorkerFactoryThreadIdleTimeoutInSeconds )
  {
    if ( (unsigned int)ExpWorkerFactoryThreadIdleTimeoutInSeconds > 0x258 )
    {
      ExpWorkerFactoryThreadIdleTimeoutInSeconds = 600;
    }
  }
  else
  {
    ExpWorkerFactoryThreadIdleTimeoutInSeconds = 1;
  }
  ExpWorkerFactoryDeferredMediumTimeout = -1200000LL;
  ExpWorkerFactoryDeferredLongTimeout = -10000000LL * v0;
  ExpWorkerFactoryDeferredShortTimeout.QuadPart = -300000LL;
  if ( ((unsigned __int8)&ExpWorkerFactoryThreadCreationList & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  ExpWorkerFactoryThreadCreationList = 0LL;
  KeInitializeQueue(&ExpWorkerFactoryManagerQueue, 0);
  *(_QWORD *)&ExpWorkerFactoryThreadCreationTimer.Header.Lock = 9LL;
  ExpWorkerFactoryThreadCreationTimer.Header.WaitListHead.Blink = &ExpWorkerFactoryThreadCreationTimer.Header.WaitListHead;
  ExpWorkerFactoryThreadCreationTimer.Header.WaitListHead.Flink = &ExpWorkerFactoryThreadCreationTimer.Header.WaitListHead;
  ExpWorkerFactoryThreadCreationTimer.Processor = 0;
  ExpWorkerFactoryThreadCreationTimer.TimerDifObjTracking = 0;
  ExpWorkerFactoryThreadCreationTimer.DueTime.QuadPart = 0LL;
  ExpWorkerFactoryThreadCreationTimer.Period = 0;
  KeRegisterObjectNotification(
    &ExpWorkerFactoryThreadCreationTimer,
    (__int64)&ExpWorkerFactoryManagerQueue,
    (__int64)&ExpWorkerFactoryThreadCreationBlock);
  ExpWorkerFactoryThreadCreationState = 0;
  memset_0(v3, 0, 0x78uLL);
  LOWORD(v3[0]) = 120;
  v8 = ExpCloseWorkerFactory;
  v3[2] = 256;
  v9 = ExpDeleteWorkerFactory;
  v6 = 512;
  v7 = 672;
  v4 = ExpWorkerFactoryMapping;
  v5 = 983295;
  ObjectType = ObCreateObjectType((const UNICODE_STRING *)&qword_140D23090, v3, 0LL, &ExpWorkerFactoryObjectType);
  if ( ObjectType >= 0 )
  {
    ObjectType = PsCreateSystemThread(
                   &ThreadHandle,
                   0x1FFFFFu,
                   0LL,
                   0LL,
                   0LL,
                   (PKSTART_ROUTINE)ExpWorkerFactoryManagerThread,
                   0LL);
    if ( ObjectType >= 0 )
    {
      ZwClose(ThreadHandle);
    }
  }
  return (unsigned int)ObjectType;
}
