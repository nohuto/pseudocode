/*
 * XREFs of ??_GPermissionsToggleController@@IEAAPEAXI@Z @ 0x1803B4260
 * Callers:
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1803B428C (-Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettings.c)
 *     ?OnListenerDetach@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1803B47E0 (-OnListenerDetach@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PermissionsToggleController@@IEAA@XZ @ 0x1803B4230 (--1PermissionsToggleController@@IEAA@XZ.c)
 */

PermissionsToggleController *__fastcall PermissionsToggleController::`scalar deleting destructor'(
        PermissionsToggleController *this)
{
  PermissionsToggleController::~PermissionsToggleController(this);
  operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
