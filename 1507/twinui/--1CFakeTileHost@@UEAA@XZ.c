/*
 * XREFs of ??1CFakeTileHost@@UEAA@XZ @ 0x1802E58AC
 * Callers:
 *     ??_ECFakeTileHost@@UEAAPEAXI@Z @ 0x1802E5EC0 (--_ECFakeTileHost@@UEAAPEAXI@Z.c)
 *     ??_ECGridGroupFakeTileHost@@UEAAPEAXI@Z @ 0x1802E5F40 (--_ECGridGroupFakeTileHost@@UEAAPEAXI@Z.c)
 *     ??_GCGridTower@@UEAAPEAXI@Z @ 0x1802EABC0 (--_GCGridTower@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FreeBucket@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1802E9490 (-_FreeBucket@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@.c)
 */

void __fastcall CFakeTileHost::~CFakeTileHost(CFakeTileHost *this)
{
  char *v2; // rbx
  unsigned int v3; // esi

  *(_QWORD *)this = &CFakeTileHost::`vftable'{for `DirectUI::Element'};
  v2 = (char *)this + 216;
  *((_QWORD *)this + 24) = &CFakeTileHost::`vftable'{for `IFakeTileHost'};
  if ( *((_QWORD *)this + 29) )
  {
    v3 = 0;
    if ( *((_DWORD *)this + 55) )
    {
      do
        CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
          v2,
          *((_QWORD *)v2 + 2) + 16LL * v3++);
      while ( v3 < *((_DWORD *)v2 + 1) );
    }
    LocalFree(*((HLOCAL *)v2 + 2));
    *((_QWORD *)v2 + 2) = 0LL;
  }
  *(_DWORD *)v2 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((__int64 *)this + 25);
  DirectUI::Element::~Element(this);
}
