/*
 * XREFs of ?UnsubscribeFromServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x18036E7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x180065B80 (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetSite@ImmersiveMonitorHelper@@UEAAJPEAUIUnknown@@@Z @ 0x1800B4B70 (-SetSite@ImmersiveMonitorHelper@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VImmersiveMonitorHelper@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B76D4 (-InternalRelease@-$ComPtr@VImmersiveMonitorHelper@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BA460 (--$As@UIObjectWithSite@@@-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 *     ??0?$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800D7458 (--0-$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30F8 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1UnsubscribeFromServices@OneStartTelemetry@@QEAA@XZ @ 0x18036C9A0 (--1UnsubscribeFromServices@OneStartTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UnsubscribeFromServices@OneStartTelemetry@@QEAAXXZ @ 0x18036DEEC (-StartActivity@UnsubscribeFromServices@OneStartTelemetry@@QEAAXXZ.c)
 *     ?UninitializeCortanaExperienceManager@XamlLauncher@@AEAAXXZ @ 0x18036E3D8 (-UninitializeCortanaExperienceManager@XamlLauncher@@AEAAXXZ.c)
 *     ?UninitializeStartExperienceManager@XamlLauncher@@AEAAXXZ @ 0x18036E5F0 (-UninitializeStartExperienceManager@XamlLauncher@@AEAAXXZ.c)
 */

__int64 __fastcall XamlLauncher::UnsubscribeFromServices(XamlLauncher *this, struct IServiceProvider *a2)
{
  struct OneStartTelemetry *v3; // rax
  IUnknown **v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  volatile int *v11; // rdx
  volatile int *v12; // rdx
  void *ppvOut[2]; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v15[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v3 = OneStartTelemetry::Instance();
  wil::ActivityBase<1,0,5>::ActivityBase<1,0,5>(
    (struct wil::details::IFailureCallback *)v15,
    *((_QWORD *)v3 + 1),
    (__int64)"UnsubscribeFromServices");
  v15[0] = (volatile signed __int32 *)&OneStartTelemetry::UnsubscribeFromServices::`vftable';
  OneStartTelemetry::UnsubscribeFromServices::StartActivity((OneStartTelemetry::UnsubscribeFromServices *)v15);
  if ( *((_DWORD *)this + 17) )
  {
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this - 5),
           (const GUID *const)&SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], *((unsigned int *)this + 17));
      *((_DWORD *)this + 17) = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  }
  XamlLauncher::UninitializeStartExperienceManager((XamlLauncher *)((char *)this - 48));
  XamlLauncher::UninitializeCortanaExperienceManager((XamlLauncher *)((char *)this - 48));
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 6);
  v4 = (IUnknown **)*((_QWORD *)this + 7);
  if ( !v4 )
  {
LABEL_9:
    v8 = *((_QWORD *)this + 22);
    if ( v8 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 32LL))(*((_QWORD *)this + 22));
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 546LL;
        goto LABEL_12;
      }
      ppvOut[0] = 0LL;
      v9 = Microsoft::WRL::ComPtr<IXamlLauncherState>::As<IObjectWithSite>((_QWORD *)this + 22, (__int64)ppvOut);
      v6 = v9;
      if ( v9 < 0 )
      {
        v10 = 548LL;
LABEL_17:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease((CStartMenuApps **)ppvOut, v11);
        goto LABEL_20;
      }
      v9 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut[0] + 24LL))(ppvOut[0], 0LL);
      v6 = v9;
      if ( v9 < 0 )
      {
        v10 = 549LL;
        goto LABEL_17;
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 22);
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease((CStartMenuApps **)ppvOut, v12);
    }
    wil::ActivityBase<1,0,5>::Stop((__int64)v15);
    v6 = 0;
    goto LABEL_20;
  }
  v5 = ImmersiveMonitorHelper::SetSite(v4, 0LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<ImmersiveMonitorHelper>::InternalRelease((volatile int **)this + 7);
    goto LABEL_9;
  }
  v7 = 540LL;
LABEL_12:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)(unsigned int)v5);
LABEL_20:
  OneStartTelemetry::UnsubscribeFromServices::~UnsubscribeFromServices(v15);
  return v6;
}
