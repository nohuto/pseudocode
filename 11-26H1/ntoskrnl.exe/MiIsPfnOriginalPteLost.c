/*
 * XREFs of MiIsPfnOriginalPteLost
 * Callers:
 *     MiStoreWriteModifiedPagePostIssue
 *     MiWriteCompletePfn
 *     MiWritePageFileHash
 * Callees:
 *     MiCanPfnOriginalPteBeLost
 */

_BOOL8 __fastcall MiIsPfnOriginalPteLost(__int64 a1)
{
  return (*(_BYTE *)(a1 + 34) & 0x10) != 0 && MiCanPfnOriginalPteBeLost(a1);
}
