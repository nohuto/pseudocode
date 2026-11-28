/*
 * XREFs of USBPORT_IsLinked @ 0x180023668
 * Callers:
 *     USBPORT_Xdpc_iSignal @ 0x180001740 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1800060D0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x18000E5B0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x18000F8A0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_IsrDpc @ 0x180010FF0 (USBPORT_IsrDpc.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1800129F0 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x180013000 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180015B90 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Xdpc_iSetState @ 0x180021590 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x180032D40 (USBPORT_AxCsqRemoveIrp.c)
 * Callees:
 *     <none>
 */

char __fastcall USBPORT_IsLinked(_QWORD *a1)
{
  char result; // al

  result = 0;
  if ( *a1 )
  {
    if ( a1[1] )
      return 1;
  }
  return result;
}
