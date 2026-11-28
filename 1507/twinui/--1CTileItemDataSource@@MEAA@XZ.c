/*
 * XREFs of ??1CTileItemDataSource@@MEAA@XZ @ 0x180125CF8
 * Callers:
 *     ??_GCTileItemDataSource@@MEAAPEAXI@Z @ 0x180125F30 (--_GCTileItemDataSource@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180123AE4 (-InternalRelease@-$ComPtr@UITileCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItemCollectionEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180124AB8 (-InternalRelease@-$ComPtr@UIItemCollectionEventDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Shutdown@CItemCollectionEventDispatcher@@UEAAXXZ @ 0x180126860 (-Shutdown@CItemCollectionEventDispatcher@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ @ 0x1801270D8 (-InternalRelease@-$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801272E8 (-RemoveAll@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileItemDataSource::~CTileItemDataSource(CTileItemDataSource *this, volatile int *a2)
{
  CItemCollectionEventDispatcher *v2; // rdi
  void (__fastcall *v4)(CItemCollectionEventDispatcher *__hidden); // rsi

  v2 = (CItemCollectionEventDispatcher *)*((_QWORD *)this + 7);
  *(_QWORD *)this = &CTileItemDataSource::`vftable';
  if ( v2 )
  {
    v4 = *(void (__fastcall **)(CItemCollectionEventDispatcher *__hidden))(*(_QWORD *)v2 + 80LL);
    if ( v4 == CItemCollectionEventDispatcher::Shutdown )
      CItemCollectionEventDispatcher::Shutdown(v2);
    else
      v4(v2);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 9, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IItemCollectionEventDispatcher>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<ITileItemDataSourceSink>::InternalRelease((char *)this + 48);
  Microsoft::WRL::ComPtr<ITileCollection>::InternalRelease((CTileCollection **)this + 5);
  CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
