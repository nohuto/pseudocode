/*
 * XREFs of USBPORT_HubSelectiveSuspendInterfaceReference @ 0x180031450
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x18000BE50 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_HubSelectiveSuspendInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 9);
}
