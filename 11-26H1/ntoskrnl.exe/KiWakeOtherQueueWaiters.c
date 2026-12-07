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

char __fastcall KiWakeOtherQueueWaiters(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // r14
  char result; // al
  _QWORD *v6; // rsi
  __int64 v7; // rax
  unsigned int v8; // ebp
  __int64 v9; // r15
  __int64 v10; // rdi
  __int64 v11; // rax

  v2 = *(_QWORD *)(a2 + 16);
  v3 = (_QWORD *)(a2 + 8);
  do
  {
    result = *(_BYTE *)(v2 + 16);
    v6 = *(_QWORD **)(v2 + 8);
    if ( result == 2 )
    {
      v11 = *(_QWORD *)v2;
      if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || *v6 != v2 )
      {
        goto LABEL_17;
      }
      *v6 = v11;
      *(_QWORD *)(v11 + 8) = v6;
      *(_BYTE *)(v2 + 17) = 5;
      result = KiInsertQueueInternal(*(_QWORD *)(v2 + 24), (_QWORD *)v2);
    }
    else
    {
      if ( result != 1 )
      {
        return result;
      }
      v7 = *(_QWORD *)v2;
      if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || *v6 != v2 )
      {
LABEL_17:
        __fastfail(3u);
      }
      *v6 = v7;
      v8 = 0;
      *(_QWORD *)(v7 + 8) = v6;
      v9 = *(unsigned __int16 *)(v2 + 18);
      v10 = *(_QWORD *)(v2 + 24);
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
        KiSignalThread(a1, v10, v9, v2);
      }
      *(_QWORD *)(v10 + 64) = 0LL;
      result = *(_BYTE *)(v2 + 17) + 1;
      *(_BYTE *)(v2 + 17) = result;
    }
    v2 = (__int64)v6;
  }
  while ( v6 != v3 );
  return result;
}
