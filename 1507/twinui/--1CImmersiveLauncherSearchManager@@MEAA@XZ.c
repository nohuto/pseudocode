/*
 * XREFs of ??1CImmersiveLauncherSearchManager@@MEAA@XZ @ 0x18027D294
 * Callers:
 *     ??_GCImmersiveLauncherSearchManager@@MEAAPEAXI@Z @ 0x18027D320 (--_GCImmersiveLauncherSearchManager@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@?$CDPA_Base@UIPropertyStoreCache@@V?$CTContainer_PolicyRelease@UIPropertyStoreCache@@@@@@QEAAHXZ @ 0x18027D358 (-Destroy@-$CDPA_Base@UIPropertyStoreCache@@V-$CTContainer_PolicyRelease@UIPropertyStoreCache@@@@.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180517570 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

void __fastcall CImmersiveLauncherSearchManager::~CImmersiveLauncherSearchManager(
        CImmersiveLauncherSearchManager *this)
{
  _QWORD *v2; // rdi
  volatile int *v3; // rdx

  *(_QWORD *)this = &CImmersiveLauncherSearchManager::`vftable'{for `IImmersiveLauncherSearchManager'};
  v2 = (_QWORD *)((char *)this + 80);
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherSearchManager,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  CDPA_Base<IPropertyStoreCache,CTContainer_PolicyRelease<IPropertyStoreCache>>::Destroy((char *)this + 80);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  if ( *v2 && !IsProcessShutdownInProgress() )
    CDPA_Base<IPropertyStoreCache,CTContainer_PolicyRelease<IPropertyStoreCache>>::Destroy(v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  *((_DWORD *)this + 7) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 2, v3);
}
