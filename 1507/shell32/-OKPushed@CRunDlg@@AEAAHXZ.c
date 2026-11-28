/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180105460
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18011F310 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     FreeMRUList @ 0x180061134 (FreeMRUList.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800B109C (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800FBB2C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180120B74 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180120C58 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180120DB8 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ??$?0_N@Execute@RunDialogLoggingTelemetry@@AEAA@U?$integral_constant@D$00@wistd@@PEBD$$QEA_N@Z @ 0x180121080 (--$-0_N@Execute@RunDialogLoggingTelemetry@@AEAA@U-$integral_constant@D$00@wistd@@PEBD$$QEA_N@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180128544 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ShellExecCmdLineWithSite @ 0x180129310 (ShellExecCmdLineWithSite.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18012993C (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18012AAA8 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z @ 0x18012BFD4 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_ea_18012BFD4.c)
 *     AddMRUStringW @ 0x18012C13C (AddMRUStringW.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x18012C21C (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180132F70 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180132F70.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CRunDlg::OKPushed(CRunDlg *this)
{
  int v2; // r14d
  int v3; // esi
  HWND Window; // r12
  int v5; // ecx
  int v6; // r15d
  LPARAM v7; // rax
  int v8; // eax
  __int64 v9; // rdi
  HWND v11; // rcx
  HWND DlgItem; // rax
  CSafeServiceSite *v13; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  LPARAM lParam[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v17; // [rsp+78h] [rbp-90h]
  __int64 v18; // [rsp+80h] [rbp-88h]
  int v19; // [rsp+88h] [rbp-80h]
  int v20; // [rsp+8Ch] [rbp-7Ch]
  __int64 v21; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v22[40]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR String[264]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned __int16 v24[264]; // [rsp+3E8h] [rbp+2E0h] BYREF
  WCHAR v25[64]; // [rsp+5F8h] [rbp+4F0h] BYREF

  if ( (*((_BYTE *)this + 64) & 1) != 0 )
    return 1LL;
  GetDlgItemTextW(*((HWND *)this + 2), 12298, String, 260);
  PathRemoveBlanksW(String);
  SHExpandEnvironmentStringsW(String, v24, 260LL);
  v2 = -510;
  if ( (*((_BYTE *)this + 56) & 0x40) != 0 && !IsDlgButtonChecked(*((HWND *)this + 2), 12307) )
    v2 = -511;
  v3 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make(&v21, (char *)this + 96);
  TelemetryCorrelationVectorServiceProvider::Increment((char **)&pv);
  RunDialogLoggingTelemetry::Execute::Execute((struct wil::details::IFailureCallback *)v22);
  if ( pv )
    CoTaskMemFree(pv);
  if ( (unsigned int)PromptForMedia(*((HWND *)this + 2), v24) )
  {
    GetWindowTextW(*((HWND *)this + 2), v25, 64);
    SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x97u);
    Window = GetWindow(*((HWND *)this + 2), 4u);
    if ( Window )
    {
      if ( GetForegroundWindow() == *((HWND *)this + 2) )
        SetActiveWindow(Window);
    }
    else
    {
      Window = (HWND)*((_QWORD *)this + 2);
    }
    SetPropW(*((HWND *)this + 2), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
    v5 = *((_DWORD *)this + 14);
    v6 = 56;
    if ( (v5 & 4) != 0 )
      v6 = 57;
    if ( (v5 & 0x30) == 0x10 && IsDlgButtonChecked(*((HWND *)this + 2), 12306) == 1 )
      v6 |= 4u;
    v7 = *((_QWORD *)this + 2);
    lParam[1] = 0LL;
    lParam[0] = v7;
    LODWORD(v16) = v2;
    v17 = v24;
    v18 = *((_QWORD *)this + 4);
    v19 = 1;
    v20 = v6;
    v8 = SendMessageW(Window, 0x4Eu, 0LL, (LPARAM)lParam);
    if ( v8 )
    {
      if ( v8 == 1 )
        v3 = 0;
    }
    else if ( v2 == -511 )
    {
      v3 = -2147418113;
    }
    else
    {
      pv = 0LL;
      LODWORD(v13) = 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&pv);
      Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(&pv, &v13);
      TelemetryCorrelationVectorServiceProvider::ChainSite(&v13, v21, pv);
      v3 = ShellExecCmdLineWithSite(v13, Window, v24, *((_QWORD *)this + 4), 1);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&pv);
    }
    RemovePropW(*((HWND *)this + 2), L"AllowConsentToStealFocus");
  }
  else
  {
    v3 = -2147023784;
  }
  if ( v3 < 0 )
  {
    SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*((HWND *)this + 2)) )
    {
      pv = 0LL;
      SHProcessMessagesUntilEventsEx(v11, &pv, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow(*((HWND *)this + 2));
    }
    DlgItem = GetDlgItem(*((HWND *)this + 2), 12298);
    SetFocus(DlgItem);
  }
  else
  {
    v9 = OpenRunDlgMRU();
    if ( v9 )
    {
      StringCchCatW(String, 262LL, (char *)L"\\1");
      AddMRUStringW(v9, String);
      FreeMRUList(v9);
    }
  }
  wil::ActivityBase<1,70368744177664,5>::Stop(v22, (unsigned int)v3);
  v22[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(v22);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>(v22);
  if ( v21 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v21);
  return v3 >= 0;
}
