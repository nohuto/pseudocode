/*
 * XREFs of ??_ECSyncSettingsProvider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSyncSettingsProvider@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSyncSettingsProvider *__fastcall CSyncSettingsProvider::`vector deleting destructor'(
        CSyncSettingsProvider *this,
        char a2)
{
  CSyncSettingsProvider::~CSyncSettingsProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
