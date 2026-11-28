/*
 * XREFs of ??1TileDataLayerListener@@UEAA@XZ @ 0x1805A84D4
 * Callers:
 *     ??_ETileDataLayerListener@@UEAAPEAXI@Z @ 0x1805A8600 (--_ETileDataLayerListener@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2CE0 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StopListening@TileDataLayerListener@@UEAAJXZ @ 0x180153370 (-StopListening@TileDataLayerListener@@UEAAJXZ.c)
 */

void __fastcall TileDataLayerListener::~TileDataLayerListener(TileDataLayerListener *this)
{
  TileDataLayerListener *v2; // rcx
  __int64 v3; // rsi

  *(_QWORD *)this = &TileDataLayerListener::`vftable';
  *((_QWORD *)this + 3) = &TileDataLayerListener::`vftable'{for `IVisualElementEventSink'};
  v2 = (TileDataLayerListener *)((char *)this + 32);
  *(_QWORD *)v2 = &TileDataLayerListener::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileDataLayerListener,Microsoft::WRL::Details::Nil>,1,0>'};
  TileDataLayerListener::StopListening(v2);
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((OneCoreDataHelpers::TileDataLayerProvider **)this + 10);
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease((OneCoreDataHelpers::TileDataLayerProvider **)this + 10);
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
  {
    *((_QWORD *)this + 9) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 7);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 2);
}
