/*
 * XREFs of IppStartUnicastAddressTimer @ 0x14011E114
 * Callers:
 *     IppAddressSetTimeout @ 0x14001CE50 (IppAddressSetTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     IppRestartDad @ 0x1400981C4 (IppRestartDad.c)
 *     IppProcessDadCompletion @ 0x14011E0D4 (IppProcessDadCompletion.c)
 * Callees:
 *     TtStartTimerEx @ 0x14001E420 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 696), a2 + 112, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
