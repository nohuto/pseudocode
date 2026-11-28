/*
 * XREFs of ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x18029F400
 * Callers:
 *     ?Invoke@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18029D8F0 (-Invoke@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     SHGetItemFromObject @ 0x180088AF0 (SHGetItemFromObject.c)
 *     ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x1800FC250 (-IsFilteredSet@@YAHPEAUIShellItem@@@Z.c)
 *     GetRootLibraryFromItem @ 0x1800FC2AC (GetRootLibraryFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTopViewSubCommand::_GetSpecialByFolderNavigationTarget(
        CTopViewSubCommand *this,
        IUnknown *a2,
        struct IShellItem **a3)
{
  int RootLibraryFromItem; // esi
  IUnknown *v6; // [rsp+30h] [rbp-19h] BYREF
  void *ppv; // [rsp+38h] [rbp-11h] BYREF
  BOOL v8[2]; // [rsp+40h] [rbp-9h] BYREF
  BOOL v9[2]; // [rsp+48h] [rbp-1h] BYREF
  __int128 v10; // [rsp+50h] [rbp+7h] BYREF
  _OWORD v11[2]; // [rsp+60h] [rbp+17h] BYREF

  *a3 = 0LL;
  RootLibraryFromItem = SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( RootLibraryFromItem >= 0 )
  {
    if ( IsFilteredSet((struct IShellItem *)ppv) )
    {
      RootLibraryFromItem = GetRootLibraryFromItem((IUnknown *)ppv, &v6);
      if ( RootLibraryFromItem >= 0 )
      {
        RootLibraryFromItem = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))v6->lpVtbl[1].QueryInterface)(
                                v6,
                                0LL,
                                &BHID_SFViewObject,
                                &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
                                v9);
        if ( RootLibraryFromItem >= 0 )
        {
          RootLibraryFromItem = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))v6->lpVtbl[1].QueryInterface)(
                                  v6,
                                  0LL,
                                  &BHID_SFObject,
                                  &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
                                  v8);
          if ( RootLibraryFromItem >= 0 )
          {
            RootLibraryFromItem = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v8 + 24LL))(
                                    *(_QWORD *)v8,
                                    &v10);
            if ( RootLibraryFromItem >= 0 )
            {
              v11[0] = v10;
              v11[1] = TOPVIEWID_ByFolder;
              RootLibraryFromItem = (*(__int64 (__fastcall **)(_QWORD, _OWORD *, struct IShellItem **))(**(_QWORD **)v9 + 40LL))(
                                      *(_QWORD *)v9,
                                      v11,
                                      a3);
            }
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
        }
        ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
      }
    }
    else
    {
      RootLibraryFromItem = -2147467259;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)RootLibraryFromItem;
}
