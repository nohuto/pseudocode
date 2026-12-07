/*
 * XREFs of RtlpHpVsCommitLimitCheck
 * Callers:
 *     RtlpHpVsChunkFree
 * Callees:
 *     RtlpHpTlLogGCScheduled
 *     TpSetTimerEx
 */

__int64 __fastcall RtlpHpVsCommitLimitCheck(__int64 a1, __int64 a2, unsigned int a3)
{
  _BYTE *v3; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 v15; // rdx

  if ( *(__int16 *)(a2 + 36) >= 0 )
  {
    if ( !*(_WORD *)(a1 + 6) )
    {
      v15 = *(_QWORD *)(a1 + 80) >> 7;
      if ( v15 <= 8 )
      {
        v15 = 8LL;
      }
      return *(_QWORD *)(a1 + 88) + (unsigned __int64)a3 > v15;
    }
    v3 = (_BYTE *)(*(_QWORD *)(a1 + 8) ^ a1);
    if ( (v3[13] & 8) == 0 )
    {
      v4 = *(__int16 *)((*(_QWORD *)(a1 + 8) ^ a1) + 0x16);
      v5 = *(_QWORD *)&v3[v4 + 8];
      v6 = v5 >> v3[11];
      if ( v6 <= 8 )
      {
        v6 = 8LL;
      }
      v7 = v5 >> v3[12];
      if ( v7 <= 8 )
      {
        v7 = 8LL;
      }
      v8 = a3 + *(_QWORD *)&v3[v4 + 16] + *(_QWORD *)&v3[v4 + 24];
      if ( v8 <= v6 )
      {
        return 0;
      }
      if ( Timer && !byte_1801C8928 )
      {
        v9 = 1;
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801C4280, 1, 0) )
        {
          TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
          if ( (RtlpHpHeapFeatures & 0x10) != 0 )
          {
            RtlpHpTlLogGCScheduled(v11, v10, v12, v13);
          }
        }
        if ( v8 > v7 )
        {
          return v9;
        }
        return 0;
      }
    }
    return 1;
  }
  return 0LL;
}
