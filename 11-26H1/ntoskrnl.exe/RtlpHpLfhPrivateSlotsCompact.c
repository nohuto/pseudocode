/*
 * XREFs of RtlpHpLfhPrivateSlotsCompact
 * Callers:
 *     RtlpHpLfhContextCompact
 * Callees:
 *     RtlpHpLfhPrivateSlotListCompact
 */

__int64 __fastcall RtlpHpLfhPrivateSlotsCompact(__int64 a1)
{
  unsigned int v1; // edi
  __int64 i; // rbx
  __int64 v4; // rsi
  _OWORD v6[3]; // [rsp+20h] [rbp-38h] BYREF

  v6[0] = 0LL;
  v1 = 0;
  for ( i = 0LL; i != 128; ++i )
  {
    v4 = 0LL;
    if ( (*(_QWORD *)(a1 + 8 * i + 448) & 1) == 0 )
    {
      v4 = *(_QWORD *)(a1 + 8 * i + 448);
    }
    if ( v4 )
    {
      if ( *(_WORD *)(v4 + 88) )
      {
        RtlpHpLfhPrivateSlotListCompact(a1, v4, v6);
        if ( *(_WORD *)(v4 + 88) )
        {
          ++v1;
        }
      }
    }
  }
  return v1;
}
