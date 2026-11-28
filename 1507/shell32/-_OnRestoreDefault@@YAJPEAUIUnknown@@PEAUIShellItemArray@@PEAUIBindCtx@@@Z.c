/*
 * XREFs of ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18029F5E0
 * Callers:
 *     ?ResetViewSettingsCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x1804CE960 (-ResetViewSettingsCallback@@YA_NPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     SHGetItemFromObject @ 0x180088AF0 (SHGetItemFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHGetTopViewDescription @ 0x180207040 (SHGetTopViewDescription.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x18029C630 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18029D348 (-GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z @ 0x18029D7CC (-GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z.c)
 *     ?UpdateTopViewCommand@@YAJPEAUIUnknown@@@Z @ 0x18029E50C (-UpdateTopViewCommand@@YAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall _OnRestoreDefault(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int ViewAndTopViewKey; // esi
  IUnknown *punk; // [rsp+20h] [rbp-60h] BYREF
  struct IShellItem *v7; // [rsp+28h] [rbp-58h] BYREF
  void *ppv; // [rsp+30h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-48h] BYREF
  struct ITopViewDescription *v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  struct _GUID v12[2]; // [rsp+50h] [rbp-30h] BYREF

  ViewAndTopViewKey = GetViewAndTopViewKey(a1, (struct IShellView **)&punk, (struct TOPVIEWKEY *)v12);
  if ( ViewAndTopViewKey >= 0 )
  {
    ViewAndTopViewKey = SHGetTopViewDescription(v12, (__int64)&GUID_0facb8d2_6ba0_487d_97b1_4d750d5cf395, (__int64)&v11);
    if ( ViewAndTopViewKey >= 0 )
    {
      ViewAndTopViewKey = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      if ( ViewAndTopViewKey >= 0 )
      {
        ViewAndTopViewKey = SHGetTopViewDescription(
                              v12,
                              (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                              (__int64)&v10);
        if ( ViewAndTopViewKey >= 0 )
        {
          ViewAndTopViewKey = ApplyFolderViewSettingsToView(v10, (struct IShellView *)punk);
          if ( ViewAndTopViewKey >= 0 )
          {
            ViewAndTopViewKey = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
            if ( ViewAndTopViewKey >= 0 )
            {
              if ( (int)GetNonFilteredItem((struct IShellItem *)ppv, &v7) >= 0 )
              {
                ViewAndTopViewKey = IUnknown_QueryService(
                                      a1,
                                      (const GUID *const)&SID_STopLevelBrowser,
                                      &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                                      &ppvOut);
                if ( ViewAndTopViewKey >= 0 )
                {
                  ViewAndTopViewKey = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                                        ppvOut,
                                        v7,
                                        1048577LL);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                }
                ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
          (*(void (__fastcall **)(struct ITopViewDescription *))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  UpdateTopViewCommand(a1);
  return (unsigned int)ViewAndTopViewKey;
}
