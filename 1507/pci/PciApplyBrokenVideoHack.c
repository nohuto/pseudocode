/*
 * XREFs of PciApplyBrokenVideoHack @ 0x1C0049C24
 * Callers:
 *     PciApplyInitialHacks @ 0x1C0034210 (PciApplyInitialHacks.c)
 * Callees:
 *     ArbBuildAssignmentOrdering @ 0x1C0031F10 (ArbBuildAssignmentOrdering.c)
 *     ArbFreeOrderingList @ 0x1C004E298 (ArbFreeOrderingList.c)
 */

__int64 __fastcall PciApplyBrokenVideoHack(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 592);
  ArbFreeOrderingList(v1 + 56);
  ArbFreeOrderingList(v1 + 72);
  result = ArbBuildAssignmentOrdering(v1, v3, (const WCHAR *)L"BrokenVideo");
  _InterlockedOr((volatile signed __int32 *)(a1 + 608), 8u);
  return result;
}
