/*
 * XREFs of USBPORT_MiniDumpInterfaceDereference @ 0x180031570
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x18000BE50 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_MiniDumpInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 8);
}
