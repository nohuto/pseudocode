/*
 * XREFs of WaitForAndDeleteTimer @ 0x140042B00
 * Callers:
 *     NotifyUnloadConfiguration @ 0x14000C5A0 (NotifyUnloadConfiguration.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140039460 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140040454 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140041444 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WaitForAndDeleteTimer(PTP_TIMER *a1)
{
  TpSetTimer(*a1, 0LL, 0, 0);
  TpWaitForTimer(*a1, 1u);
  TpReleaseTimer(*a1);
  *a1 = 0LL;
}
