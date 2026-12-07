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
  unsigned __int64 v2; // r8
  bool i; // zf
  unsigned __int64 v4; // rax
  __int64 v5; // rtt
  unsigned __int64 v6; // r9
  __int64 v8; // r8
  unsigned __int64 v9; // r9

  v1 = *(_BYTE *)(a1 + 13) & 7;
  if ( v1 <= 1 )
  {
    if ( (*(_BYTE *)(a1 + 13) & 8) == 0 )
    {
      v8 = *(__int16 *)(a1 + 22);
      v9 = *(_QWORD *)(v8 + a1 + 48) + *(_QWORD *)(v8 + a1 + 64);
      if ( v9 < *(_QWORD *)(v8 + a1 + 80) )
      {
        if ( v9 >= *(_QWORD *)(v8 + a1 + 72) )
        {
          return *(_QWORD *)(v8 + a1 + 56) + *(_QWORD *)(v8 + a1 + 40) >= ((v9 * *(unsigned __int8 *)(v8 + a1 + 88)) << 9)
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
  v2 = qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25)) >> 27);
  v5 = qword_1801C3F00;
  v4 = _InterlockedCompareExchange64(&qword_1801C3F00, v2, qword_1801C3F00);
  for ( i = v5 == v4; ; i = v4 == v6 )
  {
    v6 = v4;
    if ( i )
    {
      break;
    }
    v2 = v4 ^ (v4 >> 12) ^ ((v4 ^ (v4 >> 12)) << 25) ^ ((v4 ^ (v4 >> 12) ^ ((v4 ^ (v4 >> 12)) << 25)) >> 27);
    v4 = _InterlockedCompareExchange64(&qword_1801C3F00, v2, v4);
  }
  return v2 & 1;
}
