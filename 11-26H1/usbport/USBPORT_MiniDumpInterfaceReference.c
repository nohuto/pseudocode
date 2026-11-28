/*
 * XREFs of USBPORT_MiniDumpInterfaceReference @ 0x180031590
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x18000BE50 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_MiniDumpInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 7);
}
