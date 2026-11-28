/*
 * XREFs of USBPORTBUSIF_UsbdBusInterfaceReference @ 0x18000CB90
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x18000BE50 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORTBUSIF_UsbdBusInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 2);
}
