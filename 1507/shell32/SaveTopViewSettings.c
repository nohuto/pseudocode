/*
 * XREFs of SaveTopViewSettings @ 0x18029F820
 * Callers:
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800FC1A0 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     IUnknown_QueryObject @ 0x180068FB8 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHGetTopViewDescription @ 0x180207040 (SHGetTopViewDescription.c)
 *     ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029CD44 (-ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x18029D0DC (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 *     ?GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z @ 0x18029D7CC (-GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z.c)
 *     ?SaveChanges_FolderFlags@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029DC30 (-SaveChanges_FolderFlags@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_Grouping@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029DCC4 (-SaveChanges_Grouping@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_SortColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029DD54 (-SaveChanges_SortColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029DE4C (-SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_ViewModeAndIconSize@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029DEE4 (-SaveChanges_ViewModeAndIconSize@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_VisibleColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029DF94 (-SaveChanges_VisibleColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029E5A0 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029E6E4 (-ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z @ 0x18029EE94 (-ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z.c)
 *     ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x18029EEB0 (-ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall SaveTopViewSettings(struct IUnknown *a1, _DWORD *a2)
{
  int ViewAndTopViewKey; // r14d
  struct ITopViewDescription *v6; // [rsp+20h] [rbp-50h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-48h] BYREF
  struct IShellView *v8; // [rsp+30h] [rbp-40h] BYREF
  void *v9; // [rsp+38h] [rbp-38h] BYREF
  int v10; // [rsp+40h] [rbp-30h] BYREF
  struct _GUID v11[2]; // [rsp+48h] [rbp-28h] BYREF

  *a2 = 0;
  ViewAndTopViewKey = GetViewAndTopViewKey(a1, &v8, (struct TOPVIEWKEY *)v11);
  if ( ViewAndTopViewKey >= 0 )
  {
    ViewAndTopViewKey = SHGetTopViewDescription(v11, (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (__int64)&v6);
    if ( ViewAndTopViewKey >= 0 )
    {
      ViewAndTopViewKey = ((__int64 (__fastcall *)(struct IShellView *, GUID *, IUnknown **))v8->lpVtbl->QueryInterface)(
                            v8,
                            &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                            &punk);
      if ( ViewAndTopViewKey >= 0 )
      {
        if ( !(unsigned int)ViewEqualsViewSettings(punk, v6)
          && (int)IUnknown_QueryObject(
                    (CDefView *)punk,
                    (const struct _GUID *)&OID_ListControl,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &v9) >= 0 )
        {
          if ( (unsigned int)ChangesMatchPrimaryKey(punk, v6) )
          {
            SaveChanges_ViewModeAndIconSize((struct IFolderView2 *)punk, v6);
            SaveChanges_VisibleColumns(punk, v6);
            SaveChanges_FolderFlags((struct IFolderView2 *)punk, v6);
            if ( !(unsigned int)ViewHasTransientGrouping((struct IFolderView2 *)punk)
              && !(unsigned int)ViewEqualsViewSettings_Grouping(punk, v6) )
            {
              SaveChanges_Grouping((struct IFolderView2 *)punk, v6);
            }
            SaveChanges_Stacking(punk, v6);
            if ( !(unsigned int)ViewHasTransientSorting((struct IFolderView2 *)punk) )
              SaveChanges_SortColumns((struct IFolderView2 *)punk, v6);
            if ( (*(int (__fastcall **)(struct ITopViewDescription *, int *))(*(_QWORD *)v6 + 176LL))(v6, &v10) >= 0 )
              (*(void (__fastcall **)(struct ITopViewDescription *, _QWORD))(*(_QWORD *)v6 + 184LL))(
                v6,
                (unsigned int)(v10 + 1));
            FireSQMTopViewSettingsSaved(v6, a1, (const struct TOPVIEWKEY *)v11);
          }
          else
          {
            *a2 = 1;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(struct ITopViewDescription *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    ((void (__fastcall *)(struct IShellView *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)ViewAndTopViewKey;
}
