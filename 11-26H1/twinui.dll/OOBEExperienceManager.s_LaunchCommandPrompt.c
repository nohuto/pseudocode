/*
 * XREFs of ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ
 * Callers:
 *     _lambda_de2799cf24d54149a9f665854cfe8714_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?CloudExperienceHostCreateAdminElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z
 *     ?IsOobeInEnduserSession@@YA_NXZ
 *     ?IsUserOOBE@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?try_open@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAA_NPEBGK_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OOBEExperienceManager::s_LaunchCommandPrompt(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // r9d
  const struct _GUID *v8; // rdx
  const struct _GUID *v9; // rcx
  void *v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v16; // [rsp+30h] [rbp+8h] BYREF
  wil::details *v17; // [rsp+38h] [rbp+10h] BYREF

  if ( IsOobeInEnduserSession(a1, a2, a3, a4) || IsUserOOBE() )
  {
    if ( IsOobeInEnduserSession(v5, v4, v6, v7) )
    {
      v17 = 0LL;
      if ( _try_open___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAA_NPEBGK_N_Z(
             &v17,
             L"DestroyCloudExperienceHostAppBackgroundEvent",
             2u) )
      {
        wil::details::SetEvent(v17, v10);
      }
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        &v17,
        v10);
    }
    v16 = 0LL;
    v11 = CloudExperienceHostCreateAdminElevatedObject(v9, v8, &v16);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 415LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v16);
      return v12;
    }
    v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v16 + 64LL))(v16);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 416LL;
      goto LABEL_11;
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v16);
  }
  return 0LL;
}
