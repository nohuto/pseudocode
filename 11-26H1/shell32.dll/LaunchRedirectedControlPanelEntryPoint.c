/*
 * XREFs of ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z
 * Callers:
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 *     ?TryRedirectApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??$Make@VForceSyncShellExecuteService@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VForceSyncShellExecuteService@@@12@XZ
 *     ??0?$ActivityBase@VControlPanelNavigationTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1PageRedirect@ControlPanelNavigationTelemetry@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?StartActivity@PageRedirect@ControlPanelNavigationTelemetry@@QEAAXCPEBG@Z
 *     ?Stop@?$ActivityBase@VControlPanelNavigationTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall LaunchRedirectedControlPanelEntryPoint(const unsigned __int16 *a1)
{
  __int64 *v2; // rax
  volatile int *v3; // rdx
  HINSTANCE v4; // rbx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  signed int LastError; // eax
  __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v12[42]; // [rsp+A0h] [rbp-60h] BYREF

  wil::ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v12);
  v12[0] = (volatile signed __int32 *)&ControlPanelNavigationTelemetry::PageRedirect::`vftable';
  ControlPanelNavigationTelemetry::PageRedirect::StartActivity(
    (ControlPanelNavigationTelemetry::PageRedirect *)v12,
    3,
    a1);
  v2 = Microsoft::WRL::Details::Make<ForceSyncShellExecuteService,>(&v9);
  v4 = (HINSTANCE)*v2;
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
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  wil::ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v12,
    v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  ControlPanelNavigationTelemetry::PageRedirect::~PageRedirect(v12);
  return v6;
}
