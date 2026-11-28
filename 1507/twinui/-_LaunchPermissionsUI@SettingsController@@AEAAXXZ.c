/*
 * XREFs of ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x18045FE60
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18045FD00 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x18059EE68 (-Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 *     ?Show@PermissionsUI@@QEAAJXZ @ 0x18059F57C (-Show@PermissionsUI@@QEAAJXZ.c)
 */

void __fastcall SettingsController::_LaunchPermissionsUI(struct AppInfo **this)
{
  PermissionsUI *v1; // rdi
  PermissionsUI *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)PermissionsUI::Create(this[8], this[7], &v2) >= 0 )
  {
    v1 = v2;
    if ( (int)PermissionsUI::Show(v2) < 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 26) + 296LL))(*((_QWORD *)v1 + 26));
  }
}
