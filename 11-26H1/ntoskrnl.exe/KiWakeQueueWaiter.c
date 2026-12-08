/*
 * XREFs of KiWakeQueueWaiter
 * Callers:
 *     FsRtlpPostStackOverflow
 *     IopPassiveInterruptDpc
 *     KeInsertHeadQueue
 *     KeInsertQueue
 *     KiActivateWaiterKQueue
 *     KiActivateWaiterQueueWithThreadLock
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiSignalThread
 */

char __fastcall KiWakeQueueWaiter(__int64 a1, PRKQUEUE a2, __int64 a3)
{
  struct _LIST_ENTRY *Flink; // rbx
  LIST_ENTRY *p_WaitListHead; // r14
  struct _LIST_ENTRY *v7; // rsi
  struct _LIST_ENTRY *Blink; // rax
  char v9; // r15
  unsigned int v10; // ebp
  __int64 v11; // rdi

  Flink = a2->Header.WaitListHead.Flink;
  p_WaitListHead = &a2->Header.WaitListHead;
  while ( 1 )
  {
    if ( LOBYTE(Flink[1].Flink) != 3 )
    {
      return 0;
    }
    v7 = Flink->Flink;
    if ( Flink->Flink->Blink != Flink || (Blink = Flink->Blink, Blink->Flink != Flink) )
    {
      __fastfail(3u);
    }
    Blink->Flink = v7;
    v9 = 0;
    v7->Blink = Blink;
    v10 = 0;
    v11 = (__int64)Flink[1].Blink;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 64), 0LL) )
    {
      do
      {
        if ( (++v10 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v10);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(v11 + 64) );
    }
    if ( *(_BYTE *)(v11 + 388) == 5 )
    {
      v9 = KiSignalThread(a1, v11, a3, (__int64)Flink);
    }
    *(_QWORD *)(v11 + 64) = 0LL;
    ++BYTE1(Flink[1].Flink);
    if ( v9 )
    {
      break;
    }
    Flink = v7;
    if ( v7 == p_WaitListHead )
    {
      return 0;
    }
  }
  return 1;
}
