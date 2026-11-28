/*
 * XREFs of ?UpdateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@PEAPEAV34@@Z @ 0x18034AA30
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034A630 (-CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_TileDataCompatibleForUpdate@CTileUIFactory@@AEAA_NPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@@Z @ 0x18034ADD8 (-_TileDataCompatibleForUpdate@CTileUIFactory@@AEAA_NPEAUITileRenderingDataBase@@PEAVElement@Dire.c)
 *     ?_UpdateTileElementInternal@CTileUIFactory@@AEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@@Z @ 0x18034AF50 (-_UpdateTileElementInternal@CTileUIFactory@@AEAAJPEAUITileRenderingDataBase@@HPEAVElement@Direct.c)
 */

__int64 __fastcall CTileUIFactory::UpdateTileElement(
        CTileUIFactory *this,
        struct ITileRenderingDataBase *a2,
        int a3,
        struct DirectUI::Element *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // rsi
  int TileElement; // ecx

  v5 = a5;
  *a5 = 0LL;
  if ( CTileUIFactory::_TileDataCompatibleForUpdate(this, a2, a4) )
  {
    return (unsigned int)CTileUIFactory::_UpdateTileElementInternal(this, a2, a3, a4);
  }
  else
  {
    TileElement = CTileUIFactory::CreateTileElement(
                    this,
                    (__int64 (__fastcall ***)(struct ITileRenderingDataBase *, GUID *, __int64 *))a2,
                    a3,
                    (struct DirectUI::Element **)&a5);
    if ( TileElement >= 0 )
      *v5 = (struct DirectUI::Element *)a5;
  }
  return (unsigned int)TileElement;
}
