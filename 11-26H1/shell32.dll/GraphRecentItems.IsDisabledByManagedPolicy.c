/*
 * XREFs of ?IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ
 * Callers:
 *     ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 */

bool __fastcall GraphRecentItems::IsDisabledByManagedPolicy(GraphRecentItems *this)
{
  bool v1; // bl
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v4[2]; // [rsp+28h] [rbp-20h] BYREF

  v4[0] = 1;
  v4[1] = 2;
  v3 = 0LL;
  v1 = 0;
  if ( (int)PolicyManager_GetPolicy(
              (__int64)L"FileExplorer",
              (__int64)L"DisableGraphRecentItems",
              (__int64)v4,
              (__int64)&v3) >= 0
    && *(_DWORD *)(v3 + 8) == 1 )
  {
    v1 = *(_DWORD *)(v3 + 16) != 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v3);
  return v1;
}
