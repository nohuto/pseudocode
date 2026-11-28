/*
 * XREFs of ??1?$static_lazy@VCLauncherTelemetry@@@details@wil@@QEAA@XZ @ 0x18005EB84
 * Callers:
 *     ??__Fwrapper@?1??Instance@CLauncherTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180167800 (--__Fwrapper@-1--Instance@CLauncherTelemetry@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??_ECLauncherLogging@@UEAAPEAXI@Z @ 0x18005EC60 (--_ECLauncherLogging@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall wil::details::static_lazy<CLauncherTelemetry>::~static_lazy<CLauncherTelemetry>(__int64 a1)
{
  unsigned int result; // eax
  void *(__fastcall *v2)(CLauncherLogging *__hidden, unsigned int); // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  CLauncherLogging *v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a1;
  result = InitOnceBeginInitialize(&`CLauncherTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v3, (LPVOID *)&v4);
  if ( result && !(_DWORD)v3 )
  {
    v2 = *(void *(__fastcall **)(CLauncherLogging *__hidden, unsigned int))(*(_QWORD *)v4 + 24LL);
    if ( v2 == CLauncherLogging::`vector deleting destructor' )
      return (unsigned int)CLauncherLogging::`vector deleting destructor'(v4, 0);
    else
      return (__int64)v2(v4, 0);
  }
  return result;
}
