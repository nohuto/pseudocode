/*
 * XREFs of ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 * Callers:
 *     KeConnectInterrupt
 *     KeDisconnectInterrupt
 *     MiDemoteSlabEntries
 *     MiReplenishSlabAllocator
 *     PopFxIdleComponent
 *     PpmAcquireLock
 *     PpmTryAcquireLock
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetPriorityThread
 */

void __fastcall KiSetSystemPriorityThread(ULONG_PTR BugCheckParameter1, int a2)
{
  int v2; // esi
  unsigned __int8 CurrentIrql; // r14
  unsigned int v5; // edi
  char v6; // cl
  struct _KPRCB *CurrentPrcb; // rdi
  char v8; // si
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  __int64 v10; // rdx
  struct _SINGLE_LIST_ENTRY v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = 31;
  v11.Next = 0LL;
  if ( a2 <= 31 )
  {
    v2 = a2;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v5 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
  {
    do
    {
      if ( (++v5 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v5);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  v6 = *(_BYTE *)(v2 + BugCheckParameter1 + 824);
  if ( v6 == -1 )
  {
    KeBugCheckEx(0x157u, BugCheckParameter1, v2, 1uLL, 0LL);
  }
  *(_BYTE *)(v2 + BugCheckParameter1 + 824) = v6 + 1;
  *(_DWORD *)(BugCheckParameter1 + 856) |= 1 << v2;
  if ( *(char *)(BugCheckParameter1 + 195) < v2 )
  {
    KiSetPriorityThread(BugCheckParameter1, &v11, (unsigned __int64 *)(unsigned int)v2);
  }
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( v11.Next )
  {
    v8 = 0;
    v11.Next = v11.Next->Next;
    do
    {
      KiDeferredReadySingleThread(CurrentPrcb);
      Next = v11.Next;
      ++v8;
      if ( v11.Next )
      {
        v11.Next = v11.Next->Next;
      }
      if ( (v8 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
      }
    }
    while ( Next );
  }
  KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
  LOBYTE(v10) = CurrentIrql;
  KiCheckForThreadDispatch(CurrentPrcb, v10);
}
