/*
 * XREFs of USBPORT_ForwardProgressInterfaceDereference @ 0x1800310E0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x18000BE50 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_ForwardProgressInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 12);
}
