/*
 * XREFs of ?GetDefaultCheckState@NavPanePinnedFolderOptionBase@@UEAAJPEAH@Z @ 0x180398110
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D053C (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 *     ?GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z @ 0x1801D47AC (-GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z.c)
 */

__int64 __fastcall NavPanePinnedFolderOptionBase::GetDefaultCheckState(NavPanePinnedFolderOptionBase *this, int *a2)
{
  int v4; // ecx
  BOOL v5; // ecx
  struct PMPolicyRetrievedInfo *v7[3]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v7[0] = 0LL;
  v5 = (int)GetPolicy_UserDevice((const unsigned __int16 *)this, L"SetAllowedFolderLocations", v7) < 0
    || (v4 = *((_DWORD *)v7[0] + 4)) == 0
    || (v4 & *((_DWORD *)this + 6)) == *((_DWORD *)this + 6);
  *a2 = v5;
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(v7);
  return 0LL;
}
