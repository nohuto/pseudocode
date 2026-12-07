/*
 * XREFs of PciApplyBrokenVideoHack
 * Callers:
 *     PciApplyInitialHacks
 * Callees:
 *     ArbBuildAssignmentOrdering
 *     ArbFreeOrderingList
 */

__int64 __fastcall PciApplyBrokenVideoHack(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 1072);
  ArbFreeOrderingList(v1 + 56);
  ArbFreeOrderingList(v1 + 72);
  result = ArbBuildAssignmentOrdering(v1, v3, L"BrokenVideo");
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 8uLL);
  return result;
}
