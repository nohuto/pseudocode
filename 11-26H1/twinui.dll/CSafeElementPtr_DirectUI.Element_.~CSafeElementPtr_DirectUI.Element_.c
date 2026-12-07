/*
 * XREFs of ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ
 * Callers:
 *     ??1AccountsSettingsController@@MEAA@XZ
 *     ??1PermissionsController@@MEAA@XZ
 *     ??1SettingsController@@MEAA@XZ
 *     ??_ECSafeElementProxy@@MEAAPEAXI@Z
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ
 */

__int64 __fastcall CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>(_QWORD *a1)
{
  *a1 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  return CSafeElementPtr<DirectUI::Element>::Unassign((__int64)a1);
}
