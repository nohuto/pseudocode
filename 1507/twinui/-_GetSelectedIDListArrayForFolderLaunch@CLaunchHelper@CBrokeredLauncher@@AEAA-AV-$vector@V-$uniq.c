/*
 * XREFs of ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801E7C7C
 * Callers:
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801E7F8C (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18013B6C8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?GetChildIdList@wil@@YA?AV?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x1801E449C (-GetChildIdList@wil@@YA-AV-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@PEAUIShel.c)
 *     ?_Reallocate@?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@IEAAX_K@Z @ 0x1801E9110 (-_Reallocate@-$vector@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V-$allocator.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  int v6; // eax
  int v7; // eax
  unsigned int v8; // r14d
  __int64 v9; // rdi
  int v10; // eax
  int ValidatedStorageItem; // eax
  wil::details::in1diag3 *v12; // rcx
  int ShellItemFromStorageItem; // eax
  __int64 *ChildIdList; // rbx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  _QWORD *v21; // rcx
  __int64 v22; // rax
  int v24; // [rsp+20h] [rbp-30h]
  __int64 v25; // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  __int64 v27; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int v30; // [rsp+90h] [rbp+40h] BYREF
  _QWORD *v31; // [rsp+98h] [rbp+48h]
  __int64 v32; // [rsp+A8h] [rbp+58h] BYREF

  v31 = a2;
  pv[1] = (LPVOID)-2LL;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v24 = 1;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24), &v32);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x4EA,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v6,
        1);
      __debugbreak();
    }
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 56LL))(v32, &v30);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x4EC,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v7,
        1);
      __debugbreak();
    }
    v8 = 0;
    if ( v30 )
    {
      while ( 1 )
      {
        v27 = 0LL;
        v25 = 0LL;
        v9 = v32;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, v8, &v25);
        if ( v10 < 0 )
          break;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(v25, a3, &v27);
        v12 = retaddr;
        if ( ValidatedStorageItem < 0 )
          goto LABEL_27;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        v26 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        ShellItemFromStorageItem = GetShellItemFromStorageItem(v27, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v26);
        if ( ShellItemFromStorageItem < 0 )
        {
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x4F7,
            (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)ShellItemFromStorageItem,
            1);
LABEL_27:
          wil::details::in1diag3::_Throw_Hr(
            v12,
            (void *)0x4F3,
            (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)ValidatedStorageItem,
            v24);
          __debugbreak();
        }
        ChildIdList = wil::GetChildIdList(pv, v26);
        v15 = a2[1];
        v16 = a2[2];
        if ( v15 == v16 && !((v16 - v15) >> 3) )
        {
          v17 = (v15 - *a2) >> 3;
          if ( v17 == 0x1FFFFFFFFFFFFFFFLL )
            std::_Xlength_error("vector<T> too long");
          v18 = v17 + 1;
          v19 = (v16 - *a2) >> 3;
          if ( 0x1FFFFFFFFFFFFFFFLL - (v19 >> 1) >= v19 )
            v20 = (v19 >> 1) + v19;
          else
            v20 = 0LL;
          if ( v20 < v18 )
            v20 = v18;
          std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::_Reallocate(a2, v20);
        }
        v21 = (_QWORD *)a2[1];
        if ( v21 )
        {
          v22 = *ChildIdList;
          *ChildIdList = 0LL;
          *v21 = v22;
        }
        a2[1] += 8LL;
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        if ( ++v8 >= v30 )
          goto LABEL_29;
      }
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x4F2,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v10,
        1);
    }
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  }
  return a2;
}
