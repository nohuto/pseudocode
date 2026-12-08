/*
 * XREFs of ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::GetMDMPolicy(
        CDefaultAssociationsProfileHandler *this,
        HSTRING *a2)
{
  int Policy; // eax
  unsigned int v4; // ebx
  __int64 v6; // rcx
  int v7; // eax
  char IsEmpty; // al
  void *v9; // rbx
  HSTRING_HEADER *v10; // rax
  HRESULT v11; // eax
  HRESULT v12; // edi
  LPVOID pv[3]; // [rsp+20h] [rbp-60h] BYREF
  const WCHAR *v14; // [rsp+38h] [rbp-48h] BYREF
  HSTRING_HEADER v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h] BYREF
  _DWORD v17[2]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *a2 = 0LL;
  v18 = 0LL;
  v17[0] = 1;
  v17[1] = 2;
  v16 = 0LL;
  Policy = PolicyManager_GetPolicy(
             (__int64)L"ApplicationDefaults",
             (__int64)L"DefaultAssociationsConfiguration",
             (__int64)v17,
             (__int64)&v16);
  v4 = Policy;
  if ( Policy < 0 )
  {
    if ( Policy == -2147024769 )
    {
      if ( v16 )
      {
        PolicyManager_FreeGetPolicyData(v16);
      }
      return 2147942527LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      569LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)Policy);
LABEL_13:
    wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v16);
    return v4;
  }
  v6 = v16;
  memset(pv, 0, sizeof(pv));
  if ( *(_DWORD *)(v16 + 8) == 2 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)pv,
           *(_WORD **)(v16 + 16),
           0xFFFFFFFFFFFFFFFFuLL);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        574LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pv);
      goto LABEL_13;
    }
    IsEmpty = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(pv);
    v9 = pv[0];
    if ( !IsEmpty )
    {
      v14 = (const WCHAR *)pv[0];
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, &v14);
      v11 = WindowsDuplicateString((HSTRING)v10[1].Reserved.Reserved1, a2);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          577LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)v11);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pv);
        v4 = v12;
        goto LABEL_13;
      }
    }
    if ( v9 )
    {
      CoTaskMemFree(v9);
    }
    v6 = v16;
  }
  if ( v6 )
  {
    PolicyManager_FreeGetPolicyData(v6);
  }
  return 0LL;
}
