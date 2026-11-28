/*
 * XREFs of ?_OnItemCollectionReset@CTileItemDataSource@@AEAAJXZ @ 0x180124FDC
 * Callers:
 *     ?SetPresentationMode@CTileItemDataSource@@UEAAJW4GRID_PRESENTATION_MODE@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z @ 0x180125280 (-SetPresentationMode@CTileItemDataSource@@UEAAJW4GRID_PRESENTATION_MODE@@W4LAUNCHER_VIEW_SWITCH_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180123AE4 (-InternalRelease@-$ComPtr@UITileCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RemoveAllFromSink@CTileItemDataSource@@AEAAJXZ @ 0x180125040 (-_RemoveAllFromSink@CTileItemDataSource@@AEAAJXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801272E8 (-RemoveAll@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::_OnItemCollectionReset(CTileCollection **this)
{
  int v2; // ebx
  CTileCollection *v3; // r14

  v2 = CTileItemDataSource::_RemoveAllFromSink((CTileItemDataSource *)this);
  if ( v2 >= 0 )
  {
    v3 = this[5];
    if ( v3 )
      v2 = (*(__int64 (__fastcall **)(CTileCollection *))(*(_QWORD *)v3 + 24LL))(this[5]);
    if ( v2 >= 0 )
    {
      Microsoft::WRL::ComPtr<ITileCollection>::InternalRelease(this + 5);
      CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(this + 2);
    }
  }
  return (unsigned int)v2;
}
