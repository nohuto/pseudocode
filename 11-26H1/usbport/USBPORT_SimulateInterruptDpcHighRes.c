/*
 * XREFs of USBPORT_SimulateInterruptDpcHighRes @ 0x180008F40
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SimulateInterruptDpc @ 0x180008F60 (USBPORT_SimulateInterruptDpc.c)
 */

void __fastcall USBPORT_SimulateInterruptDpcHighRes(__int64 a1, void *a2)
{
  USBPORT_SimulateInterruptDpc(0LL, a2, 0LL, 0LL);
}
