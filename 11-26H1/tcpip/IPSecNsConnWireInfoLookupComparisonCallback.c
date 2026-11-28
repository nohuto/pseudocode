/*
 * XREFs of IPSecNsConnWireInfoLookupComparisonCallback @ 0x14027ADE0
 * Callers:
 *     <none>
 * Callees:
 *     IsTrafficMatchV4 @ 0x14027B138 (IsTrafficMatchV4.c)
 */

__int64 __fastcall IPSecNsConnWireInfoLookupComparisonCallback(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  char v5; // cl

  v2 = 0;
  if ( (unsigned int)IsTrafficMatchV4((int)a1 - 88, a2, 0, 0, 0, 0LL) )
  {
    v5 = *(_BYTE *)(a1 - 24);
    if ( v5 == *(_BYTE *)(a2 + 64) && *(_WORD *)(a1 - 22) == *(_WORD *)(a2 + 66) )
      return v5 == 1 || *(_WORD *)(a1 - 18) == *(_WORD *)(a2 + 70);
  }
  return v2;
}
