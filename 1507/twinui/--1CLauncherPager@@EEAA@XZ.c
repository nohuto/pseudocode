/*
 * XREFs of ??1CLauncherPager@@EEAA@XZ @ 0x18029DF3C
 * Callers:
 *     ??_ECLauncherPager@@EEAAPEAXI@Z @ 0x18029E050 (--_ECLauncherPager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VCSubView@@@@QEAAXXZ @ 0x180134834 (-Unassign@-$CSafeElementPtr@VCSubView@@@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CLauncherPager::~CLauncherPager(CLauncherPager *this)
{
  struct DirectUI::IElementListener *v2; // rdx
  DirectUI::Element *v3; // rcx
  struct IDirectManipulationViewport *ManipulationViewport; // rdi

  *(_QWORD *)this = &CLauncherPager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILauncherPager,IViewChangesListener,IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  v2 = (CLauncherPager *)((char *)this + 32);
  *((_QWORD *)this + 1) = &CLauncherPager::`vftable'{for `IViewChangesListener'};
  *((_QWORD *)this + 2) = &CLauncherPager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  v3 = (DirectUI::Element *)*((_QWORD *)this + 8);
  *(_QWORD *)v2 = &CLauncherPager::`vftable'{for `DirectUI::IElementListener'};
  if ( v3 )
  {
    DirectUI::Element::RemoveListener(v3, v2);
    if ( DirectUI::TouchScrollViewer::GetManipulationViewport(*((DirectUI::TouchScrollViewer **)this + 8), 0) )
    {
      ManipulationViewport = DirectUI::TouchScrollViewer::GetManipulationViewport(
                               *((DirectUI::TouchScrollViewer **)this + 8),
                               0);
      (*(void (__fastcall **)(struct IDirectManipulationViewport *, _QWORD))(*(_QWORD *)ManipulationViewport + 208LL))(
        ManipulationViewport,
        *((unsigned int *)this + 32));
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  *((_QWORD *)this + 13) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((char *)this + 104);
  *((_QWORD *)this + 11) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((char *)this + 88);
  *((_QWORD *)this + 9) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 72);
  *((_QWORD *)this + 7) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<CSubView>::Unassign((__int64)this + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)this + 5);
  *((_DWORD *)this + 7) = -1073741823;
}
