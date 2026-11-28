/*
 * XREFs of USBPORT_EndpointFromHandle @ 0x180013DF0
 * Callers:
 *     USBPORT_Core_iAbortEndpoint @ 0x1800012CC (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_iMapTransfer @ 0x180001CC0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x180008C60 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x18000AE10 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x18000B420 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORT_AbortAllTransfers @ 0x18000D2C4 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x18000D3A4 (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x18000DC98 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x18000DF0C (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x180011FA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Core_TimeoutAllTransfers @ 0x180013B30 (USBPORT_Core_TimeoutAllTransfers.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x180014FB0 (USBPORTSVC_CompleteIsoTransfer.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1800153F0 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180015B90 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iCheckAbortList @ 0x180018260 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_ProcessURB @ 0x180018F20 (USBPORT_ProcessURB.c)
 *     USBPORT_SendCommand @ 0x18001CA10 (USBPORT_SendCommand.c)
 *     USBPORT_RundownHostController @ 0x18001F200 (USBPORT_RundownHostController.c)
 *     USBPORT_InitializeDevice @ 0x18001FA10 (USBPORT_InitializeDevice.c)
 *     USBPORT_AddPipeHandle @ 0x180020338 (USBPORT_AddPipeHandle.c)
 *     USBPORT_InternalOpenInterface @ 0x180023D9C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_CloneDevice @ 0x180025938 (USBPORT_CloneDevice.c)
 *     USBPORT_Core_iEndpointPaused @ 0x180026070 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_Core_iEndpointActive @ 0x1800262A0 (USBPORT_Core_iEndpointActive.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x180026740 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x180031C9C (USBPORT_Split_iCancelParentTransfer.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x180032D40 (USBPORT_AxCsqRemoveIrp.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x18003A488 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_AllocateForwardProgressContext @ 0x18003D77C (USBPORT_AllocateForwardProgressContext.c)
 *     USBPORT_SendCommandEx @ 0x18003E89C (USBPORT_SendCommandEx.c)
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall USBPORT_EndpointFromHandle(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR result; // rax

  if ( *(_DWORD *)(BugCheckParameter2 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x66725045uLL, 0LL);
  result = *(_QWORD *)(BugCheckParameter2 + 24);
  if ( *(_DWORD *)(result + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, result, 0x50456368uLL, 0LL);
  return result;
}
