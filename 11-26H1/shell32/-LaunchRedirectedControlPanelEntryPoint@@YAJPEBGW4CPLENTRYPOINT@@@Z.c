/*
 * XREFs of ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z @ 0x18029267C
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180229DF0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A41B0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?TryRedirectApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803A4FBC (-TryRedirectApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x1804823A8 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ?StartActivity@PageRedirect@ControlPanelNavigationTelemetry@@QEAAXCPEBG@Z @ 0x18021C430 (-StartActivity@PageRedirect@ControlPanelNavigationTelemetry@@QEAAXCPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VControlPanelNavigationTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802927C0 (-Stop@-$ActivityBase@VControlPanelNavigationTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRefle.c)
 *     ??1PageRedirect@ControlPanelNavigationTelemetry@@QEAA@XZ @ 0x1802928A4 (--1PageRedirect@ControlPanelNavigationTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$Make@VForceSyncShellExecuteService@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VForceSyncShellExecuteService@@@12@XZ @ 0x180370C6C (--$Make@VForceSyncShellExecuteService@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VForceSyncShellE.c)
 *     ??0?$ActivityBase@VControlPanelNavigationTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180370CF0 (--0-$ActivityBase@VControlPanelNavigationTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflecto.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall LaunchRedirectedControlPanelEntryPoint(const unsigned __int16 *a1)
{
  HINSTANCE *v2; // rax
  volatile int *v3; // rdx
  HINSTANCE v4; // rbx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  signed int LastError; // eax
  __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  HINSTANCE v10; // [rsp+28h] [rbp-D8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v12[42]; // [rsp+A0h] [rbp-60h] BYREF

  wil::ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v12);
  v12[0] = &ControlPanelNavigationTelemetry::PageRedirect::`vftable';
  ControlPanelNavigationTelemetry::PageRedirect::StartActivity(
    (ControlPanelNavigationTelemetry::PageRedirect *)v12,
    3,
    a1);
  v2 = (HINSTANCE *)Microsoft::WRL::Details::Make<ForceSyncShellExecuteService,>(&v9);
  v4 = *v2;
  v10 = *v2;
  *v2 = 0LL;
  v5 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v5, v3);
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.fMask = 134218752;
  pExecInfo.nShow = 1;
  pExecInfo.lpVerb = L"open";
  pExecInfo.lpFile = a1;
  pExecInfo.hInstApp = v4;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    v6 = 0;
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
  }
  wil::ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v12,
    v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  ControlPanelNavigationTelemetry::PageRedirect::~PageRedirect((ControlPanelNavigationTelemetry::PageRedirect *)v12);
  return v6;
}
