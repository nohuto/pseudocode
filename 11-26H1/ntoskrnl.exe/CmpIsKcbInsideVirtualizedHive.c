/*
 * XREFs of CmpIsKcbInsideVirtualizedHive
 * Callers:
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmQueryKey
 *     KCBIsVirtualizable
 *     KCBNeedsVirtualImage_0
 * Callees:
 *     <none>
 */

bool __fastcall CmpIsKcbInsideVirtualizedHive(__int64 a1)
{
  return (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 4120LL) & 0x10) != 0;
}
