/*
 * XREFs of ?DoFrequentFolderAction@@YAJPEAUIShellItem@@W4MFU_FOLDER_ACTION@@@Z @ 0x180356B4C
 * Callers:
 *     ?PostCopyItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x180356C80 (-PostCopyItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 *     ?PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x180356D90 (-PostMoveItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall DoFrequentFolderAction(IUnknown *a1, int a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  LPITEMIDLIST v7; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  ppidl = 0LL;
  v4 = SHGetIDListFromObject(a1, &ppidl);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64 *))a1->lpVtbl[1].Release)(a1, 2147647488LL, &v10);
    v5 = v6;
    if ( v6 >= 0 )
    {
      STORAGE_AddItemToRecentDocs(ppidl, v10, L"Microsoft.Windows.Explorer", 0LL, 1, 0, a2, 0);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5D,
        (__int64)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v6);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x5A,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v4);
  }
  v7 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v7);
  return v5;
}
