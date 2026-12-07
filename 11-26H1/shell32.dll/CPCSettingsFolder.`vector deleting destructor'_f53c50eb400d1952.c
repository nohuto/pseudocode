/*
 * XREFs of ??_ECPCSettingsFolder@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECPCSettingsFolder@@WFA@EAAPEAXI@Z
 * Callees:
 *     ??1CPCSettingsFolder@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPCSettingsFolder *__fastcall CPCSettingsFolder::`vector deleting destructor'(CPCSettingsFolder *this, char a2)
{
  CPCSettingsFolder::~CPCSettingsFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return this;
}
