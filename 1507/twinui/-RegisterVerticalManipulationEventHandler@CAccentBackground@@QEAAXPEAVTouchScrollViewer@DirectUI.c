/*
 * XREFs of ?RegisterVerticalManipulationEventHandler@CAccentBackground@@QEAAXPEAVTouchScrollViewer@DirectUI@@@Z @ 0x180299480
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAccentBackground::RegisterVerticalManipulationEventHandler(
        struct IUnknown **this,
        struct DirectUI::TouchScrollViewer *a2)
{
  struct IDirectManipulationViewport *ManipulationViewport; // rax
  struct IDirectManipulationViewport *v5; // rdi
  struct IUnknown *v6; // [rsp+30h] [rbp+8h] BYREF

  DirectUI::TouchScrollViewer::SetDelegateEventHandler(a2, this[27]);
  ManipulationViewport = DirectUI::TouchScrollViewer::GetManipulationViewport(a2, 0);
  v5 = ManipulationViewport;
  if ( this[42] != (struct IUnknown *)ManipulationViewport )
  {
    if ( ManipulationViewport )
      (*(void (__fastcall **)(struct IDirectManipulationViewport *))(*(_QWORD *)ManipulationViewport + 8LL))(ManipulationViewport);
    v6 = this[42];
    this[42] = (struct IUnknown *)v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  CAccentBackground::_UpdateInitialYOffset((CAccentBackground *)this);
}
