/*
 * XREFs of ??_EAppCrashUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppCrashUI@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AppCrashUI *__fastcall AppCrashUI::`vector deleting destructor'(AppCrashUI *this, char a2)
{
  AppCrashUI::~AppCrashUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x108);
  }
  return this;
}
