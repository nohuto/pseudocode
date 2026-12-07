/*
 * XREFs of SystemSettings::Keyboard::LoadPolicy
 * Callers:
 *     ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 *     ?UpdateOrganizationSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 SystemSettings::Keyboard::LoadPolicy()
{
  unsigned int v0; // ebx
  int Policy; // eax
  _DWORD v3[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v3[0] = 1;
  v3[1] = 2;
  v6 = 0LL;
  v0 = -1;
  Policy = PolicyManager_GetPolicy(
             (__int64)L"TextInput",
             (__int64)L"EnableTouchKeyboardAutoInvokeInDesktopMode",
             (__int64)v3,
             (__int64)&v6);
  if ( Policy >= 0 )
  {
    if ( *(_DWORD *)(v6 + 4) )
    {
      v0 = 0;
      if ( *(_DWORD *)(v6 + 16) )
      {
        LOBYTE(v0) = *(_DWORD *)(v6 + 16) == 2;
        ++v0;
      }
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      167LL,
      (__int64)"shellcommon\\internal\\shell\\inc\\TouchKeyboardTapInvokeSetting.h",
      (const char *)(unsigned int)Policy);
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v6);
  return v0;
}
