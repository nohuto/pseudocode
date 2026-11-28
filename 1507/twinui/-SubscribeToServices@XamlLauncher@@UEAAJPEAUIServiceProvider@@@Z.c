/*
 * XREFs of ?SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B45A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x180065B80 (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetSite@ImmersiveMonitorHelper@@UEAAJPEAUIUnknown@@@Z @ 0x1800B4B70 (-SetSite@ImmersiveMonitorHelper@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@XamlLauncherState@@UEAAJPEAUIUnknown@@@Z @ 0x1800B7070 (-SetSite@XamlLauncherState@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VImmersiveMonitorHelper@@V1@AEAPEAUIServiceProvider@@PEAUIXamlLauncherState@@@Details@WRL@Microsoft@@YAJPEAPEAVImmersiveMonitorHelper@@AEAPEAUIServiceProvider@@$$QEAPEAUIXamlLauncherState@@@Z @ 0x1800B7630 (--$MakeAndInitialize@VImmersiveMonitorHelper@@V1@AEAPEAUIServiceProvider@@PEAUIXamlLauncherState.c)
 *     ?InternalRelease@?$ComPtr@VImmersiveMonitorHelper@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B76D4 (-InternalRelease@-$ComPtr@VImmersiveMonitorHelper@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartActivity@SubscribeToServices@OneStartTelemetry@@QEAAXXZ @ 0x1800B97D0 (-StartActivity@SubscribeToServices@OneStartTelemetry@@QEAAXXZ.c)
 *     ??1SubscribeToServices@OneStartTelemetry@@QEAA@XZ @ 0x1800B987C (--1SubscribeToServices@OneStartTelemetry@@QEAA@XZ.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BA460 (--$As@UIObjectWithSite@@@-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 *     ??0?$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800D7458 (--0-$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30F8 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncher::SubscribeToServices(XamlLauncher *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  char *v6; // r12
  int v7; // eax
  int (*v8)(XamlLauncherState *__hidden, struct IUnknown *); // rdi
  int v9; // eax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  XamlLauncherState *v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  struct IServiceProvider *v17; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v18[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v17 = a2;
  OneStartTelemetry::Instance();
  wil::ActivityBase<1,0,5>::ActivityBase<1,0,5>((struct wil::details::IFailureCallback *)v18);
  v18[0] = &OneStartTelemetry::SubscribeToServices::`vftable';
  OneStartTelemetry::SubscribeToServices::StartActivity((OneStartTelemetry::SubscribeToServices *)v18);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 405LL;
LABEL_19:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_13;
  }
  if ( this == (XamlLauncher *)48 )
    v6 = 0LL;
  else
    v6 = (char *)this - 16;
  v4 = (*(__int64 (__fastcall **)(__int64, void *, __int64, char *, char *))(*(_QWORD *)v14 + 24LL))(
         v14,
         &unk_1805D1C30,
         1LL,
         v6,
         (char *)this + 68);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 408LL;
    goto LABEL_19;
  }
  v16 = *((_QWORD *)this + 22);
  Microsoft::WRL::ComPtr<ImmersiveMonitorHelper>::InternalRelease((char *)this + 56);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<ImmersiveMonitorHelper,ImmersiveMonitorHelper,IServiceProvider * &,IXamlLauncherState *>(
         (char *)this + 56,
         &v17,
         &v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 410LL;
    goto LABEL_19;
  }
  v4 = ImmersiveMonitorHelper::SetSite(*((ImmersiveMonitorHelper **)this + 7), (struct IUnknown *)this - 6);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 411LL;
    goto LABEL_19;
  }
  v15 = 0LL;
  v7 = Microsoft::WRL::ComPtr<IXamlLauncherState>::As<IObjectWithSite>((char *)this + 176, &v15);
  v5 = v7;
  if ( v7 < 0 )
  {
    v12 = (unsigned int)v7;
    v13 = 413LL;
LABEL_23:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)v12);
    goto LABEL_12;
  }
  v8 = *(int (**)(XamlLauncherState *__hidden, struct IUnknown *))(*(_QWORD *)v15 + 24LL);
  if ( v8 == XamlLauncherState::SetSite )
    v9 = XamlLauncherState::SetSite(v15, a2);
  else
    v9 = ((__int64 (__fastcall *)(XamlLauncherState *, struct IServiceProvider *))v8)(v15, a2);
  v5 = v9;
  if ( v9 < 0 )
  {
    v12 = (unsigned int)v9;
    v13 = 414LL;
    goto LABEL_23;
  }
  wil::ActivityBase<1,0,5>::Stop((__int64)v18);
  v5 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v15);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  OneStartTelemetry::SubscribeToServices::~SubscribeToServices((OneStartTelemetry::SubscribeToServices *)v18);
  return v5;
}
