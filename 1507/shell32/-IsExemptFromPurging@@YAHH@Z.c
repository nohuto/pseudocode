/*
 * XREFs of ?IsExemptFromPurging@@YAHH@Z @ 0x180044AE4
 * Callers:
 *     ?HandleAssociationChanged@CIconCache@@QEAAXXZ @ 0x18003F9E4 (-HandleAssociationChanged@CIconCache@@QEAAXXZ.c)
 *     PurgeSystemIcon @ 0x18014EE34 (PurgeSystemIcon.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x180244B6C (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 */

_BOOL8 __fastcall IsExemptFromPurging(int a1)
{
  return a1 == (unsigned int)Shell_GetStockImageIndex(SIID_DOCNOASSOC)
      || a1 == (unsigned int)Shell_GetStockImageIndex(SIID_FOLDER)
      || a1 == (unsigned int)Shell_GetStockImageIndex(SIID_RECYCLERFULL|SIID_PRINTER|0x80);
}
