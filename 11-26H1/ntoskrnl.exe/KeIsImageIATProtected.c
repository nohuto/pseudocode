/*
 * XREFs of KeIsImageIATProtected
 * Callers:
 *     MiApplyHotPatchToLoadedDriver
 *     VfUtilIsProtectedDriver
 * Callees:
 *     <none>
 */

__int64 __fastcall KeIsImageIATProtected(__int64 a1)
{
  return _bittest16((const signed __int16 *)(a1 + 110), 8u);
}
