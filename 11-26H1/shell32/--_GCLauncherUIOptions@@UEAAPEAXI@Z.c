/*
 * XREFs of ??_GCLauncherUIOptions@@UEAAPEAXI@Z @ 0x180350900
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLauncherUIOptions@@UEAA@XZ @ 0x1802922DC (--1CLauncherUIOptions@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CLauncherUIOptions *__fastcall CLauncherUIOptions::`scalar deleting destructor'(CLauncherUIOptions *this, char a2)
{
  CLauncherUIOptions::~CLauncherUIOptions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
