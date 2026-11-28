/*
 * XREFs of ??1?$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAA@XZ @ 0x18013A44C
 * Callers:
 *     ??__Fwrapper@?1??Instance@TabletModeTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180167A40 (--__Fwrapper@-1--Instance@TabletModeTelemetry@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??_EMSAWindowManagerTelemetry@@UEAAPEAXI@Z @ 0x1801BF900 (--_EMSAWindowManagerTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int __fastcall wil::details::static_lazy<TabletModeTelemetry>::~static_lazy<TabletModeTelemetry>(__int64 a1)
{
  unsigned int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&`TabletModeTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (unsigned int)MSAWindowManagerTelemetry::`vector deleting destructor'(
                             (MSAWindowManagerTelemetry *)Context,
                             0);
  }
  return result;
}
