/*
 * XREFs of KCBIsVirtualizable
 * Callers:
 *     KCBNeedsVirtualImage
 * Callees:
 *     CmpIsKcbInsideVirtualizedHive
 */

bool __fastcall KCBIsVirtualizable(__int64 a1)
{
  return CmpVEEnabled && (*(_DWORD *)(a1 + 184) & 0x2000000) == 0 && CmpIsKcbInsideVirtualizedHive(a1);
}
