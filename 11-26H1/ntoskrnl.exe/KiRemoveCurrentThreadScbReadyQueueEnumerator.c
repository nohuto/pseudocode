/*
 * XREFs of KiRemoveCurrentThreadScbReadyQueueEnumerator
 * Callers:
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     KiDetermineNextScbForScbReadyQueueEnumerator
 *     KiRemoveThreadFromScbQueue
 */

char __fastcall KiRemoveCurrentThreadScbReadyQueueEnumerator(__int64 a1)
{
  __int64 ScbForScbReadyQueueEnumerator; // rdi
  __int64 v3; // r10
  __int64 v4; // r11
  __int64 v5; // rax
  unsigned int v6; // ecx
  __int64 v7; // rax

  *(_QWORD *)(a1 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
  ScbForScbReadyQueueEnumerator = KiDetermineNextScbForScbReadyQueueEnumerator(*(_QWORD **)(a1 + 8));
  LOBYTE(v5) = KiRemoveThreadFromScbQueue(*(struct _KPRCB **)a1, v3, v4, *(_BYTE *)(a1 + 20));
  if ( (_BYTE)v5 )
  {
    if ( ScbForScbReadyQueueEnumerator )
    {
      v6 = *(unsigned __int16 *)(ScbForScbReadyQueueEnumerator + 136);
      LOBYTE(v5) = ScbForScbReadyQueueEnumerator - 96;
      *(_DWORD *)(a1 + 16) = v6;
      *(_QWORD *)(a1 + 32) = ScbForScbReadyQueueEnumerator + 160;
      if ( (_WORD)v6 )
      {
        _BitScanReverse((unsigned int *)&v7, v6);
        *(_BYTE *)(a1 + 20) = v7;
        v5 = ScbForScbReadyQueueEnumerator + 16 * v7 + 160;
        *(_QWORD *)(a1 + 24) = v5;
      }
      else
      {
        *(_BYTE *)(a1 + 20) = 32;
        *(_QWORD *)(a1 + 24) = 0LL;
      }
    }
    *(_QWORD *)(a1 + 8) = ScbForScbReadyQueueEnumerator;
  }
  return v5;
}
