/*
 * XREFs of ??_EAccountsSettingsController@@MEAAPEAXI@Z @ 0x1802E9DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1802E9CD0 (--1AccountsSettingsController@@MEAA@XZ.c)
 */

AccountsSettingsController *__fastcall AccountsSettingsController::`vector deleting destructor'(
        AccountsSettingsController *this,
        char a2)
{
  AccountsSettingsController::~AccountsSettingsController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xF0);
  return this;
}
