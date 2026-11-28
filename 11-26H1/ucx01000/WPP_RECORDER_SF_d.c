/*
 * XREFs of WPP_RECORDER_SF_d @ 0x140015F00
 * Callers:
 *     Controller_PurgeTransportChangeNotifications @ 0x140001274 (Controller_PurgeTransportChangeNotifications.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002690 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     Usbd_BusQueryBusTime @ 0x140008CF0 (Usbd_BusQueryBusTime.c)
 *     Controller_GetCurrentFrameNumber @ 0x1400090A0 (Controller_GetCurrentFrameNumber.c)
 *     RootHub_EvtControlTxHandler @ 0x140009860 (RootHub_EvtControlTxHandler.c)
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x14000A0C8 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     _UcxEndpointCreate @ 0x14000B490 (_UcxEndpointCreate.c)
 *     _UcxUsbDeviceCreate @ 0x14000C6A0 (_UcxUsbDeviceCreate.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x14000CCF0 (RootHub_EvtUSBDInterfaceRequest.c)
 *     DefaultEndpoint_Create @ 0x14000D360 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x14000D540 (Endpoint_Create.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x14000D810 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E510 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_QueryUsbCapability @ 0x14000EC48 (Controller_QueryUsbCapability.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x14000FA50 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     UsbDevice_Create @ 0x14000FC00 (UsbDevice_Create.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x140010B3C (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     _UcxStaticStreamsCreate @ 0x140010CD0 (_UcxStaticStreamsCreate.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x140012650 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     Controller_EvtDefaultIoDeviceControl @ 0x140012910 (Controller_EvtDefaultIoDeviceControl.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x140012FA8 (UsbDevice_RegisterCompositeDevice.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x140014798 (Endpoint_StaticStreamsEnableUrb.c)
 *     DriverEntry @ 0x140014FD0 (DriverEntry.c)
 *     RootHub_AddEndpoint @ 0x1400163D8 (RootHub_AddEndpoint.c)
 *     RootHub_AddUsbDeviceContext @ 0x140016884 (RootHub_AddUsbDeviceContext.c)
 *     RootHub_EvtIoDeviceControl @ 0x140017200 (RootHub_EvtIoDeviceControl.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1400173D0 (RootHub_Pdo_EvtPrepareHardware.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x140017864 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_StaticPdoSetup @ 0x140018160 (RootHub_StaticPdoSetup.c)
 *     _UcxRootHubCreate @ 0x140019580 (_UcxRootHubCreate.c)
 *     Endpoint_Create_V2 @ 0x14001B080 (Endpoint_Create_V2.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x14001BC04 (Endpoint_StaticStreamsDisableUrb.c)
 *     Controller_EnableForwardProgress @ 0x14001C034 (Controller_EnableForwardProgress.c)
 *     Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x14001C500 (Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl.c)
 *     Controller_GetTransportCharacteristics @ 0x14001C778 (Controller_GetTransportCharacteristics.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x14001CD34 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_SetIdStrings @ 0x14001D0EC (Controller_SetIdStrings.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x14001D474 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     _UcxControllerCreate @ 0x14001E020 (_UcxControllerCreate.c)
 *     StaticStreams_Create @ 0x140020BA0 (StaticStreams_Create.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x140021180 (USBPORTStyle_UsbFdoUserIoctl.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x140021638 (USBPORTStyle_UserGetBusStatistics0.c)
 *     Wmi_Create @ 0x140023598 (Wmi_Create.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x140015F00
 * Reason: Hex-Rays returned no pseudocode for 0x140015F00
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140015F00: mov     rax, rsp
 * 0000000140015F03: mov     [rax+8], rbx
 * 0000000140015F07: mov     [rax+10h], rbp
 * 0000000140015F0B: mov     [rax+18h], rsi
 * 0000000140015F0F: mov     [rax+20h], rdi
 * 0000000140015F13: push    r14
 * 0000000140015F15: sub     rsp, 40h
 * 0000000140015F19: mov     ebp, r8d
 * 0000000140015F1C: mov     r14, rcx
 * 0000000140015F1F: mov     ebx, r8d
 * 0000000140015F22: shr     rbx, 10h
 * 0000000140015F26: movzx   esi, r9w
 * 0000000140015F2A: lea     r11d, [rbp-1]
 * 0000000140015F2E: movzx   edi, dl
 * 0000000140015F31: mov     r10d, r11d
 * 0000000140015F34: and     r11d, 1Fh
 * 0000000140015F38: shr     r10, 5
 * 0000000140015F3C: lea     rax, [rbx+rbx*4]
 * 0000000140015F40: and     r10d, 7FFh
 * 0000000140015F47: lea     rax, [r10+rax*4]
 * 0000000140015F4B: mov     r10, cs:WPP_GLOBAL_Control
 * 0000000140015F52: mov     eax, [r10+rax*4+2Ch]
 * 0000000140015F57: bt      eax, r11d
 * 0000000140015F5B: jnb     short loc_140015FA5
 * 0000000140015F5D: lea     rcx, [rbx+rbx*4]
 * 0000000140015F61: add     rcx, rcx
 * 0000000140015F64: cmp     [r10+rcx*8+29h], dil
 * 0000000140015F69: jb      short loc_140015FA5
 * 0000000140015F6B: mov     rax, cs:pfnWppTraceMessage
 * 0000000140015F72: lea     rdx, [rsp+48h+arg_28]
 * 0000000140015F77: mov     r8, [rsp+48h+arg_20]
 * 0000000140015F7C: mov     r9d, esi
 * 0000000140015F7F: mov     rcx, [r10+rcx*8+18h]
 * 0000000140015F84: mov     [rsp+48h+var_18], 0
 * 0000000140015F8D: mov     [rsp+48h+var_20], 4
 * 0000000140015F96: mov     [rsp+48h+var_28], rdx
 * 0000000140015F9B: mov     edx, 2Bh ; '+'
 * 0000000140015FA0: call    _guard_dispatch_icall
 * 0000000140015FA5: mov     r9, [rsp+48h+arg_20]
 * 0000000140015FAA: lea     rax, [rsp+48h+arg_28]
 * 0000000140015FAF: mov     [rsp+48h+var_10], 0
 * 0000000140015FB8: mov     r8d, ebp
 * 0000000140015FBB: mov     [rsp+48h+var_18], 4
 * 0000000140015FC4: mov     edx, edi
 * 0000000140015FC6: mov     [rsp+48h+var_20], rax
 * 0000000140015FCB: mov     rcx, r14
 * 0000000140015FCE: mov     word ptr [rsp+48h+var_28], si
 * 0000000140015FD3: call    cs:__imp_WppAutoLogTrace
 * 0000000140015FDA: nop     dword ptr [rax+rax+00h]
 * 0000000140015FDF: mov     rbx, [rsp+48h+arg_0]
 * 0000000140015FE4: mov     rbp, [rsp+48h+arg_8]
 * 0000000140015FE9: mov     rsi, [rsp+48h+arg_10]
 * 0000000140015FEE: mov     rdi, [rsp+48h+arg_18]
 * 0000000140015FF3: add     rsp, 40h
 * 0000000140015FF7: pop     r14
 * 0000000140015FF9: retn
 */
