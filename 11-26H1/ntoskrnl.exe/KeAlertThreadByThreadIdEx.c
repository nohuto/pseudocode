/*
 * XREFs of KeAlertThreadByThreadIdEx
 * Callers:
 *     KeAlertThreadByThreadId
 *     NtAlertThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     PsDispatchIumService
 * Callees:
 *     ?KiAbpPreWakeupByThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXK@Z
 *     ?KiAbPreWakeupThread@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXJK@Z
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemovePrcbWaitEntry
 */

__int64 __fastcall KeAlertThreadByThreadIdEx(struct _KTHREAD *a1, struct _KTHREAD *a2, void *a3)
{
  struct _KTHREAD *v3; // r14
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned int v7; // edi
  unsigned __int8 v8; // di
  _KWAIT_STATUS_REGISTER v9; // cl
  int v10; // ecx
  _DISPATCHER_HEADER *volatile Queue; // rcx
  volatile unsigned __int8 State; // al
  __int64 v13; // rcx
  struct _SINGLE_LIST_ENTRY *Next; // rax
  AutoBoost *v16; // rcx

  v3 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v7 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v7 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v7);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( a1->ThreadLock );
  }
  if ( (*((_DWORD *)&a1->0 + 1) & 0x10) != 0 )
  {
    v8 = 0;
    goto LABEL_24;
  }
  v8 = 1;
  if ( a1->WaitBlockFill6[68] != 5 )
  {
    goto LABEL_36;
  }
  v9.Flags = (unsigned __int8)a1->WaitRegister;
  if ( (unsigned __int8)((v9.Flags & 7) - 3) <= 1u || a1->WaitReason != 37 )
  {
    goto LABEL_36;
  }
  v10 = v9.Flags & 7;
  if ( v10 != 1 && v10 != 4 )
  {
    a1->WaitRegister.Flags |= 0x80u;
LABEL_36:
    _interlockedbittestandset((volatile signed __int32 *)&a1->116 + 1, 4u);
    goto LABEL_24;
  }
  Queue = a1->Queue;
  if ( Queue )
  {
    if ( (Queue->Type & 0x7F) == 0x15 )
    {
      a1->QueuePriority = (unsigned __int8)a1->QueuePriority;
      _InterlockedIncrement((volatile signed __int32 *)&Queue[22].WaitListHead + (unsigned int)a1->QueuePriority);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)&Queue[1].WaitListHead.Blink);
    }
  }
  KiRemovePrcbWaitEntry(a1);
  State = a1->State;
  if ( State == 1 )
  {
    a1->MiscFlags |= 2u;
  }
  else if ( State == 5 )
  {
    v13 = SharedUserData.TickCount.LowPart - a1->WaitBlock[2].SpareLong;
    if ( a1->WaitMode )
    {
      a1->UserWaitTime += v13;
    }
    else
    {
      a1->KernelWaitTime += v13;
    }
  }
  a1->WaitBlockFill6[68] = 7;
  a1->WaitListEntry.Flink = (struct _LIST_ENTRY *)CurrentPrcb->DeferredReadyListHead.Next;
  CurrentPrcb->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)&a1->216;
  a1->WaitStatus = 257LL;
  a1->AbWaitObject = 0LL;
  a1->WaitRegister.Flags |= 0x80u;
LABEL_24:
  a1->ThreadLock = 0LL;
  if ( v3 )
  {
    Next = CurrentPrcb->DeferredReadyListHead.Next;
    if ( Next )
    {
      v16 = (AutoBoost *)&Next[-27];
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPreWakeupByThread(v16, v3, (void *)1);
      }
      else
      {
        LegacyAutoBoost::KiAbPreWakeupThread(v16, v3, a3, 1u);
      }
    }
  }
  KiExitDispatcher(CurrentPrcb, 0LL, 1, 1u, CurrentIrql);
  return v8;
}
