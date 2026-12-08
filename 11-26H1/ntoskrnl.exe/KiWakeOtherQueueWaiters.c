/*
 * XREFs of KiWakeOtherQueueWaiters
 * Callers:
 *     FsRtlpPostStackOverflow
 *     IopPassiveInterruptDpc
 *     KeInsertHeadQueue
 *     KeInsertQueue
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInsertQueueInternal
 *     KiSignalThread
 */

char __fastcall KiWakeOtherQueueWaiters(__int64 a1, PRKQUEUE a2)
{
  struct _LIST_ENTRY *Blink; // rbx
  LIST_ENTRY *p_WaitListHead; // r14
  char result; // al
  LIST_ENTRY *v6; // rsi
  struct _LIST_ENTRY *v7; // rax
  unsigned int v8; // ebp
  __int64 v9; // r15
  __int64 v10; // rdi
  struct _LIST_ENTRY *Flink; // rax

  Blink = a2->Header.WaitListHead.Blink;
  p_WaitListHead = &a2->Header.WaitListHead;
  do
  {
    result = (char)Blink[1].Flink;
    v6 = Blink->Blink;
    if ( result == 2 )
    {
      Flink = Blink->Flink;
      if ( Blink->Flink->Blink != Blink || v6->Flink != Blink )
      {
        goto LABEL_17;
      }
      v6->Flink = Flink;
      Flink->Blink = v6;
      BYTE1(Blink[1].Flink) = 5;
      result = KiInsertQueueInternal((__int64)Blink[1].Blink, Blink);
    }
    else
    {
      if ( result != 1 )
      {
        return result;
      }
      v7 = Blink->Flink;
      if ( Blink->Flink->Blink != Blink || v6->Flink != Blink )
      {
LABEL_17:
        __fastfail(3u);
      }
      v6->Flink = v7;
      v8 = 0;
      v7->Blink = v6;
      v9 = WORD1(Blink[1].Flink);
      v10 = (__int64)Blink[1].Blink;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 64), 0LL) )
      {
        do
        {
          if ( (++v8 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v8);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v10 + 64) );
      }
      if ( *(_BYTE *)(v10 + 388) == 5 )
      {
        KiSignalThread(a1, v10, v9, (__int64)Blink);
      }
      *(_QWORD *)(v10 + 64) = 0LL;
      result = BYTE1(Blink[1].Flink) + 1;
      BYTE1(Blink[1].Flink) = result;
    }
    Blink = v6;
  }
  while ( v6 != p_WaitListHead );
  return result;
}
