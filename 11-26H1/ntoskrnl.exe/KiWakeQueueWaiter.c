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

char __fastcall KiWakeQueueWaiter(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v7; // rsi
  __int64 *v8; // rax
  char v9; // r15
  unsigned int v10; // ebp
  __int64 v11; // rdi

  v3 = *(_QWORD *)(a2 + 8);
  v4 = a2 + 8;
  while ( 1 )
  {
    if ( *(_BYTE *)(v3 + 16) != 3 )
    {
      return 0;
    }
    v7 = *(_QWORD *)v3;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 || (v8 = *(__int64 **)(v3 + 8), *v8 != v3) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    v9 = 0;
    *(_QWORD *)(v7 + 8) = v8;
    v10 = 0;
    v11 = *(_QWORD *)(v3 + 24);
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
      v9 = KiSignalThread(a1, v11, a3, v3);
    }
    *(_QWORD *)(v11 + 64) = 0LL;
    ++*(_BYTE *)(v3 + 17);
    if ( v9 )
    {
      break;
    }
    v3 = v7;
    if ( v7 == v4 )
    {
      return 0;
    }
  }
  return 1;
}
