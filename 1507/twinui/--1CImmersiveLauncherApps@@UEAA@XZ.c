/*
 * XREFs of ??1CImmersiveLauncherApps@@UEAA@XZ @ 0x18028D18C
 * Callers:
 *     ??_ECImmersiveLauncherApps@@UEAAPEAXI@Z @ 0x18028D3F0 (--_ECImmersiveLauncherApps@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18005CA44 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CMobileBroadbandHelper@@UEAA@XZ @ 0x18010C254 (--1CMobileBroadbandHelper@@UEAA@XZ.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18010C3C8 (-ReleaseListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UILauncherState@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A374 (-InternalRelease@-$ComPtr@UILauncherState@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A4DC (-InternalRelease@-$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC (-ReleaseListener@-$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CImmersiveLauncherApps::~CImmersiveLauncherApps(CImmersiveLauncherApps *this)
{
  volatile int *v2; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 214);
  CMobileBroadbandHelper::~CMobileBroadbandHelper((CImmersiveLauncherApps *)((char *)this + 1624));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1600);
  Microsoft::WRL::ComPtr<ILauncherState>::InternalRelease((CLauncherState **)this + 105);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 100);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 85);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 84);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 83);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 82);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 81);
  Microsoft::WRL::ComPtr<IScenarioAndEventTracker>::InternalRelease((CScenarioAndEventTracker **)this + 80);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 79);
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)this + 78);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 77);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 76);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 75);
  `vector destructor iterator'(
    (char *)this + 544,
    8LL,
    7,
    (void (__fastcall *)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
  *((_QWORD *)this + 66) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((char *)this + 528);
  `vector destructor iterator'(
    (char *)this + 408,
    16LL,
    7,
    CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>);
  *((_QWORD *)this + 47) = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener((__int64)this + 376);
  *((_QWORD *)this + 43) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<UIBasketBar>::ReleaseListener();
  *((_QWORD *)this + 41) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 328);
  *((_QWORD *)this + 39) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 312);
  *((_QWORD *)this + 37) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 296);
  *((_QWORD *)this + 35) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 280);
  *((_QWORD *)this + 33) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 264);
  *((_QWORD *)this + 31) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 248);
  *((_QWORD *)this + 29) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 232);
  *((_QWORD *)this + 27) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 216);
  *((_DWORD *)this + 49) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 8, v2);
  if ( *((int *)this + 50) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_drmLauncherApps);
    *((_DWORD *)this + 50) = -2147024875;
  }
  DirectUI::NativeHWNDHost::~NativeHWNDHost(this);
}
