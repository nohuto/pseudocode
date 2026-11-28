/*
 * XREFs of ??1?$static_lazy@VLibraryTelemetry@@@details@wil@@QEAA@XZ @ 0x1801566EC
 * Callers:
 *     ??__Fwrapper@?1??Instance@LibraryTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180178090 (--__Fwrapper@-1--Instance@LibraryTelemetry@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x180272C20 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int wil::details::static_lazy<LibraryTelemetry>::~static_lazy<LibraryTelemetry>()
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`LibraryTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)FileExplorerTelemetry::`vector deleting destructor'((FileExplorerTelemetry *)Context, 0);
  }
  return result;
}
