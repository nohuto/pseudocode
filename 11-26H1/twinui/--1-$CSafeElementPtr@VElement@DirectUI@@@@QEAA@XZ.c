/*
 * XREFs of ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x18028A0DC
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x1802E58BC (--1SettingsController@@MEAA@XZ.c)
 *     ??_ECSafeElementProxy@@MEAAPEAXI@Z @ 0x1802E5A40 (--_ECSafeElementProxy@@MEAAPEAXI@Z.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1802E9CD0 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1PermissionsController@@MEAA@XZ @ 0x1803B342C (--1PermissionsController@@MEAA@XZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1800C7E6C (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>(_QWORD *a1)
{
  *a1 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)a1);
}
