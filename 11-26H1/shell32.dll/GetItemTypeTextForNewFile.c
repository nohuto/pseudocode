/*
 * XREFs of ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetItemTypeTextForNewFile(PCWSTR pszPath, unsigned __int16 **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  void *v8; // rcx
  unsigned __int16 *v9; // rax
  void *v11; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int64 v14; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v4 = SHSimpleItemFromAttributes(pszPath, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      348LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v4);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    return v5;
  }
  pv = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v6 = *(_QWORD *)v11;
  v13 = -1LL;
  v14 = -1LL;
  v7 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(v6 + 136))(v11, &PKEY_ItemTypeText, &pv);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v9 = (unsigned __int16 *)pv;
    pv = 0LL;
    v14 = 0LL;
    v13 = 0LL;
    *a2 = v9;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
    v5 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    352LL,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v7);
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v13 = 0LL;
  v14 = 0LL;
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
