/*
 * XREFs of USBPORT_AsyncTimerDpcHighRes @ 0x18003F600
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AsyncTimerDpc @ 0x18003F370 (USBPORT_AsyncTimerDpc.c)
 */

void __fastcall USBPORT_AsyncTimerDpcHighRes(__int64 a1, char *a2)
{
  USBPORT_AsyncTimerDpc(0LL, a2, 0LL, 0LL);
}
