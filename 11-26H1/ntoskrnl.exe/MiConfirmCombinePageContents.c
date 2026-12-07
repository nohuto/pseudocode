/*
 * XREFs of MiConfirmCombinePageContents
 * Callers:
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 * Callees:
 *     MiComparePages
 *     MiIsPageOnBadList
 *     MiStandbyPageContentsIntact
 */

_BOOL8 __fastcall MiConfirmCombinePageContents(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  _WORD *v5; // r8

  v3 = 48 * a2 - 0x220000000000LL;
  return (*(_DWORD *)(v3 + 32) & 0x40000000) == 0
      && !MiIsPageOnBadList(v3)
      && ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FF) == *v5
      && MiStandbyPageContentsIntact(v4)
      && MiComparePages(*(_QWORD *)(a1 + 96) + 4096LL, *(_QWORD *)(a1 + 96));
}
