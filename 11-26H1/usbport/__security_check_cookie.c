/*
 * XREFs of __security_check_cookie @ 0x1800452C0
 * Callers:
 *     USBPORT_Xdpc_iSignal @ 0x180001740 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iMapTransfer @ 0x180001CC0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Xdpc_End @ 0x180002AC0 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1800060D0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x180007DA4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x180008C60 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_SimulateInterruptDpc @ 0x180008F60 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_EtwWriteHcData1 @ 0x18000DA60 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x18000E5B0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x18000F8A0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_SCT_VendorClassCommand @ 0x180010570 (USBPORT_SCT_VendorClassCommand.c)
 *     USBPORT_IsochTransfer @ 0x1800107B0 (USBPORT_IsochTransfer.c)
 *     USBPORT_IsrDpc @ 0x180010FF0 (USBPORT_IsrDpc.c)
 *     USBPORT_ControlTransfer @ 0x180012150 (USBPORT_ControlTransfer.c)
 *     USBPORT_BulkOrInterruptTransfer @ 0x180012330 (USBPORT_BulkOrInterruptTransfer.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1800129F0 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x180013000 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x180018F20 (USBPORT_ProcessURB.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18001C5D0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x18001EE20 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_EtwWriteHcData5 @ 0x18001F604 (USBPORT_EtwWriteHcData5.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x18001FDF8 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x180020E80 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x180021B20 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x180022030 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x180022590 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1800244CC (USBPORT_EtwWriteHcDeviceData4.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x180025178 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_EtwWriteHcDeviceData2 @ 0x180026540 (USBPORT_EtwWriteHcDeviceData2.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x180026624 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x180027EF4 (USBPORT_EtwWriteHcDeviceEndpointData6.c)
 *     MPf_GetHcCapabilities @ 0x180028C08 (MPf_GetHcCapabilities.c)
 *     USBPORT_GetGlobalHacks @ 0x18002ABD4 (USBPORT_GetGlobalHacks.c)
 *     USBPORT_HcReset @ 0x18002B530 (USBPORT_HcReset.c)
 *     USBPORT_IsCompanionController @ 0x18002B7D8 (USBPORT_IsCompanionController.c)
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x18002D130 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_GetControllerNodeInfo @ 0x18002ED7C (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_WmiLogEvent @ 0x18002EF74 (USBPORT_WmiLogEvent.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1800350EC (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1800351B4 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_FdoDevicePowerState @ 0x1800366C0 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x180038A58 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x180039CD0 (USBPORTSVC_InvalidateRootHub.c)
 *     USBPORT_CreateRootHubPdo @ 0x180039F64 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_HardResetRootPdo @ 0x18003A650 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x18003A7E8 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x18003A924 (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_AsyncTimerDpc @ 0x18003F370 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003F960 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData2 @ 0x18003FA38 (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_EtwWriteHcData3 @ 0x18003FB10 (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcDevice @ 0x18003FBF8 (USBPORT_EtwWriteHcDevice.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x18003FCB4 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPORT_EtwWriteHcDeviceData6 @ 0x18003FDB8 (USBPORT_EtwWriteHcDeviceData6.c)
 *     USBPORT_Initialize @ 0x180040170 (USBPORT_Initialize.c)
 *     USBPORT_UserGetControllerInfo_0 @ 0x1800417D0 (USBPORT_UserGetControllerInfo_0.c)
 *     USBPORT_UserSendOnePacket @ 0x180042154 (USBPORT_UserSendOnePacket.c)
 *     USBPORT_ValidateRootPortApi @ 0x180042758 (USBPORT_ValidateRootPortApi.c)
 *     USBPORT_RuntimePMRegister @ 0x180044110 (USBPORT_RuntimePMRegister.c)
 *     __GSHandlerCheckCommon @ 0x18004518C (__GSHandlerCheckCommon.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1800530E0 (USBPORT_MakeHcdDeviceName.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
