/*
 * XREFs of ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x18024B108
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C12B0 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ?GetStockApplicationIconWithLuaStampImageIndex@@YAHXZ @ 0x18024B248 (-GetStockApplicationIconWithLuaStampImageIndex@@YAHXZ.c)
 */

__int64 __fastcall GetFallbackIcon(struct PXICONPARAMS *a1, __int16 a2, const unsigned __int16 *a3)
{
  unsigned int StockApplicationIconWithLuaStampImageIndex; // edi
  enum SHSTOCKICONID v6; // ebx

  StockApplicationIconWithLuaStampImageIndex = -1;
  v6 = SIID_DOCASSOC;
  if ( (a2 & 1) != 0 )
    return (unsigned int)Shell_GetStockImageIndex(v6);
  v6 = SIID_APPLICATION;
  if ( (a2 & 2) != 0 && PathIsExe_0(a3) )
  {
    if ( (a2 & 0x200) != 0 )
      StockApplicationIconWithLuaStampImageIndex = GetStockApplicationIconWithLuaStampImageIndex();
  }
  else
  {
    if ( (unsigned int)SHGetAttributesWithBindCtx(
                         *((IShellFolder **)a1 + 6),
                         *((const ITEMIDLIST **)a1 + 7),
                         (__int64)a3,
                         0x20000000) == 0x20000000 )
    {
      v6 = SIID_FOLDER;
      return (unsigned int)Shell_GetStockImageIndex(v6);
    }
    v6 = SIID_DOCNOASSOC;
  }
  if ( StockApplicationIconWithLuaStampImageIndex == -1 )
    return (unsigned int)Shell_GetStockImageIndex(v6);
  return StockApplicationIconWithLuaStampImageIndex;
}
