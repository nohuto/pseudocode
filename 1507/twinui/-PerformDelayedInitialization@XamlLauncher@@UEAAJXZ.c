/*
 * XREFs of ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ @ 0x1800B47A0
 * Callers:
 *     <none>
 * Callees:
 *     IsStartScreenFilterEnabled @ 0x1800543AC (IsStartScreenFilterEnabled.c)
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x180065B80 (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?QueryService@XamlLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800670D0 (-QueryService@XamlLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800B3E08 (-InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experi.c)
 *     ?InitializeJumpViewExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800B41C4 (-InitializeJumpViewExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Exper.c)
 *     ?InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800B42C0 (-InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experien.c)
 *     ?Initialize@XamlLauncherState@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaExperienceManager@3456@PEAUIRealmActivationHistory@@PEAUIXamlLauncherStateCallback@@@Z @ 0x1800B6710 (-Initialize@XamlLauncherState@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Window.c)
 *     ?StartActivity@PerformDelayedInitialization@OneStartTelemetry@@QEAAXXZ @ 0x1800B95E0 (-StartActivity@PerformDelayedInitialization@OneStartTelemetry@@QEAAXXZ.c)
 *     ??1PerformDelayedInitialization@OneStartTelemetry@@QEAA@XZ @ 0x1800B968C (--1PerformDelayedInitialization@OneStartTelemetry@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800D7458 (--0-$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1800F08BC (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncher::PerformDelayedInitialization(XamlLauncher *this)
{
  PerSessionState *v2; // rcx
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  HRESULT Service; // eax
  int started; // eax
  int v7; // eax
  int v8; // eax
  struct IXamlLauncherStateCallback *v9; // rbx
  XamlLauncherState *v10; // rsi
  struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *v11; // r14
  struct Windows::Internal::Shell::Experience::IStartExperienceManager *v12; // r15
  int (*v13)(XamlLauncherState *__hidden, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct IRealmActivationHistory *, struct IXamlLauncherStateCallback *); // rdi
  int v14; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *v18; // [rsp+48h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v20[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  OneStartTelemetry::Instance();
  wil::ActivityBase<1,0,5>::ActivityBase<1,0,5>((struct wil::details::IFailureCallback *)v20);
  v20[0] = &OneStartTelemetry::PerformDelayedInitialization::`vftable';
  OneStartTelemetry::PerformDelayedInitialization::StartActivity((OneStartTelemetry::PerformDelayedInitialization *)v20);
  LOBYTE(v2) = (unsigned int)IsStartScreenFilterEnabled() != 0;
  *((_BYTE *)this + 160) = (_BYTE)v2;
  if ( !PerSessionState::HasLoginCompleted(v2) )
    SetWinEventHook(0x20u, 0x20u, 0LL, XamlLauncher::s_LauncherDesktopSwitchEventProc, 0, 0, 0);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  v3 = IUnknown_QueryService(
         *((IUnknown **)this - 5),
         &IID_IRealmActivationHistory,
         &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
         &ppvOut);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1B1,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_15;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  Service = XamlLauncher::QueryService(
              (XamlLauncher *)((char *)this - 8),
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              (char **)&v18);
  v4 = Service;
  if ( Service < 0 )
  {
    v16 = (unsigned int)Service;
    v17 = 438LL;
LABEL_24:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)v16);
    goto LABEL_14;
  }
  started = XamlLauncher::InitializeStartExperienceManager((IUnknown **)this - 6, v18);
  v4 = started;
  if ( started < 0 )
  {
    v16 = (unsigned int)started;
    v17 = 440LL;
    goto LABEL_24;
  }
  v7 = XamlLauncher::InitializeCortanaExperienceManager((void **)this - 6, v18);
  v4 = v7;
  if ( v7 < 0 )
  {
    v16 = (unsigned int)v7;
    v17 = 443LL;
    goto LABEL_24;
  }
  v8 = XamlLauncher::InitializeJumpViewExperienceManager((XamlLauncher *)((char *)this - 48), v18);
  v4 = v8;
  if ( v8 < 0 )
  {
    v16 = (unsigned int)v8;
    v17 = 446LL;
    goto LABEL_24;
  }
  if ( this == (XamlLauncher *)48 )
    v9 = 0LL;
  else
    v9 = (XamlLauncher *)((char *)this + 16);
  v10 = (XamlLauncherState *)*((_QWORD *)this + 22);
  v11 = (struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *)*((_QWORD *)this + 5);
  v12 = (struct Windows::Internal::Shell::Experience::IStartExperienceManager *)*((_QWORD *)this + 4);
  v13 = *(int (**)(XamlLauncherState *__hidden, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct IRealmActivationHistory *, struct IXamlLauncherStateCallback *))(*(_QWORD *)v10 + 24LL);
  if ( v13 == XamlLauncherState::Initialize )
    v14 = XamlLauncherState::Initialize(v10, v12, v11, (struct IRealmActivationHistory *)ppvOut, v9);
  else
    v14 = ((__int64 (__fastcall *)(XamlLauncherState *, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, void *, struct IXamlLauncherStateCallback *))v13)(
            v10,
            v12,
            v11,
            ppvOut,
            v9);
  v4 = v14;
  if ( v14 < 0 )
  {
    v16 = (unsigned int)v14;
    v17 = 448LL;
    goto LABEL_24;
  }
  wil::ActivityBase<1,0,5>::Stop((__int64)v20);
  v4 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  OneStartTelemetry::PerformDelayedInitialization::~PerformDelayedInitialization((OneStartTelemetry::PerformDelayedInitialization *)v20);
  return v4;
}
