/*
 * XREFs of ??0GamingFallbackWindow@@QEAA@PEAVGamingPosturePositioner@@@Z
 * Callers:
 *     ??0GamingPosturePositioner@@QEAA@XZ
 * Callees:
 *     ??$ConstructedFallbackWindow@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
GamingFallbackWindow *__fastcall GamingFallbackWindow::GamingFallbackWindow(
        GamingFallbackWindow *this,
        struct GamingPosturePositioner *a2)
{
  __int64 *v4; // rdi
  wil::ActivityThreadWatcher *v5; // rax
  const char *v6; // r9
  __int64 WindowInBand; // rax
  signed int Error; // eax
  char IsEnabled; // al
  HWND v10; // rcx
  const char *v11; // r9
  __int64 v13; // [rsp+20h] [rbp-E0h]
  int v14; // [rsp+20h] [rbp-E0h]
  __int64 v15; // [rsp+28h] [rbp-D8h]
  __int64 v16; // [rsp+30h] [rbp-D0h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+60h] [rbp-A0h]
  WNDCLASSEXW v19; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[96]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v21[80]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *(_QWORD *)this = &winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::ImeContextMenuManager,std::tuple<IImeContextMenuExperienceManager>>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)this + 2) = 1LL;
  *(_QWORD *)this = &winrt::impl::heap_implements<GamingFallbackWindow>::`vftable'{for `winrt::impl::producers_base<GamingFallbackWindow,std::tuple<IInspectable>>'};
  *((_QWORD *)this + 1) = &winrt::impl::heap_implements<GamingFallbackWindow>::`vftable'{for `winrt::impl::root_implements<GamingFallbackWindow,IInspectable>'};
  v4 = (__int64 *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v20[80] = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    v5 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
           (wil::ActivityThreadWatcher *)v21,
           "GamingFallbackWindow::ctor");
    std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
      (wil::ActivityThreadWatcher *)v20,
      (__int64)v5);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v21);
  }
  *((_QWORD *)this + 4) = a2;
  v19.cbSize = 80;
  memset_0(&v19.style, 0, 0x4CuLL);
  v19.style = 512;
  v19.lpfnWndProc = (WNDPROC)GamingFallbackWindow::FallbackWndProc;
  v19.hInstance = (HINSTANCE)&_ImageBase;
  v19.lpszClassName = L"GamingFallbackWindow";
  v19.cbWndExtra = 8;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    if ( !RegisterClassExW(&v19) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xEE6,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        v6);
    }
  }
  else
  {
    RegisterClassExW(&v19);
  }
  LODWORD(v18) = 1;
  LODWORD(v17) = 0;
  LODWORD(v16) = 0;
  LODWORD(v15) = 0;
  LODWORD(v13) = 0;
  WindowInBand = CreateWindowInBand(
                   136315008LL,
                   (__int64)v19.lpszClassName,
                   0LL,
                   0x80000000LL,
                   v13,
                   v15,
                   v16,
                   v17,
                   0LL,
                   0LL,
                   (__int64)&_ImageBase,
                   (__int64)this,
                   v18);
  *v4 = WindowInBand;
  if ( WindowInBand )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  if ( Error < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3833LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)Error,
      v14);
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl);
  v10 = (HWND)*v4;
  if ( IsEnabled )
  {
    if ( !SetPropW(v10, L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xF00,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        v11);
    }
    GamingPosturePositionerTelemetryProvider::ConstructedFallbackWindow<HWND__ * &>(v4);
  }
  else
  {
    SetPropW(v10, L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
  }
  std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v20);
  return this;
}
