/*
 * XREFs of ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x180155548
 * Callers:
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x180153EC0 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z @ 0x18015473C (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x180154B48 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D053C (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetIsMDMConfigured(CLowDiskSpaceUI *this, const unsigned __int16 *a2, int *a3)
{
  unsigned int Policy; // ebx
  __int64 v6; // rdx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v8[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a3 )
  {
    Policy = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x749,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070057LL);
    return Policy;
  }
  *a3 = 0;
  v8[0] = 1;
  v8[1] = 2;
  v7 = 0LL;
  Policy = PolicyManager_GetPolicy(L"Storage", a2, v8, &v7);
  if ( Policy != -2147024769 )
  {
    if ( (Policy & 0x80000000) != 0 )
    {
      v6 = 1883LL;
    }
    else
    {
      if ( *(_DWORD *)(v7 + 8) == 1 )
      {
        *a3 = *(_DWORD *)(v7 + 4) == 2;
        PolicyManager_FreeGetPolicyData();
        return Policy;
      }
      Policy = -2147467259;
      v6 = 1885LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v6, (int)"shell\\shell32\\lowdisk.cpp", (const char *)Policy);
    wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v7);
    return Policy;
  }
  if ( v7 )
    PolicyManager_FreeGetPolicyData();
  return 0LL;
}
