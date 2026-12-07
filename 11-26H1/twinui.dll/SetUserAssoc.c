/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callers:
 *     UserAssocSet
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_SetUserChoice@@YAJPEBG0PEAUHKEY__@@@Z
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z
 *     ?HasProtectedUserChoice@@YA_NXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreatePerUserExtensionIdentifier
 *     CreatePerUserProtocolIdentifier
 */

__int64 __fastcall SetUserAssoc(__int64 a1, WCHAR *a2, WCHAR *a3)
{
  char v5; // si
  char v6; // r14
  HKEY v7; // r8
  int v8; // edi
  __int64 v9; // rdx
  HKEY *phkResult; // rax
  LPVOID v12; // rbx
  void (__fastcall *v13)(LPVOID, PVOID); // rdi
  HSTRING_HEADER *v14; // rax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  HKEY v16; // [rsp+38h] [rbp-38h] BYREF
  WCHAR *v17; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v18; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v17 = a2;
  if ( a2 && *a2 == 46 )
  {
    v5 = 1;
    v6 = 1;
  }
  else
  {
    v5 = 0;
    v6 = 0;
  }
  if ( HasProtectedUserChoice() )
  {
    v8 = _SetUserChoiceAndHash(a2, a3, (int)v7);
    if ( v8 < 0 )
    {
      v9 = 407LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
  }
  else
  {
    v8 = _SetUserChoice(a2, (BYTE *)a3, v7);
    if ( v8 < 0 )
    {
      v9 = 411LL;
      goto LABEL_8;
    }
  }
  v16 = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v16);
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, phkResult) )
  {
    if ( v5 )
    {
      goto LABEL_19;
    }
LABEL_16:
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(
           &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
           0LL,
           1u,
           &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
           &ppv) >= 0 )
    {
      v12 = ppv;
      v13 = *(void (__fastcall **)(LPVOID, PVOID))(*(_QWORD *)ppv + 56LL);
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)&v17);
      v13(v12, v14[1].Reserved.Reserved1);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    goto LABEL_19;
  }
  if ( !v6 )
  {
    CreatePerUserProtocolIdentifier(a2);
    goto LABEL_16;
  }
  CreatePerUserExtensionIdentifier(a2);
LABEL_19:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v16);
  return 0LL;
}
