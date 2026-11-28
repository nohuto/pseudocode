/*
 * XREFs of IPSecNsConnHostInfoLookupComparisonCallback @ 0x14026CEA0
 * Callers:
 *     <none>
 * Callees:
 *     IsTrafficMatchV4 @ 0x14027B138 (IsTrafficMatchV4.c)
 */

__int64 __fastcall IPSecNsConnHostInfoLookupComparisonCallback(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  char v5; // cl

  v2 = 0;
  if ( (unsigned int)IsTrafficMatchV4((int)a1 - 112, a2, 0, 1, 0, 0LL) )
  {
    v5 = *(_BYTE *)(a1 - 48);
    if ( v5 == *(_BYTE *)(a2 + 64) && *(_WORD *)(a1 - 44) == *(_WORD *)(a2 + 68) )
      return v5 == 1 || *(_WORD *)(a1 - 42) == *(_WORD *)(a2 + 70);
  }
  return v2;
}
