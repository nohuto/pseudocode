/*
 * XREFs of ??_EAccountsSettingsController@@MEAAPEAXI@Z @ 0x180462E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x180462D40 (--1AccountsSettingsController@@MEAA@XZ.c)
 */

AccountsSettingsController *__fastcall AccountsSettingsController::`vector deleting destructor'(
        AccountsSettingsController *this,
        char a2)
{
  AccountsSettingsController::~AccountsSettingsController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
