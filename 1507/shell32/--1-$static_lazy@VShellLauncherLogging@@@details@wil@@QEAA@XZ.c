/*
 * XREFs of ??1?$static_lazy@VShellLauncherLogging@@@details@wil@@QEAA@XZ @ 0x180156664
 * Callers:
 *     ??__Fwrapper@?1??Instance@ShellLauncherLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801781D0 (--__Fwrapper@-1--Instance@ShellLauncherLogging@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall wil::details::static_lazy<ShellLauncherLogging>::~static_lazy<ShellLauncherLogging>(__int64 a1)
{
  int result; // eax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1;
  result = InitOnceBeginInitialize(&`ShellLauncherLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v2, &v3);
  if ( result )
  {
    if ( !(_DWORD)v2 )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
  }
  return result;
}
