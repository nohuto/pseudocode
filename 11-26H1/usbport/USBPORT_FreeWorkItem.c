/*
 * XREFs of USBPORT_FreeWorkItem @ 0x180026B50
 * Callers:
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 *     USBPORT_PnPAddDevice @ 0x1800352F0 (USBPORT_PnPAddDevice.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x1800432C0 (USBPORT_AllocateIrpWorkItem.c)
 *     USBPORT_ProcessIrpWorkItem @ 0x180043650 (USBPORT_ProcessIrpWorkItem.c)
 *     USBPORT_RuntimePMContextFree @ 0x180043F20 (USBPORT_RuntimePMContextFree.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_FreeWorkItem(struct _IO_WORKITEM *P)
{
  IoUninitializeWorkItem(P);
  ExFreePoolWithTag(P, 0x70627375u);
}
