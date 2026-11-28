/*
 * XREFs of HIDSM_AddHidsmEvent @ 0x180011484
 * Callers:
 *     HidpFdoPowerCompletion @ 0x180010120 (HidpFdoPowerCompletion.c)
 *     HidpIdleNotificationRequestComplete @ 0x1800109B0 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x180010DB4 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1800110C4 (HidpFdoSendDxIrpsToAllPDOs.c)
 *     HidpAsynchronousCallCompletion @ 0x180012D90 (HidpAsynchronousCallCompletion.c)
 *     HidpFdoSendIdleIrp @ 0x180017B14 (HidpFdoSendIdleIrp.c)
 *     HidpFdoPowerDownPoCompletion @ 0x18001B660 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x18001B6A0 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoPowerUpPoCompletion @ 0x18001B7A0 (HidpFdoPowerUpPoCompletion.c)
 *     HidpFdoWaitWakeComplete @ 0x18001B7F0 (HidpFdoWaitWakeComplete.c)
 *     HidpFdoRemoveDevice @ 0x18003B318 (HidpFdoRemoveDevice.c)
 *     HidpFdoPnp @ 0x18003E66C (HidpFdoPnp.c)
 *     HidpFdoStartDevice @ 0x180042EF8 (HidpFdoStartDevice.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1800114A0 (HIDSM_AddEvent.c)
 */

__int64 __fastcall HIDSM_AddHidsmEvent(__int64 a1)
{
  return HIDSM_AddEvent((PVOID)(a1 + 704));
}
