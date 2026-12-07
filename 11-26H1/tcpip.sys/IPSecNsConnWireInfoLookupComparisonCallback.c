/*
 * XREFs of IPSecNsConnWireInfoLookupComparisonCallback
 * Callers:
 *     <none>
 * Callees:
 *     IsTrafficMatchV4
 */

__int64 __fastcall IPSecNsConnWireInfoLookupComparisonCallback(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  char v5; // cl

  v2 = 0;
  if ( (unsigned int)IsTrafficMatchV4(a1 - 88, a2, 0LL, 0, 0, 0LL) )
  {
    v5 = *(_BYTE *)(a1 - 24);
    if ( v5 == *(_BYTE *)(a2 + 64) && *(_WORD *)(a1 - 22) == *(_WORD *)(a2 + 66) )
    {
      return v5 == 1 || *(_WORD *)(a1 - 18) == *(_WORD *)(a2 + 70);
    }
  }
  return v2;
}
