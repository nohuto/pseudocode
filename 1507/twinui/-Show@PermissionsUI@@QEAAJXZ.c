/*
 * XREFs of ?Show@PermissionsUI@@QEAAJXZ @ 0x18059F57C
 * Callers:
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x18045FE60 (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall PermissionsUI::Show(PermissionsUI *this)
{
  DirectUI::Element::SetVisible(this, 1);
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 272LL))(*((_QWORD *)this + 26));
}
