/*
 * XREFs of KiSuspendThread
 * Callers:
 *     KeSuspendThread
 *     KiAdjustThreadTimer
 *     KiFreezeSingleThread
 * Callees:
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiCancelTimer
 *     KiDecrementProcessStackCount
 *     KiInsertQueueApc
 *     KiRequestApcInterruptSynchronously
 *     KiSignalThread
 *     KiSignalThreadForApc
 */

char __fastcall KiSuspendThread(struct _KTHREAD *a1, __int64 a2, char a3)
{
  char v4; // di
  char v7; // bp
  int MiscFlags; // eax
  int v9; // ecx
  _KWAIT_BLOCK *WaitBlockList; // rsi
  _KWAIT_BLOCK *v11; // r14
  volatile signed __int32 *Object; // rbp
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rax
  char result; // al
  _KWAIT_STATUS_REGISTER v16; // cl
  _ULARGE_INTEGER DueTime; // rcx
  _KSCHEDULING_GROUP_POLICY v18; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v18.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v18);
    }
    while ( a1->ThreadLock );
  }
  if ( (a1->MiscFlags & 0x4000) != 0 )
  {
    v4 = 1;
    if ( a1->SuspendEvent.Header.SignalState )
    {
      a1->SuspendEvent.Header.SignalState = 0;
      v7 = 0;
      if ( !a1->SchedulerApc.Inserted )
      {
        a1->SchedulerApc.Inserted = 1;
        v7 = 1;
        KiInsertQueueApc((__int64)&a1->648);
      }
      if ( KiDisableLightWeightSuspend
        || a1->WaitBlockFill6[68] != 5
        || (a1->WaitRegister.Flags & 7) != 1
        || a1->WaitBlock[3].SpareLong
        || a1->WaitIrql
        || a1->ApcState.InProgressFlags
        || a1->ApcStateIndex
        || a1->WaitBlockList->BlockState != 5 && a1->WaitBlockList->WaitType != 1 )
      {
        if ( v7 )
        {
          KiSignalThreadForApc((struct _KPRCB *)a2, (__int64)&a1->648, 2, a3 != 0 ? 2 : 0);
        }
      }
      else
      {
        MiscFlags = a1->MiscFlags;
        v9 = MiscFlags ^ (a1->WaitMode << 18);
        a1->WaitRegister.Flags = 3;
        a1->ApcState.KernelApcPending = 1;
        a1->MiscFlags = MiscFlags ^ v9 & 0x40000;
        a1->ThreadLock = 0LL;
        WaitBlockList = a1->WaitBlockList;
        v11 = &WaitBlockList[a1->WaitBlockCount];
        do
        {
          if ( WaitBlockList->BlockState < 5u )
          {
            Object = (volatile signed __int32 *)WaitBlockList->Object;
            KiAcquireKobjectLockSafe(Object);
            if ( WaitBlockList->BlockState == 4 )
            {
              Flink = WaitBlockList->WaitListEntry.Flink;
              if ( (_KWAIT_BLOCK *)WaitBlockList->WaitListEntry.Flink->Blink != WaitBlockList
                || (Blink = WaitBlockList->WaitListEntry.Blink, (_KWAIT_BLOCK *)Blink->Flink != WaitBlockList) )
              {
                __fastfail(3u);
              }
              Blink->Flink = Flink;
              Flink->Blink = Blink;
            }
            _InterlockedAnd(Object, 0xFFFFFF7F);
            WaitBlockList->BlockState = 6;
          }
          ++WaitBlockList;
        }
        while ( WaitBlockList != v11 );
        if ( (a1->MiscFlags & 0x200) != 0 )
        {
          if ( (unsigned __int8)KiCancelTimer(&a1->Timer, 1) )
          {
            DueTime = a1->Timer.DueTime;
            if ( DueTime.QuadPart <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
            {
              a1->Timer.DueTime.QuadPart = 0LL;
            }
            else if ( (a1->Timer.Header.Signalling & 1) != 0 )
            {
              a1->Timer.DueTime.QuadPart += *(_QWORD *)&SharedUserData.SystemTime.LowPart
                                          - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            }
            else
            {
              a1->Timer.DueTime.QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - DueTime.QuadPart;
            }
          }
          else
          {
            a1->Timer.DueTime.QuadPart = 0LL;
            a1->WaitBlockFill7[161] = 4;
            a1->Timer.Header.WaitListHead.Flink = &a1->WaitBlock[3].WaitListEntry;
            a1->Timer.Header.WaitListHead.Blink = &a1->WaitBlock[3].WaitListEntry;
          }
        }
        if ( (*((_DWORD *)&a1->0 + 1) & 0x4000) != 0
          && !_interlockedbittestandset((volatile signed __int32 *)&a1->116 + 1, 0x14u) )
        {
          KiDecrementProcessStackCount((__int64)a1->ApcState.Process);
        }
        v18.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v18);
          }
          while ( a1->ThreadLock );
        }
        a1->MiscFlags = (a1->MiscFlags ^ (a1->MiscFlags ^ (a1->MiscFlags << 8)) & 0x20000) & 0xFFFFFDFF;
        v16.Flags = (unsigned __int8)a1->WaitRegister;
        a1->WaitRegister.Flags = v16.Flags & 0xF8 | 4;
        if ( (v16.Flags & 0x20) != 0 )
        {
          KiSignalThread(a2, (__int64)a1, 256LL, 0LL);
        }
      }
    }
    else if ( a3 && KeGetCurrentThread() != a1 && a1->WaitBlockFill6[68] == 2 )
    {
      KiRequestApcInterruptSynchronously(a1->NextProcessor & 0x7FFFFFFF);
    }
  }
  result = v4;
  a1->ThreadLock = 0LL;
  return result;
}
