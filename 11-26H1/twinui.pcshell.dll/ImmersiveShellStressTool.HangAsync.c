/*
 * XREFs of ?HangAsync@ImmersiveShellStressTool@@UEAAJKKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunAsync@V_lambda_8f2a2ffc4d06e565a800bfc0e8cd8d27_@@@CreationThreadDispatcher@@QEAAJV_lambda_8f2a2ffc4d06e565a800bfc0e8cd8d27_@@K@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?reset@?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@QEAAXPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ImmersiveShellStressTool::HangAsync(
        ImmersiveShellStressTool *this,
        unsigned int a2,
        int a3,
        void *a4)
{
  __int64 v6; // rdi
  _DWORD *v7; // rax
  HANDLE CurrentProcess; // rbx
  HANDLE v9; // rax
  const char *v10; // r9
  __int64 v11; // rbx
  unsigned int v12; // r8d
  volatile int *v13; // r9
  const char *v14; // r9
  __int64 result; // rax
  __int128 lpTargetHandle; // [rsp+40h] [rbp-48h] BYREF
  _DWORD *v17; // [rsp+50h] [rbp-38h] BYREF
  std::_Ref_count_base *v18; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v6 = a2;
    lpTargetHandle = 0LL;
    if ( a4 )
    {
      _reset___shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__QEAAXPEAX_Z(
        &lpTargetHandle,
        0LL);
      if ( !(_QWORD)lpTargetHandle )
      {
        v7 = operator new(24LL);
        v7[2] = 1;
        v7[3] = 1;
        *(_QWORD *)v7 = ___7___Ref_count_obj2_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__6B_;
        *((_QWORD *)v7 + 2) = 0LL;
        v17 = v7 + 4;
        v18 = (std::_Ref_count_base *)v7;
        std::shared_ptr<KBViewInfo>::operator=(&lpTargetHandle, (__int64 *)&v17);
        if ( v18 )
        {
          std::_Ref_count_base::_Decref(v18);
        }
      }
      CurrentProcess = GetCurrentProcess();
      v9 = GetCurrentProcess();
      if ( !DuplicateHandle(v9, a4, CurrentProcess, (LPHANDLE)lpTargetHandle, 0, 1, 2u) )
      {
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x24,
          (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellstresstool.cpp",
          v10);
      }
    }
    if ( (_DWORD)v6 )
    {
      v11 = v6;
      do
      {
        LODWORD(v17) = a3;
        std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
          &v18,
          &lpTargetHandle);
        CreationThreadDispatcher::RunAsync<_lambda_8f2a2ffc4d06e565a800bfc0e8cd8d27_>(v13, (volatile int *)&v17, v12);
        --v11;
      }
      while ( v11 );
    }
    __1__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__QEAA_XZ((__int64)&lpTargetHandle);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x35,
                           (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellstresstool.cpp",
                           v14);
  }
  return result;
}
