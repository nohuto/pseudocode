/*
 * XREFs of ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z
 * Callees:
 *     ?AddLabelSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAVElement@DirectUI@@@Z
 *     ?AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  unsigned int v10; // eax
  unsigned int v11; // ebx
  struct ISetting *v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = this;
  v4 = *a2;
  v13 = 0LL;
  v8 = *v4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  if ( v8((struct ISetting *)a2, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v13) < 0 )
  {
    v10 = PermissionsUI::AddLabelSettingToPermissions(v9, v13, a4);
  }
  else
  {
    v10 = PermissionsUI::AddToggleSettingToPermissions(v9, v13, a3, a4);
  }
  v11 = v10;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return v11;
}
