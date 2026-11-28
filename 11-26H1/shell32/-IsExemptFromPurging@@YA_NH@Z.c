/*
 * XREFs of ?IsExemptFromPurging@@YA_NH@Z @ 0x180034E1C
 * Callers:
 *     ?_PurgeAllIcons@CIconCache@@AEAAXXZ @ 0x180034DC8 (-_PurgeAllIcons@CIconCache@@AEAAXXZ.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x180319498 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 *     PurgeSystemIcon @ 0x18031A060 (PurgeSystemIcon.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExemptFromPurging(int a1)
{
  return a1 == Shell_GetStockImageIndex(SIID_DOCNOASSOC) || a1 == Shell_GetStockImageIndex(SIID_FOLDER);
}
