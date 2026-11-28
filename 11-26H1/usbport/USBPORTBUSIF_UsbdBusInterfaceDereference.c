/*
 * XREFs of USBPORTBUSIF_UsbdBusInterfaceDereference @ 0x1800309D0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x18000BE50 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORTBUSIF_UsbdBusInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 3);
}
