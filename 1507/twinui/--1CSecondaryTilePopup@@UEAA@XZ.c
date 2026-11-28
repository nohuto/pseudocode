/*
 * XREFs of ??1CSecondaryTilePopup@@UEAA@XZ @ 0x1804E6338
 * Callers:
 *     ??_GCSecondaryTilePopup@@UEAAPEAXI@Z @ 0x1804E6524 (--_GCSecondaryTilePopup@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18010C3C8 (-ReleaseListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPinFlyoutThreadLifetime@@@WRL@Microsoft@@IEAAKXZ @ 0x1804E6CC4 (-InternalRelease@-$ComPtr@VCPinFlyoutThreadLifetime@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSecondaryTilePopup::~CSecondaryTilePopup(CSecondaryTilePopup *this)
{
  void *v2; // rcx
  __int64 v3; // rsi
  unsigned __int64 i; // rbx
  void *v5; // rcx
  void *v6; // rcx

  *(_QWORD *)this = &CSecondaryTilePopup::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 1) = &CSecondaryTilePopup::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISecondaryTilePopup,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    CloseHandle(v2);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((void ***)this + 33);
  v3 = *((_QWORD *)this + 32);
  if ( v3 )
  {
    *((_QWORD *)this + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( *((_QWORD *)this + 28) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 29); ++i )
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(*((_QWORD *)this + 28) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 28));
    *((_QWORD *)this + 28) = 0LL;
  }
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  v5 = (void *)*((_QWORD *)this + 24);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 24) = 0LL;
  }
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  v6 = (void *)*((_QWORD *)this + 20);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 20) = 0LL;
  }
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 15) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((__int64)this + 120);
  *((_QWORD *)this + 11) = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener((__int64)this + 88);
  Microsoft::WRL::ComPtr<CPinFlyoutThreadLifetime>::InternalRelease((char *)this + 80);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 5);
  CoTaskMemFree(*((LPVOID *)this + 4));
  *((_DWORD *)this + 5) = -1073741823;
}
