/*
 * XREFs of ?IsRecentDocsEnabled@@YA_NXZ @ 0x1802A0514
 * Callers:
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x1805B5AF8 (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18013F380 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801477B0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D053C (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x1802B9C70 (IsPolicyManager_GetPolicyPresent.c)
 */

bool IsRecentDocsEnabled(void)
{
  bool v0; // bl
  bool v1; // zf
  int v2; // eax
  int Policy; // eax
  _DWORD *v4; // rdi
  _BYTE v6[8]; // [rsp+30h] [rbp-20h] BYREF
  _DWORD *v7; // [rsp+38h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp-10h] BYREF
  int v9; // [rsp+44h] [rbp-Ch]

  v8 = 0;
  LODWORD(v7) = 4;
  v0 = 1;
  v1 = SHRegGetValueFromHKCUHKLM(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"Start_TrackDocs",
         24,
         0LL,
         &v8,
         (DWORD *)&v7) == 0;
  v2 = 1;
  if ( v1 )
    v2 = v8;
  if ( !v2 )
    return 0;
  if ( !(unsigned __int8)IsPolicyManager_GetPolicyPresent() )
    return v0;
  if ( SHRestricted(REST_NORECENTDOCSHISTORY) == 1 )
    return 0;
  v8 = 1;
  v9 = 1;
  v7 = 0LL;
  Policy = PolicyManager_GetPolicy(L"Start", L"HideRecentJumplists", &v8, &v7);
  v4 = v7;
  if ( Policy < 0 || !v7[1] )
  {
    v9 = 2;
    if ( v7 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)v6);
      PolicyManager_FreeGetPolicyData(v4);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v6);
    }
    v7 = 0LL;
    PolicyManager_GetPolicy(L"Start", L"HideRecentJumplists", &v8, &v7);
    v4 = v7;
  }
  if ( v4 && v4[1] && v4[2] == 1 )
    v0 = v4[4] == 0;
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v7);
  return v0;
}
