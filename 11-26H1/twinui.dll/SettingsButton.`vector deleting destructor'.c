/*
 * XREFs of ??_ESettingsButton@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SettingsButton@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SettingsButton *__fastcall SettingsButton::`vector deleting destructor'(SettingsButton *this, char a2)
{
  SettingsButton::~SettingsButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x180);
  }
  return this;
}
