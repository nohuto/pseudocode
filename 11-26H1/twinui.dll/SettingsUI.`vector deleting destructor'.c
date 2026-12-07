/*
 * XREFs of ??_ESettingsUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SettingsUI@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SettingsUI *__fastcall SettingsUI::`vector deleting destructor'(SettingsUI *this, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = a2;
  SettingsUI::~SettingsUI(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x100);
  }
  return this;
}
