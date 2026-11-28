/*
 * XREFs of IppStartDadAnnouncementTimer @ 0x14012C7A8
 * Callers:
 *     IppDadAnnouncementTimeout @ 0x14001C6A0 (IppDadAnnouncementTimeout.c)
 *     IppRestartDadAnnouncements @ 0x14012C744 (IppRestartDadAnnouncements.c)
 * Callees:
 *     TtStartTimerEx @ 0x14001E420 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartDadAnnouncementTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 704), a2 + 144, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
