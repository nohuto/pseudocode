/*
 * XREFs of ??_ESettingsButton@@UEAAPEAXI@Z @ 0x1802E4C40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SettingsButton@@UEAA@XZ @ 0x1802E4B84 (--1SettingsButton@@UEAA@XZ.c)
 */

SettingsButton *__fastcall SettingsButton::`vector deleting destructor'(SettingsButton *this, char a2)
{
  SettingsButton::~SettingsButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x180);
  return this;
}
