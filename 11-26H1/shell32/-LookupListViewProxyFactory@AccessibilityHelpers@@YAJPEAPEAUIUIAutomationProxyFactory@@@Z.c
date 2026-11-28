/*
 * XREFs of ?LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z @ 0x18021F648
 * Callers:
 *     ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18031004C (-CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18021F910 (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802427A0 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall AccessibilityHelpers::LookupListViewProxyFactory(
        AccessibilityHelpers *this,
        struct IUIAutomationProxyFactory **a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  LPVOID v5; // rdi
  __int64 (__fastcall *v6)(LPVOID, __int64 *); // rbx
  int v7; // eax
  __int64 v8; // rdx
  OLECHAR *v9; // rcx
  char v10; // r14
  unsigned int i; // esi
  __int64 v12; // rdi
  int (__fastcall *v13)(__int64, _QWORD, __int64 *); // rbx
  __int64 v14; // r15
  int (__fastcall *v15)(__int64, BSTR *); // r12
  OLECHAR *v16; // rdi
  DWORD LastError; // ebx
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  LPVOID v24; // rcx
  __int64 v25; // [rsp+30h] [rbp-38h] BYREF
  __int64 v26; // [rsp+38h] [rbp-30h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&ppv);
  v3 = CoCreateInstance(
         &GUID_e22ad333_b25f_460c_83d0_0581107395c9,
         0LL,
         1u,
         &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
         &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDD,
      (int)"shell\\inc\\AccessibilityHelpers.h",
      (const char *)(unsigned int)v3);
LABEL_25:
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&ppv);
    return v4;
  }
  v25 = 0LL;
  v5 = ppv;
  v6 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 384LL);
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v25);
  v7 = v6(v5, &v25);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 223LL;
    goto LABEL_5;
  }
  v29 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 24LL))(v25, &v29);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 226LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\inc\\AccessibilityHelpers.h",
      (const char *)(unsigned int)v7);
LABEL_24:
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v25);
    goto LABEL_25;
  }
  v26 = 0LL;
  v9 = 0LL;
  bstrString = 0LL;
  v10 = 0;
  for ( i = 0; i < v29; ++i )
  {
    if ( v10 )
      goto LABEL_26;
    v12 = v25;
    v13 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 40LL);
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v26);
    if ( v13(v12, i, &v26) >= 0 )
    {
      v14 = v26;
      v15 = *(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v26 + 32LL);
      v16 = bstrString;
      if ( bstrString )
      {
        LastError = GetLastError();
        SysFreeString(v16);
        SetLastError(LastError);
      }
      bstrString = 0LL;
      if ( v15(v14, &bstrString) >= 0 )
      {
        v9 = bstrString;
        if ( !bstrString )
          continue;
        if ( !StrCmpW(bstrString, L"SysListView32") )
        {
          v10 = 1;
          v18 = (*(__int64 (__fastcall **)(__int64, AccessibilityHelpers *))(*(_QWORD *)v26 + 24LL))(v26, this);
          v4 = v18;
          if ( v18 < 0 )
          {
            v19 = (unsigned int)v18;
            v20 = 240LL;
LABEL_23:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v20,
              (int)"shell\\inc\\AccessibilityHelpers.h",
              (const char *)v19);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
            Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v26);
            goto LABEL_24;
          }
        }
      }
    }
    v9 = bstrString;
  }
  if ( !v10 )
  {
    v4 = -2147023728;
    v19 = 2147943568LL;
    v20 = 248LL;
    goto LABEL_23;
  }
LABEL_26:
  if ( v9 )
    SysFreeString(v9);
  v22 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return 0LL;
}
