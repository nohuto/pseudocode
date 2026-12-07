/*
 * XREFs of ?IsExemptFromPurging@@YA_NH@Z
 * Callers:
 *     ?_PurgeAllIcons@CIconCache@@AEAAXXZ
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z
 *     PurgeSystemIcon
 * Callees:
 *     <none>
 */

bool __fastcall IsExemptFromPurging(int a1)
{
  return a1 == (unsigned int)Shell_GetStockImageIndex(0LL) || a1 == (unsigned int)Shell_GetStockImageIndex(3LL);
}
