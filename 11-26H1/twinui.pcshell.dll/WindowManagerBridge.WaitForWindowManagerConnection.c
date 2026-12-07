/*
 * XREFs of ?WaitForWindowManagerConnection@WindowManagerBridge@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Start@$$V@ConnectToWindowManager@ViewManagerInteropTraceLogging@@SA?AV01@XZ
 *     ??1ConnectToWindowManager@ViewManagerInteropTraceLogging@@QEAA@XZ
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NKH@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall WindowManagerBridge::WaitForWindowManagerConnection(HANDLE *this)
{
  const char *v3; // r9
  int v4; // [rsp+20h] [rbp-178h]
  volatile signed __int32 *v5[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  ViewManagerInteropTraceLogging::ConnectToWindowManager::Start<>((ViewManagerInteropTraceLogging::ConnectToWindowManager *)v5);
  if ( _wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NKH_Z(
         this + 33,
         0xEA60u) )
  {
    v3 = (const char *)*((unsigned int *)this + 72);
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        96LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windowmanagerbridge.cpp",
        v3,
        v4);
    }
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v5, 0);
    ViewManagerInteropTraceLogging::ConnectToWindowManager::~ConnectToWindowManager(v5);
    return 0LL;
  }
  else
  {
    ViewManagerInteropTraceLogging::ConnectToWindowManager::~ConnectToWindowManager(v5);
    return 2147483658LL;
  }
}
