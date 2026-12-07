/*
 * XREFs of ??0TouchGestureComponent@@QEAA@XZ
 * Callers:
 *     ??0?$heap_implements@VTouchGestureComponent@@@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??$make_self@VTouchEdgeGestureManager@@$$V@winrt@@YA?AU?$com_ptr@VTouchEdgeGestureManager@@@0@XZ
 *     ??0immersive_shell_component@winrt@@QEAA@XZ
 *     ??0TouchGestureSettings@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?register_service_information@immersive_shell_component@winrt@@IEAAXU?$array_view@$$CBUservice_description@immersive_shell_component@winrt@@@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=12
TouchGestureComponent *__fastcall TouchGestureComponent::TouchGestureComponent(TouchGestureComponent *this)
{
  _QWORD *v2; // r14
  __int128 **v3; // rdi
  __int128 *v4; // rsi
  __int128 *v5; // rcx
  signed int v6; // eax
  __int64 v7; // r8
  TouchGestureComponent *v8; // rsi
  _QWORD *v9; // rdi
  __int64 v10; // rax
  __int64 (__fastcall ***v11)(_QWORD, void *, __int128 **); // rcx
  signed int v12; // eax
  __int128 *v14; // [rsp+20h] [rbp-39h] BYREF
  int v15; // [rsp+28h] [rbp-31h]
  signed int v16; // [rsp+30h] [rbp-29h] BYREF
  __int128 *v17; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-19h] BYREF
  __int128 v19; // [rsp+48h] [rbp-11h]
  TouchGestureComponent *v20; // [rsp+58h] [rbp-1h]
  __int128 v21; // [rsp+60h] [rbp+7h] BYREF
  __int64 v22; // [rsp+70h] [rbp+17h]
  __int64 v23; // [rsp+78h] [rbp+1Fh]

  v20 = this;
  *(_QWORD *)this = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  *((_QWORD *)this + 1) = &winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::DashboardActivator,std::tuple<winrt::Windows::Internal::Shell::DashboardActivator,IClassFactory>>::`vftable';
  v2 = (_QWORD *)((char *)this + 16);
  winrt::immersive_shell_component::immersive_shell_component((TouchGestureComponent *)((char *)this + 16));
  *(_QWORD *)this = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<TouchGestureComponent,IGlobalRudeWindowNotifications,void>'};
  *((_QWORD *)this + 1) = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<TouchGestureComponent,IInputHostLayoutChanges,void>'};
  *v2 = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IObjectWithSite,void>'};
  *((_QWORD *)this + 3) = &winrt::impl::heap_implements<TouchGestureComponent>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IServiceProvider,void>'};
  *((_QWORD *)this + 4) = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IImmersiveShellComponent,void>'};
  *((_QWORD *)this + 6) = &TouchGestureComponent::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  v3 = (__int128 **)((char *)this + 112);
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_DWORD *)this + 66) = 0;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_DWORD *)this + 100) = 0;
  *((_BYTE *)this + 408) = 0;
  v4 = (__int128 *)operator new(120LL);
  v14 = v4;
  memset_0(v4, 0, 0x78uLL);
  TouchGestureSettings::TouchGestureSettings((TouchGestureSettings *)v4);
  *(_QWORD *)v4 = &winrt::impl::heap_implements<TouchGestureSettings>::`vftable'{for `winrt::impl::producers_base<TouchGestureSettings,std::tuple<ITouchGestureSettings>>'};
  *((_QWORD *)v4 + 1) = &TouchGestureSettings::`vftable'{for `winrt::impl::root_implements<TouchGestureSettings,ITouchGestureSettings>'};
  v17 = v4;
  if ( (__int128 **)((char *)this + 112) == &v17 )
  {
    if ( v4 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v17);
    }
  }
  else
  {
    if ( *v3 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 14);
    }
    *v3 = v4;
  }
  v21 = xmmword_180800100;
  v5 = *v3;
  if ( *v3 )
  {
    v14 = 0LL;
    v18 = 0;
    v19 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(__int128 *, void *, __int128 **))v5)(v5, &winrt::impl::guid_v<IUnknown>, &v14);
    winrt::check_hresult(&v16, v6, &v18);
    v22 = (__int64)v14;
  }
  else
  {
    v22 = 0LL;
  }
  v23 = 0LL;
  v14 = &v21;
  v15 = 1;
  winrt::immersive_shell_component::register_service_information((__int64)v2, (__int64)&v14);
  `eh vector destructor iterator'(
    (char *)&v21,
    32LL,
    1LL,
    (void (__fastcall *)(char *))winrt::immersive_shell_component::service_description::~service_description);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    v7);
  v8 = (TouchGestureComponent *)winrt::make_self<TouchEdgeGestureManager,>(&v14);
  v9 = (_QWORD *)((char *)this + 120);
  if ( (TouchGestureComponent *)((char *)this + 120) != v8 )
  {
    if ( *v9 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 15);
    }
    v10 = *(_QWORD *)v8;
    *(_QWORD *)v8 = 0LL;
    *v9 = v10;
  }
  if ( v14 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v14);
  }
  v21 = xmmword_180800110;
  v11 = (__int64 (__fastcall ***)(_QWORD, void *, __int128 **))*((_QWORD *)this + 15);
  if ( v11 )
  {
    v14 = 0LL;
    v18 = 0;
    v19 = 0LL;
    v12 = (**v11)(v11, &winrt::impl::guid_v<IUnknown>, &v14);
    winrt::check_hresult(&v16, v12, &v18);
    v22 = (__int64)v14;
  }
  else
  {
    v22 = 0LL;
  }
  v23 = 0LL;
  v14 = &v21;
  v15 = 1;
  winrt::immersive_shell_component::register_service_information((__int64)this + 16, (__int64)&v14);
  `eh vector destructor iterator'(
    (char *)&v21,
    32LL,
    1LL,
    (void (__fastcall *)(char *))winrt::immersive_shell_component::service_description::~service_description);
  return this;
}
