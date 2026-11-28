/*
 * XREFs of ??1CSafeElementProxy@@MEAA@XZ @ 0x18045EF48
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x18045EF6C (--1SettingsController@@MEAA@XZ.c)
 *     ??_ECSafeElementProxy@@MEAAPEAXI@Z @ 0x18045F120 (--_ECSafeElementProxy@@MEAAPEAXI@Z.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x180462D40 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??_EPermissionsController@@MEAAPEAXI@Z @ 0x18059FA20 (--_EPermissionsController@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementProxy::~CSafeElementProxy(CSafeElementProxy *this)
{
  _QWORD *v1; // rcx

  *(_QWORD *)this = &CSafeElementProxy::`vftable';
  v1 = (_QWORD *)((char *)this + 8);
  *v1 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)v1);
}
