/*
 * XREFs of MiZeroAllPageFiles
 * Callers:
 *     MiShutdownSystem
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiZeroPageFile
 *     MmGetCurrentProcessorColor
 */

__int64 MiZeroAllPageFiles()
{
  struct _KTHREAD *CurrentThread; // rdi
  struct _KLOCK_ENTRIES *v1; // r9
  AutoBoost *v2; // rax
  void *v3; // rdx
  signed __int8 v4; // cf
  AutoBoost *v5; // rsi
  __int64 v6; // rbp
  ULONG v7; // esi
  bool v8; // zf
  ULONG v9; // edi
  __int64 v10; // r15
  _KEVENT *v11; // rbp
  __int64 v12; // rcx
  int CurrentProcessorColor; // eax
  _WORK_QUEUE_ITEM *PoolMm; // rbx
  PVOID Object[64]; // [rsp+50h] [rbp-548h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+250h] [rbp-348h] BYREF

  memset_0(Object, 0, 0x80uLL);
  VfZeroAllPagesRunning = 1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v2 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140E38530, 0LL, 0LL, v1);
  v4 = _interlockedbittestandset64(&stru_140E38530.Header.Lock, 0LL);
  v5 = v2;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140E38530, v2, &stru_140E38530);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v3);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  v6 = qword_140E38178;
  v7 = Count;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140E38530, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140E38530.Header.Lock);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140E38530);
  v8 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v8 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v6 && v7 )
  {
    KeWaitForSingleObject(&unk_140E38408, WrKernel, 0, 0, 0LL);
    v9 = v7;
    do
    {
      v10 = v9 - 1;
      v11 = (_KEVENT *)&Object[3 * v10 + 16];
      KeInitializeEvent(v11, NotificationEvent, 0);
      Object[v10] = v11;
      if ( (*(_BYTE *)(*(&MiSystemPartition + v10 + 2788) + 172) & 0x40) != 0
        || (CurrentProcessorColor = MmGetCurrentProcessorColor(v12),
            (PoolMm = (_WORK_QUEUE_ITEM *)ExAllocatePoolMm(64LL, 48LL, 2002414925LL, CurrentProcessorColor | 0x80000000)) == 0LL) )
      {
        KeSetEvent((PRKEVENT)&Object[3 * v10 + 16], 0, 0);
      }
      else
      {
        PoolMm[1].List.Flink = (struct _LIST_ENTRY *)*(&MiSystemPartition + v10 + 2788);
        PoolMm[1].List.Blink = (struct _LIST_ENTRY *)v11;
        if ( v9 == 1 )
        {
          KeSetEvent((PRKEVENT)&Object[3 * v10 + 16], 0, 0);
          MiZeroPageFile(PoolMm);
        }
        else
        {
          PoolMm->Parameter = PoolMm;
          PoolMm->WorkerRoutine = (void (__fastcall *)(void *))MiZeroPageFile;
          PoolMm->List.Flink = 0LL;
          ExQueueWorkItem(PoolMm, CriticalWorkQueue);
        }
      }
      --v9;
    }
    while ( (_DWORD)v10 );
    if ( v7 > 1 )
    {
      KeWaitForMultipleObjects(v7, Object, WaitAll, Executive, 0, 0, 0LL, &WaitBlockArray);
    }
  }
  VfZeroAllPagesRunning = 0;
  return 1LL;
}
