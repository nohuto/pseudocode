/*
 * XREFs of RtlpFcBufferManagerUpdateBuffers
 * Callers:
 *     RtlpFcUpdateLocalConfiguration
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlUpdateSwapReference
 */

void *__fastcall RtlpFcBufferManagerUpdateBuffers(_RTL_SRWLOCK *a1, volatile __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  __int64 v7; // rdx
  _RTL_SRWLOCK *v8; // rdi
  _RTL_SRWLOCK *v9; // r8
  __int64 i; // rcx

  v5 = a1->Value & 1;
  v7 = ((_BYTE)v5 - 1) & 1;
  v8 = &a1[12 * v5];
  v9 = &a1[12 * v7];
  for ( i = 0LL; i != 4; ++i )
  {
    if ( *(_QWORD *)(a3 + 24 * i) )
    {
      *(_OWORD *)&v9[3 * i + 3].0 = *(_OWORD *)(a3 + 24 * i);
      v9[3 * i + 5] = *(_RTL_SRWLOCK *)(a3 + 24 * i + 16);
      *(_OWORD *)(a3 + 24 * i) = *(_OWORD *)&v8[3 * i + 3].0;
      *(_RTL_SRWLOCK *)(a3 + 24 * i + 16) = v8[3 * i + 5];
    }
    else
    {
      *(_OWORD *)&v9[3 * i + 3].0 = *(_OWORD *)&v8[3 * i + 3].0;
      v9[3 * i + 5] = v8[3 * i + 5];
    }
  }
  a1[v7 + 27].Value = a2;
  RtlUpdateSwapReference((volatile __int64 *)a1, v7);
  a1[v5 + 27].Value = 0LL;
  return memset_thunk_772440563353939046(&v8[3], 0, 0x60uLL);
}
