/*
 * XREFs of ??1?$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAA@XZ @ 0x1800636B0
 * Callers:
 *     ??__Fwrapper@?1??Instance@ErrorHandlingHelpers@wil@@KAPEAV12@XZ@YAXXZ @ 0x180167630 (--__Fwrapper@-1--Instance@ErrorHandlingHelpers@wil@@KAPEAV12@XZ@YAXXZ.c)
 * Callees:
 *     ??_ECLauncherLogging@@UEAAPEAXI@Z @ 0x18005EC60 (--_ECLauncherLogging@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall wil::details::static_lazy<wil::ErrorHandlingHelpers>::~static_lazy<wil::ErrorHandlingHelpers>(
        __int64 a1)
{
  unsigned int result; // eax
  CLauncherLogging *(__fastcall *v2)(CLauncherLogging *, char); // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  CLauncherLogging *v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a1;
  result = InitOnceBeginInitialize(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, (PBOOL)&v3, (LPVOID *)&v4);
  if ( result && !(_DWORD)v3 )
  {
    v2 = *(CLauncherLogging *(__fastcall **)(CLauncherLogging *, char))(*(_QWORD *)v4 + 24LL);
    if ( v2 == CLauncherLogging::`vector deleting destructor' )
      return (unsigned int)CLauncherLogging::`vector deleting destructor'(v4, 0);
    else
      return (__int64)v2(v4, 0);
  }
  return result;
}
