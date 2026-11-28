/*
 * XREFs of ?_StopTimers@SharingUI@@AEAAXXZ @ 0x18049147C
 * Callers:
 *     ??1SharingUI@@EEAA@XZ @ 0x18048E0C4 (--1SharingUI@@EEAA@XZ.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048EB50 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180490BC4 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall SharingUI::_StopTimers(SharingUI *this)
{
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 520));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 544));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 568));
}
