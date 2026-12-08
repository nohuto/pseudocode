/*
 * XREFs of KiInSwapSingleProcess
 * Callers:
 *     KeReadyThread
 *     KiAttachProcess
 *     KiStackAttachProcess
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeSetEvent
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiSwapThread
 *     MmNotifyProcessInSwapTrigger
 */

char __fastcall KiInSwapSingleProcess(struct _KTHREAD *a1, _KPROCESS *a2, unsigned __int8 a3)
{
  unsigned __int64 v4; // r14
  unsigned int v6; // ebp
  char v7; // si
  struct _LIST_ENTRY *Blink; // rcx
  char v9; // dl
  struct _KPRCB *CurrentPrcb; // rdx
  _SINGLE_LIST_ENTRY *p_SwapListEntry; // rdi
  signed __int64 v13; // rax
  signed __int64 v14; // rcx

  v4 = a3;
  KiAcquireKobjectLockSafe(&a2->Header.Lock);
  if ( (a2->StackCount.Value & 7) != 0 )
  {
    v6 = 0;
    v7 = 1;
    a1->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v6 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v6);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( a1->ThreadLock );
    }
    a1->WaitBlockFill6[68] = 9;
    if ( (*((_DWORD *)&a1->0 + 1) & 0x1000) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 0xCu);
    }
    a1->ThreadLock = 0LL;
    Blink = a2->ReadyListHead.Blink;
    if ( Blink->Flink != &a2->ReadyListHead )
    {
      __fastfail(3u);
    }
    a1->WaitListEntry.Blink = Blink;
    a1->WaitListEntry.Flink = &a2->ReadyListHead;
    v9 = 0;
    Blink->Flink = &a1->WaitListEntry;
    a2->ReadyListHead.Blink = &a1->WaitListEntry;
    if ( (a2->StackCount.Value & 7) == 1 )
    {
      _InterlockedXor(&a2->StackCount.Value, 3u);
      v9 = 1;
    }
    _InterlockedAnd(&a2->Header.Lock, 0xFFFFFF7F);
    if ( v9 )
    {
      MmNotifyProcessInSwapTrigger((__int64)a2);
      p_SwapListEntry = &a2->SwapListEntry;
      _m_prefetchw(&KiProcessInSwapListHead);
      v13 = KiProcessInSwapListHead;
      do
      {
        p_SwapListEntry->Next = (struct _SINGLE_LIST_ENTRY *)v13;
        v14 = v13;
        v13 = _InterlockedCompareExchange64(&KiProcessInSwapListHead, (signed __int64)p_SwapListEntry, v13);
      }
      while ( v13 != v14 );
      if ( !v13 )
      {
        KeSetEvent(&KiSwapEvent, 10, 0);
      }
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( a1 == CurrentPrcb->CurrentThread )
    {
      a1->WaitReason = 23;
      a1->WaitIrql = v4;
      KiSwapThread(a1, CurrentPrcb, 0LL);
      return v7;
    }
  }
  else
  {
    _InterlockedAnd(&a2->Header.Lock, 0xFFFFFF7F);
    v7 = 0;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  __writecr8(v4);
  return v7;
}
