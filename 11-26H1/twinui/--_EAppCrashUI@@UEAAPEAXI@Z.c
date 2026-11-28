/*
 * XREFs of ??_EAppCrashUI@@UEAAPEAXI@Z @ 0x1802ACC90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AppCrashUI@@UEAA@XZ @ 0x1802ACC58 (--1AppCrashUI@@UEAA@XZ.c)
 */

AppCrashUI *__fastcall AppCrashUI::`vector deleting destructor'(AppCrashUI *this, char a2)
{
  AppCrashUI::~AppCrashUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
