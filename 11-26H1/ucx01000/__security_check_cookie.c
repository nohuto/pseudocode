/*
 * XREFs of __security_check_cookie @ 0x140024800
 * Callers:
 *     UsbDevice_DisableFromHub @ 0x140001120 (UsbDevice_DisableFromHub.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x140001274 (Controller_PurgeTransportChangeNotifications.c)
 *     UsbDevice_ResetFromHub @ 0x140001CD0 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002690 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x140003BB8 (UsbDevice_EndpointsConfigureFromHub.c)
 *     McTemplateK0ppqp_EtwWriteTransfer @ 0x140003E98 (McTemplateK0ppqp_EtwWriteTransfer.c)
 *     McTemplateK0pppqqQ6_EtwWriteTransfer @ 0x140004264 (McTemplateK0pppqqQ6_EtwWriteTransfer.c)
 *     Etw_TransferXrbDispatch @ 0x140004530 (Etw_TransferXrbDispatch.c)
 *     McTemplateK0pppn_EtwWriteTransfer @ 0x140004D38 (McTemplateK0pppn_EtwWriteTransfer.c)
 *     Etw_ClassVendorUrbDispatch @ 0x140005158 (Etw_ClassVendorUrbDispatch.c)
 *     Etw_ControlTransferExUrbDispatch @ 0x1400054C8 (Etw_ControlTransferExUrbDispatch.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x140005654 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x1400056D0 (McTemplateK0ppqq_EtwWriteTransfer.c)
 *     McTemplateK0ppppphnNR5q_EtwWriteTransfer @ 0x140005760 (McTemplateK0ppppphnNR5q_EtwWriteTransfer.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x140005860 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_IsochTransfer @ 0x140005AB0 (UrbHandler_USBPORTStyle_Legacy_IsochTransfer.c)
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x140005E50 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     Etw_UrbComplete @ 0x1400064E0 (Etw_UrbComplete.c)
 *     McTemplateK0pppppnq_EtwWriteTransfer @ 0x1400067C0 (McTemplateK0pppppnq_EtwWriteTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x140006890 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x140006B00 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     Xrb_ProcessSubmitUrbIoctl @ 0x140006D40 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1400074B0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessURB @ 0x1400085F0 (Xrb_ProcessURB.c)
 *     RootHub_EvtControlTxHandler @ 0x140009860 (RootHub_EvtControlTxHandler.c)
 *     RootHub_EvtInterruptTxHandler @ 0x14000A7D0 (RootHub_EvtInterruptTxHandler.c)
 *     McTemplateK0ppz_EtwWriteTransfer @ 0x14000B02C (McTemplateK0ppz_EtwWriteTransfer.c)
 *     Etw_GetSetDescriptorUrbDispatch @ 0x14000B30C (Etw_GetSetDescriptorUrbDispatch.c)
 *     McTemplateK0pqqqqqqqsssz_EtwWriteTransfer @ 0x14000C3B4 (McTemplateK0pqqqqqqqsssz_EtwWriteTransfer.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x14000D810 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     Etw_EnableCallback @ 0x14000E180 (Etw_EnableCallback.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E510 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x14000FA50 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     UsbDevice_Create @ 0x14000FC00 (UsbDevice_Create.c)
 *     UsbDevice_EvtRemoteWakeRequestCancel @ 0x140012040 (UsbDevice_EvtRemoteWakeRequestCancel.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1400124B4 (McTemplateK0_EtwWriteTransfer.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x140012650 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     Etw_GetMsFeatureUrbDispatch @ 0x140012BC8 (Etw_GetMsFeatureUrbDispatch.c)
 *     Etw_GetStatusUrbDispatch @ 0x140013F14 (Etw_GetStatusUrbDispatch.c)
 *     DriverEntry @ 0x140014FD0 (DriverEntry.c)
 *     wil_details_RecordCachedUsage @ 0x1400161A4 (wil_details_RecordCachedUsage.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x140017864 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_StaticPdoSetup @ 0x140018160 (RootHub_StaticPdoSetup.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x140019EB8 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     UsbDevice_GetUsbDeviceCharacteristics @ 0x14001A768 (UsbDevice_GetUsbDeviceCharacteristics.c)
 *     Endpoint_SetPriority @ 0x14001BB70 (Endpoint_SetPriority.c)
 *     Controller_GetTransportCharacteristics @ 0x14001C778 (Controller_GetTransportCharacteristics.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x14001CD34 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x14001D474 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     UcxControllerGetDeviceCapabilities @ 0x14001D9F8 (UcxControllerGetDeviceCapabilities.c)
 *     _UcxControllerCreate @ 0x14001E020 (_UcxControllerCreate.c)
 *     Etw_GetConfigurationUrbDispatch @ 0x140022A88 (Etw_GetConfigurationUrbDispatch.c)
 *     Etw_GetInterfaceUrbDispatch @ 0x140022B84 (Etw_GetInterfaceUrbDispatch.c)
 *     Etw_SetClearFeatureUrbDispatch @ 0x140022C80 (Etw_SetClearFeatureUrbDispatch.c)
 *     Wmi_Create @ 0x140023598 (Wmi_Create.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x140023F7C (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     __GSHandlerCheckCommon @ 0x1400246CC (__GSHandlerCheckCommon.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x140033950 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x140033A08 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x140033BC4 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x140034100 (wil_details_PopulateInitialConfiguredFeatureStates.c)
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
