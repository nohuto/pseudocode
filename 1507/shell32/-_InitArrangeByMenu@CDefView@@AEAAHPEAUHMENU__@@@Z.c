/*
 * XREFs of ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180284140
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802848A8 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x180277FC0 (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z @ 0x18028083C (-_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z.c)
 *     _SHPrettyMenu @ 0x1804EA4AC (_SHPrettyMenu.c)
 */

__int64 __fastcall CDefView::_InitArrangeByMenu(IUnknown *punkSite, HMENU hMenu)
{
  CDefView *v4; // rcx
  __int64 v5; // r8
  HMENU hSubMenu; // r14
  IUnknown **v7; // r15
  IUnknown *v9; // [rsp+30h] [rbp-49h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-41h] BYREF
  BOOL v11[2]; // [rsp+40h] [rbp-39h] BYREF
  void *ppv; // [rsp+48h] [rbp-31h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-29h] BYREF

  if ( IsInLibrary((struct IShellItem *)punkSite[90].lpVtbl) )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(hMenu, 0x7006u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      CDefView::_DeleteMenuItems(v4, mii.hSubMenu, v5, -1);
      if ( SHCreateItemFromParsingName(
             L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}\\{ab0b0ad7-8dbb-470f-998d-4999464ae6de}",
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &BHID_SFObject,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &punk) >= 0 )
        {
          IUnknown_SetSite(punk, punkSite);
          if ( ((int (__fastcall *)(IUnknown *, IUnknown **))punk->lpVtbl[3].AddRef)(punk, &v9) >= 0 )
          {
            IUnknown_SetSite(v9, (IUnknown *)punkSite[17].lpVtbl);
            if ( SHCoCreateInstance(
                   0LL,
                   &CLSID_EnumExplorerCommandOnMenu,
                   0LL,
                   &GUID_974fc285_a627_490d_a293_0f5e8ab987fe,
                   (void **)v11) >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)v11 + 24LL))(*(_QWORD *)v11, v9) >= 0 )
              {
                v7 = (IUnknown **)&punkSite[172];
                IUnknown_SetSite((IUnknown *)punkSite[172].lpVtbl, 0LL);
                SafeRelease<IShellFolder3>((__int64 *)&punkSite[172]);
                if ( (***(int (__fastcall ****)(_QWORD, GUID *, IUnknown *))v11)(
                       *(_QWORD *)v11,
                       &GUID_000214e4_0000_0000_c000_000000000046,
                       punkSite + 172) >= 0 )
                {
                  IUnknown_SetSite(*v7, punkSite);
                  ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, _DWORD))(*v7)->lpVtbl[1].QueryInterface)(
                    *v7,
                    hSubMenu,
                    0LL,
                    31744LL,
                    31791,
                    0);
                }
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
            }
            IUnknown_SetSite(v9, 0LL);
            ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
          }
          IUnknown_SetSite(punk, 0LL);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      SHPrettyMenu(hSubMenu);
    }
  }
  else
  {
    DeleteMenu(hMenu, 0x7006u, 0);
  }
  return 1LL;
}
