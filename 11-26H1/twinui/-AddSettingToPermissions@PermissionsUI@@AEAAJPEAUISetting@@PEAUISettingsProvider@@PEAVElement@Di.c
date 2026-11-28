/*
 * XREFs of ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x1803B27B0
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x1803B2478 (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddLabelSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAVElement@DirectUI@@@Z @ 0x1803B2320 (-AddLabelSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAVElement@DirectUI@@@Z.c)
 *     ?AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x1803B2848 (-AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@P.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PermissionsUI::AddSettingToPermissions(
        PermissionsUI *this,
        int (__fastcall ***a2)(struct ISetting *, GUID *, struct ISetting **),
        struct ISettingsProvider *a3,
        struct DirectUI::Element *a4)
{
  int (__fastcall **v4)(struct ISetting *, GUID *, struct ISetting **); // rax
  int (__fastcall *v8)(struct ISetting *, GUID *, struct ISetting **); // rbx
  PermissionsUI *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  struct ISetting *v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = this;
  v4 = *a2;
  v13 = 0LL;
  v8 = *v4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  if ( v8((struct ISetting *)a2, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v13) < 0 )
    v10 = PermissionsUI::AddLabelSettingToPermissions(v9, v13, a4);
  else
    v10 = PermissionsUI::AddToggleSettingToPermissions(v9, v13, a3, a4);
  v11 = v10;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return v11;
}
