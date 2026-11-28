/*
 * XREFs of IPSecIsSaTSIPRangesOnly @ 0x14019BAF4
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x14027B320 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaTSIPRangesOnly(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x200;
}
