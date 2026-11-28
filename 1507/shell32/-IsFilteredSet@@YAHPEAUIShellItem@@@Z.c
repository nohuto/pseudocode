/*
 * XREFs of ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x1800FC250
 * Callers:
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800FC1A0 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x18029F400 (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem.c)
 * Callees:
 *     GetRootLibraryFromItem @ 0x1800FC2AC (GetRootLibraryFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsFilteredSet(struct IShellItem *a1)
{
  BOOL v2; // esi
  __int64 v4; // rax
  BOOL v5[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( (int)GetRootLibraryFromItem(a1, &v6) >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           v5) >= 0 )
    {
      if ( (int)IUnknown_GetClassID(*(_QWORD *)v5, v7) >= 0 )
      {
        v4 = v7[0] - *(_QWORD *)&CLSID_LibraryFolder.Data1;
        if ( v7[0] == *(_QWORD *)&CLSID_LibraryFolder.Data1 )
          v4 = v7[1] - *(_QWORD *)CLSID_LibraryFolder.Data4;
        v2 = v4 != 0;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 16LL))(*(_QWORD *)v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v2;
}
