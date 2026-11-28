/*
 * XREFs of SaveTopViewSettings @ 0x180368A00
 * Callers:
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x18015B4CC (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800FE188 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1803661A4 (-ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x18036657C (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 *     ?GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z @ 0x180366CC8 (-GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z.c)
 *     ?SaveChanges_SortColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1803670F0 (-SaveChanges_SortColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1803671EC (-SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_ViewModeAndIconSize@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18036728C (-SaveChanges_ViewModeAndIconSize@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_VisibleColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180367320 (-SaveChanges_VisibleColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180367868 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18036799C (-ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z @ 0x180368100 (-ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z.c)
 *     ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x180368118 (-ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SaveTopViewSettings(struct IUnknown *a1, _DWORD *a2)
{
  int ViewAndTopViewKey; // ebx
  struct ITopViewDescription *v5; // rdi
  struct ITopViewDescription *v6; // rdi
  struct IUnknownVtbl *lpVtbl; // rax
  struct IUnknown *punk; // [rsp+20h] [rbp-29h] BYREF
  struct ITopViewDescription *v10; // [rsp+28h] [rbp-21h] BYREF
  struct IShellView *v11; // [rsp+30h] [rbp-19h] BYREF
  void *v12; // [rsp+38h] [rbp-11h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-9h] BYREF
  int v14; // [rsp+44h] [rbp-5h] BYREF
  __int128 v15; // [rsp+48h] [rbp-1h] BYREF
  int v16; // [rsp+58h] [rbp+Fh]
  _OWORD v17[2]; // [rsp+60h] [rbp+17h] BYREF

  *a2 = 0;
  v11 = 0LL;
  memset(v17, 0, sizeof(v17));
  ViewAndTopViewKey = GetViewAndTopViewKey(a1, &v11, (struct TOPVIEWKEY *)v17);
  if ( ViewAndTopViewKey >= 0 )
  {
    v10 = 0LL;
    ViewAndTopViewKey = SHGetTopViewDescription(v17, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v10);
    if ( ViewAndTopViewKey >= 0 )
    {
      punk = 0LL;
      ViewAndTopViewKey = ((__int64 (__fastcall *)(struct IShellView *, GUID *, struct IUnknown **))v11->lpVtbl->QueryInterface)(
                            v11,
                            &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                            &punk);
      if ( ViewAndTopViewKey >= 0 )
      {
        v12 = 0LL;
        if ( !(unsigned int)ViewEqualsViewSettings((struct IFolderView2 *)punk, v10)
          && (int)IUnknown_QueryObject(punk, &OID_ListControl, &GUID_00000000_0000_0000_c000_000000000046, &v12) >= 0 )
        {
          if ( (unsigned int)ChangesMatchPrimaryKey(punk, v10) )
          {
            SaveChanges_ViewModeAndIconSize((struct IFolderView2 *)punk, v10);
            SaveChanges_VisibleColumns(punk, v10);
            v5 = v10;
            v13 = 0;
            if ( ((int (__fastcall *)(struct IUnknown *, unsigned int *))punk->lpVtbl[8].AddRef)(punk, &v13) >= 0 )
              (*(void (__fastcall **)(struct ITopViewDescription *, __int64, _QWORD))(*(_QWORD *)v5 + 240LL))(
                v5,
                0x20000LL,
                v13 & 0x20000);
            if ( !(unsigned int)ViewHasTransientGrouping((struct IFolderView2 *)punk)
              && !ViewEqualsViewSettings_Grouping(punk, v10) )
            {
              v6 = v10;
              v16 = 0;
              v13 = 0;
              lpVtbl = punk->lpVtbl;
              v15 = 0LL;
              if ( ((int (__fastcall *)(struct IUnknown *, __int128 *, unsigned int *))lpVtbl[6].QueryInterface)(
                     punk,
                     &v15,
                     &v13) >= 0 )
                (*(void (__fastcall **)(struct ITopViewDescription *, __int128 *, _QWORD))(*(_QWORD *)v6 + 216LL))(
                  v6,
                  &v15,
                  v13);
            }
            SaveChanges_Stacking(punk, v10);
            if ( !ViewHasTransientSorting((struct IFolderView2 *)punk) )
              SaveChanges_SortColumns((struct IFolderView2 *)punk, v10);
            v14 = 0;
            if ( (*(int (__fastcall **)(struct ITopViewDescription *, int *))(*(_QWORD *)v10 + 176LL))(v10, &v14) >= 0 )
              (*(void (__fastcall **)(struct ITopViewDescription *, _QWORD))(*(_QWORD *)v10 + 184LL))(
                v10,
                (unsigned int)(v14 + 1));
            FireSQMTopViewSettingsSaved(v10, a1, (const struct TOPVIEWKEY *)v17);
          }
          else
          {
            *a2 = 1;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        ((void (__fastcall *)(struct IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(struct ITopViewDescription *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    ((void (__fastcall *)(struct IShellView *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)ViewAndTopViewKey;
}
