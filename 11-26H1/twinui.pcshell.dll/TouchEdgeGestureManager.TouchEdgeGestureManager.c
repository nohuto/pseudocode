/*
 * XREFs of ??0TouchEdgeGestureManager@@QEAA@XZ
 * Callers:
 *     ??$make_self@VTouchEdgeGestureManager@@$$V@winrt@@YA?AU?$com_ptr@VTouchEdgeGestureManager@@@0@XZ
 * Callees:
 *     ??0?$unordered_map@W4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@U?$hash@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@U?$equal_to@W4ShellView@Shell@UI@WindowsUdk@winrt@@@8@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@8@@std@@QEAA@V?$initializer_list@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@1@@Z
 *     ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z
 *     ??0TouchEdgeGestureProcessor@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=24
TouchEdgeGestureManager *__fastcall TouchEdgeGestureManager::TouchEdgeGestureManager(TouchEdgeGestureManager *this)
{
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *v2; // rcx
  __int64 v3; // rax
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *v4; // rcx
  __int64 v5; // rax
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *v6; // rcx
  __int64 v7; // rax
  int v9; // [rsp+20h] [rbp-29h] BYREF
  int v10; // [rsp+24h] [rbp-25h] BYREF
  int v11; // [rsp+28h] [rbp-21h] BYREF
  int v12; // [rsp+2Ch] [rbp-1Dh] BYREF
  _BYTE v13[8]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-9h] BYREF
  __m128i v16; // [rsp+50h] [rbp+7h] BYREF
  TouchEdgeGestureManager *v17; // [rsp+60h] [rbp+17h]
  int v18; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+70h] [rbp+27h]
  int v20; // [rsp+78h] [rbp+2Fh]
  __int64 v21; // [rsp+80h] [rbp+37h]
  int v22; // [rsp+88h] [rbp+3Fh]
  __int64 v23; // [rsp+90h] [rbp+47h]
  __int64 v24; // [rsp+98h] [rbp+4Fh] BYREF

  v17 = this;
  *((_QWORD *)this + 2) = &winrt::impl::produce<TouchEdgeGestureManager,winrt::Windows::Foundation::IInspectable>::`vftable';
  *(_QWORD *)this = &TwinUI::Cortana::ISearchAppDesktopNotifications::`vftable';
  *((_QWORD *)this + 1) = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)this + 4) = 1LL;
  *(_QWORD *)this = &TouchEdgeGestureManager::`vftable'{for `winrt::impl::producer_convert<TouchEdgeGestureManager,ITouchEdgeGesture,void>'};
  *((_QWORD *)this + 1) = &TouchEdgeGestureManager::`vftable'{for `winrt::impl::producer_convert<TouchEdgeGestureManager,IGameFocusEvents,void>'};
  *((_QWORD *)this + 3) = &winrt::impl::heap_implements<TouchEdgeGestureManager>::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  TouchEdgeGestureProcessor::TouchEdgeGestureProcessor((TouchEdgeGestureManager *)((char *)this + 96));
  *((_QWORD *)this + 41) = 0LL;
  *((_DWORD *)this + 84) = 0;
  *((_BYTE *)this + 344) = 0;
  v9 = 31;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
    (TouchEdgeGestureManager *)((char *)this + 352),
    (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v9);
  v10 = 16;
  v2 = winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
         (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)v15,
         (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v10);
  v18 = 16;
  v3 = *(_QWORD *)v2;
  *(_QWORD *)v2 = 0LL;
  v19 = v3;
  v11 = 2;
  v4 = winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
         (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)v14,
         (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v11);
  v20 = 2;
  v5 = *(_QWORD *)v4;
  *(_QWORD *)v4 = 0LL;
  v21 = v5;
  v12 = 6;
  v6 = winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
         (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)v13,
         (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v12);
  v22 = 6;
  v7 = *(_QWORD *)v6;
  *(_QWORD *)v6 = 0LL;
  v23 = v7;
  v16.m128i_i64[0] = (__int64)&v18;
  v16.m128i_i64[1] = (__int64)&v24;
  std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>(
    (float *)this + 90,
    &v16);
  `eh vector destructor iterator'(
    (char *)&v18,
    16LL,
    3LL,
    (void (__fastcall *)(char *))std::pair<HMONITOR__ *,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>::~pair<HMONITOR__ *,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v13);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v14);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v15);
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  return this;
}
