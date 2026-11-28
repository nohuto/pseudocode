/*
 * XREFs of USBPORT_HubBusInterfaceDereference @ 0x1800313F0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x18000BE50 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_HubBusInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 5);
}
