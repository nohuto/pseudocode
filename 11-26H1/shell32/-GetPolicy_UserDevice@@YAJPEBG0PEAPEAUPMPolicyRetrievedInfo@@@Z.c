/*
 * XREFs of ?GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z @ 0x1801D47AC
 * Callers:
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1801DB3F0 (-ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFla.c)
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x1802E704C (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 *     ?GetDefaultCheckState@NavPanePinnedFolderOptionBase@@UEAAJPEAH@Z @ 0x180398110 (-GetDefaultCheckState@NavPanePinnedFolderOptionBase@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D053C (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall GetPolicy_UserDevice(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct PMPolicyRetrievedInfo **a3)
{
  __m128i si128; // xmm0
  struct PMPolicyRetrievedInfo *v6; // rax
  unsigned int v7; // ebx
  int Policy; // eax
  struct PMPolicyRetrievedInfo *v10; // rax
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  __m128i v13; // [rsp+30h] [rbp-30h] BYREF
  __m128i v14; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *a3 = 0LL;
  v11 = 0LL;
  v13 = si128;
  if ( (int)PolicyManager_GetPolicy(L"FileExplorer", a2, &v13, &v11) >= 0
    && (v6 = (struct PMPolicyRetrievedInfo *)v11, *(_DWORD *)(v11 + 4)) )
  {
    if ( *(_DWORD *)(v11 + 8) != 1 )
    {
      v7 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespacePolicyHelper.h",
        (const char *)0x80070057LL);
LABEL_14:
      wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v11);
      return v7;
    }
    v11 = 0LL;
    *a3 = v6;
  }
  else
  {
    v12 = 0LL;
    v14 = _mm_load_si128((const __m128i *)&_xmm);
    Policy = PolicyManager_GetPolicy(L"FileExplorer", a2, &v14, &v12);
    v7 = Policy;
    if ( Policy < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespacePolicyHelper.h",
        (const char *)(unsigned int)Policy);
      if ( v12 )
        PolicyManager_FreeGetPolicyData();
      if ( v11 )
        PolicyManager_FreeGetPolicyData();
      return v7;
    }
    v10 = (struct PMPolicyRetrievedInfo *)v12;
    if ( *(_DWORD *)(v12 + 8) != 1 )
    {
      v7 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespacePolicyHelper.h",
        (const char *)0x80070057LL);
      wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v12);
      goto LABEL_14;
    }
    v12 = 0LL;
    *a3 = v10;
    wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v12);
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v11);
  return 0LL;
}
