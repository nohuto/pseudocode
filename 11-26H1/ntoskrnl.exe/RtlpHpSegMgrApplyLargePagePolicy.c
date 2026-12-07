/*
 * XREFs of RtlpHpSegMgrApplyLargePagePolicy
 * Callers:
 *     RtlpHpSegMgrCommitInitiate
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlpHpSegMgrApplyLargePagePolicy(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // r8
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // r8
  bool i; // zf
  unsigned __int64 v7; // rax
  __int64 v8; // rtt
  unsigned __int64 v9; // r9

  v1 = *(_BYTE *)(a1 + 13) & 7;
  if ( v1 <= 1 )
  {
    if ( (*(_BYTE *)(a1 + 13) & 8) == 0 )
    {
      v2 = *(__int16 *)(a1 + 22);
      v3 = *(_QWORD *)(v2 + a1 + 48) + *(_QWORD *)(v2 + a1 + 64);
      if ( v3 < *(_QWORD *)(v2 + a1 + 80) )
      {
        if ( v3 >= *(_QWORD *)(v2 + a1 + 72) )
        {
          return *(_QWORD *)(v2 + a1 + 56) + *(_QWORD *)(v2 + a1 + 40) >= ((v3 * *(unsigned __int8 *)(v2 + a1 + 88)) << 9)
                                                                        / 0x64;
        }
        return 1LL;
      }
    }
    return 0LL;
  }
  if ( v1 == 2 )
  {
    return 0LL;
  }
  if ( v1 == 3 )
  {
    return 1LL;
  }
  v5 = qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12)) << 25) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12)) << 25)) >> 27);
  v8 = qword_140E27900;
  v7 = _InterlockedCompareExchange64(&qword_140E27900, v5, qword_140E27900);
  for ( i = v8 == v7; ; i = v7 == v9 )
  {
    v9 = v7;
    if ( i )
    {
      break;
    }
    v5 = v7 ^ (v7 >> 12) ^ ((v7 ^ (v7 >> 12)) << 25) ^ ((v7 ^ (v7 >> 12) ^ ((v7 ^ (v7 >> 12)) << 25)) >> 27);
    v7 = _InterlockedCompareExchange64(&qword_140E27900, v5, v7);
  }
  return v5 & 1;
}
