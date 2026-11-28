/*
 * XREFs of USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18000913C
 * Callers:
 *     USBPORT_PassIrp @ 0x1800084D8 (USBPORT_PassIrp.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x180008C60 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_SimulateInterruptDpc @ 0x180008F60 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1800090F8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_PdoPnP @ 0x180009338 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 *     USBPORT_InvalidateController @ 0x18000AA60 (USBPORT_InvalidateController.c)
 *     USBPORT_SimulateInterrupt @ 0x18000ABC8 (USBPORT_SimulateInterrupt.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x180011FA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x18002D130 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_DispatchSystemControl @ 0x18002ECB8 (USBPORT_DispatchSystemControl.c)
 * Callees:
 *     USBPORT_Core_GetIoRequestFromObject @ 0x180018B90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018C38 (USBPORT_Core_FreeIoRequest.c)
 */

__int64 __fastcall USBPORT_Core_UnlinkAndFreeIoRequest(_QWORD *P)
{
  USBPORT_Core_GetIoRequestFromObject(P[2]);
  return USBPORT_Core_FreeIoRequest(P);
}
