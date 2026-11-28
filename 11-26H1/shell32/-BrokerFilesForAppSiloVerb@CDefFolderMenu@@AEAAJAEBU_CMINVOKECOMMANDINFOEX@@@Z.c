/*
 * XREFs of ?BrokerFilesForAppSiloVerb@CDefFolderMenu@@AEAAJAEBU_CMINVOKECOMMANDINFOEX@@@Z @ 0x180069028
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180084BF0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?GetPackageFamilyNameForCLSID@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@U_GUID@@@Z @ 0x180069214 (-GetPackageFamilyNameForCLSID@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefFolderMenu::BrokerFilesForAppSiloVerb(
        CDefFolderMenu *this,
        const struct _CMINVOKECOMMANDINFOEX *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  struct _DSA *v8; // r14
  LPCSTR lpVerb; // rdi
  int i; // ebx
  char *ItemPtr; // rax
  GUID v12; // xmm6
  __int64 j; // rbx
  _QWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  _OWORD Buf1[8]; // [rsp+28h] [rbp-79h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+7h] BYREF
  _QWORD v19[4]; // [rsp+B0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v4 = STORAGE_SHCreateShellItemArrayFromDataObject(
         *((_QWORD *)this + 16),
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v18);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v8 = (struct _DSA *)*((_QWORD *)this + 25);
    lpVerb = a2->lpVerb;
    for ( i = 0; i < *(_DWORD *)v8; ++i )
    {
      ItemPtr = (char *)DSA_GetItemPtr(v8, i);
      if ( (unsigned __int64)lpVerb < 0x10000
        && (unsigned __int64)lpVerb >= *((unsigned int *)ItemPtr + 2)
        && (unsigned __int64)lpVerb < *((unsigned int *)ItemPtr + 3) )
      {
        v12 = *(GUID *)(ItemPtr + 20);
        goto LABEL_12;
      }
    }
    v12 = GUID_NULL;
LABEL_12:
    Buf1[0] = v12;
    if ( memcmp_0(Buf1, &GUID_NULL, 0x10uLL) )
    {
      for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 66); j = (unsigned int)(j + 1) )
      {
        Buf1[0] = v12;
        GetPackageFamilyNameForCLSID(v19, *((_QWORD *)this + j + 34), Buf1);
        v14 = v19;
        if ( v19[2] )
        {
          if ( v19[3] > 7uLL )
            v14 = (_QWORD *)v19[0];
          v5 = BrokerAppSiloShellItemsForPackageFamilyName(v14, v18);
          std::wstring::_Tidy_deallocate(v19);
          v15 = v18;
          if ( v18 )
          {
            v18 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          return v5;
        }
        std::wstring::_Tidy_deallocate(v19);
      }
    }
    v16 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB90,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v4);
    v6 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v5;
  }
}
