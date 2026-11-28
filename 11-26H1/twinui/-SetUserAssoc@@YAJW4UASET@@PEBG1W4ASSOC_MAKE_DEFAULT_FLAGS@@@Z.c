/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180374410
 * Callers:
 *     UserAssocSet @ 0x180375804 (UserAssocSet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18001C9A8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800953B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?HasProtectedUserChoice@@YA_NXZ @ 0x180373700 (-HasProtectedUserChoice@@YA_NXZ.c)
 *     ?_SetUserChoice@@YAJPEBG0PEAUHKEY__@@@Z @ 0x1803749C0 (-_SetUserChoice@@YAJPEBG0PEAUHKEY__@@@Z.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z @ 0x180374A44 (-_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z.c)
 *     CreatePerUserExtensionIdentifier @ 0x1803750CC (CreatePerUserExtensionIdentifier.c)
 *     CreatePerUserProtocolIdentifier @ 0x180375208 (CreatePerUserProtocolIdentifier.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SetUserAssoc(__int64 a1, WCHAR *a2, const unsigned __int16 *a3)
{
  char v5; // si
  char v6; // r14
  HKEY v7; // r8
  int v8; // edi
  __int64 v9; // rdx
  HKEY *phkResult; // rax
  unsigned int v12; // r8d
  LPVOID v13; // rbx
  void (__fastcall *v14)(LPVOID, PVOID); // rdi
  HSTRING_HEADER *v15; // rax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  HKEY v17; // [rsp+38h] [rbp-38h] BYREF
  WCHAR *v18; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v19; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v18 = a2;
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
    v8 = _SetUserChoiceAndHash(a2, a3);
    if ( v8 < 0 )
    {
      v9 = 407LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
  }
  else
  {
    v8 = _SetUserChoice((const unsigned __int16 *)a2, a3, v7);
    if ( v8 < 0 )
    {
      v9 = 411LL;
      goto LABEL_8;
    }
  }
  v17 = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v17);
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, phkResult) )
  {
    if ( v5 )
      goto LABEL_19;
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
      v13 = ppv;
      v14 = *(void (__fastcall **)(LPVOID, PVOID))(*(_QWORD *)ppv + 56LL);
      v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const WCHAR **)&v18, v12);
      v14(v13, v15[1].Reserved.Reserved1);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    goto LABEL_19;
  }
  if ( !v6 )
  {
    CreatePerUserProtocolIdentifier((unsigned __int16 *)a2);
    goto LABEL_16;
  }
  CreatePerUserExtensionIdentifier((unsigned __int16 *)a2);
LABEL_19:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v17);
  return 0LL;
}
