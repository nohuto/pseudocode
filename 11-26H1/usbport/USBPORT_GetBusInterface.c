/*
 * XREFs of USBPORT_GetBusInterface @ 0x18000AFEC
 * Callers:
 *     USBPORT_PdoPnP @ 0x180009338 (USBPORT_PdoPnP.c)
 * Callees:
 *     USBPORT_GetBusInterfaceUSBDI @ 0x18000B158 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORT_GetBusInterfaceHub @ 0x18000CC8C (USBPORT_GetBusInterfaceHub.c)
 *     USBPORT_BusifGetLocationInterface @ 0x180030F04 (USBPORT_BusifGetLocationInterface.c)
 *     USBPORT_GetBusForwardProgressInterface @ 0x18003111C (USBPORT_GetBusForwardProgressInterface.c)
 *     USBPORT_GetBusInterfaceHubSS @ 0x180031220 (USBPORT_GetBusInterfaceHubSS.c)
 *     USBPORT_GetBusMiniDumpInterface @ 0x18003130C (USBPORT_GetBusMiniDumpInterface.c)
 */

__int64 __fastcall USBPORT_GetBusInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx

  v3 = *(_QWORD *)(a3 + 184);
  v7 = *(_QWORD *)(v3 + 32);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &USB_BUS_INTERFACE_HUB_GUID, 0x10uLL) == 16 )
    return USBPORT_GetBusInterfaceHub(v8, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &USB_BUS_INTERFACE_USBDI_GUID, 0x10uLL) == 16 )
    return USBPORT_GetBusInterfaceUSBDI(a1, a2, v7, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &USB_BUS_INTERFACE_HUB_MINIDUMP_GUID, 0x10uLL) == 16 )
    return USBPORT_GetBusMiniDumpInterface(v10, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &USB_BUS_INTERFACE_HUB_SS_GUID, 0x10uLL) == 16 )
    return USBPORT_GetBusInterfaceHubSS(v11, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &GUID_PNP_LOCATION_INTERFACE, 0x10uLL) == 16 )
    return USBPORT_BusifGetLocationInterface(v12, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &USB_BUS_INTERFACE_HUB_FORWARD_PROGRESS_GUID, 0x10uLL) == 16 )
    return USBPORT_GetBusForwardProgressInterface(v13, a2, a3);
  return *(unsigned int *)(a3 + 48);
}
