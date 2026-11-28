/*
 * XREFs of IppStartUnicastAddressTimer @ 0x1C0087DE8
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0038AF4 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppAddressSetTimeout @ 0x1C0054930 (IppAddressSetTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0083C88 (IppHandleAddressLifetimeTimeout.c)
 *     IppRestartDad @ 0x1C00879E8 (IppRestartDad.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C00557F0 (TtStartTimerEx.c)
 */

void __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 696), a2 + 112, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
