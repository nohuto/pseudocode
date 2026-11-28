/*
 * XREFs of IPsecCompareSpecificTuples @ 0x1402816DC
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x14027B320 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x140282BC8 (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecCompareSpecificTuples(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // ax
  int v5; // r8d

  if ( a3 )
  {
    v5 = *(_DWORD *)a1 - *(_DWORD *)a2;
    if ( *(_DWORD *)a1 == *(_DWORD *)a2 )
      v5 = *(unsigned __int16 *)(a1 + 4) - *(unsigned __int16 *)(a2 + 4);
    return !v5;
  }
  if ( *(_WORD *)a1 && *(_WORD *)a1 != *(_WORD *)a2 )
    return 0LL;
  v3 = *(_WORD *)(a1 + 2);
  if ( v3 )
  {
    if ( v3 != *(_WORD *)(a2 + 2) )
      return 0LL;
  }
  if ( !*(_BYTE *)(a1 + 4) )
    return 1LL;
  return *(_BYTE *)(a1 + 4) == *(_BYTE *)(a2 + 4);
}
