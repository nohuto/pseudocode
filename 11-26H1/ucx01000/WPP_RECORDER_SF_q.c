/*
 * XREFs of WPP_RECORDER_SF_q @ 0x14000DBA8
 * Callers:
 *     UsbDevice_DisableFromHub @ 0x140001120 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x140001830 (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x140001B74 (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UsbDevice_ResetFromHub @ 0x140001CD0 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1400020D0 (UsbDevice_ResetCompleteFromHcd.c)
 *     UsbDevice_AbortFromHub @ 0x140002258 (UsbDevice_AbortFromHub.c)
 *     UsbDevice_StartFromHub @ 0x140002530 (UsbDevice_StartFromHub.c)
 *     Endpoint_ResetCompleteFromHcd @ 0x1400025E4 (Endpoint_ResetCompleteFromHcd.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002690 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_PurgeFromHub @ 0x140003214 (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x140003BB8 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UcxEndpointStateEntryFunc_DeletingStale @ 0x140003F30 (UcxEndpointStateEntryFunc_DeletingStale.c)
 *     UcxEndpointStateEntryFunc_Deleting @ 0x140004320 (UcxEndpointStateEntryFunc_Deleting.c)
 *     RootHub_EvtControlTxHandler @ 0x140009860 (RootHub_EvtControlTxHandler.c)
 *     RootHub_PortChanged @ 0x14000AC3C (RootHub_PortChanged.c)
 *     UsbDevice_PendingOperationCompleteByEndpoint @ 0x14000C1AC (UsbDevice_PendingOperationCompleteByEndpoint.c)
 *     DefaultEndpoint_Create @ 0x14000D360 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x14000D540 (Endpoint_Create.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x14000D810 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     RootHub_Pdo_EvtDeviceEnableWakeAtBus @ 0x14000DAE0 (RootHub_Pdo_EvtDeviceEnableWakeAtBus.c)
 *     _UcxEndpointNeedToCancelTransfers @ 0x14000DCB0 (_UcxEndpointNeedToCancelTransfers.c)
 *     Controller_QueryUsbCapability @ 0x14000EC48 (Controller_QueryUsbCapability.c)
 *     UsbDevice_CompleteUsbDeviceStartToHub @ 0x14000F7A0 (UsbDevice_CompleteUsbDeviceStartToHub.c)
 *     UsbDevice_CompleteUsbDeviceAbortToHub @ 0x140010090 (UsbDevice_CompleteUsbDeviceAbortToHub.c)
 *     UsbDevice_CompleteUsbDevicePurgeToHub @ 0x140010310 (UsbDevice_CompleteUsbDevicePurgeToHub.c)
 *     Controller_StopIdleSynchronous @ 0x140010910 (Controller_StopIdleSynchronous.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x140011130 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x140011540 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 *     UsbDevice_ForwardEndpointsConfigureToHcd @ 0x140011AC0 (UsbDevice_ForwardEndpointsConfigureToHcd.c)
 *     UsbDevice_ForwardResetToHcd @ 0x140011C20 (UsbDevice_ForwardResetToHcd.c)
 *     UsbDevice_CompleteEndpointsConfigure @ 0x140011CB0 (UsbDevice_CompleteEndpointsConfigure.c)
 *     UsbDevice_CompleteResetIrp @ 0x140012170 (UsbDevice_CompleteResetIrp.c)
 *     UsbDevice_CompleteEnable @ 0x140012300 (UsbDevice_CompleteEnable.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x140012500 (Controller_AreSuperspeedStreamsSupported.c)
 *     UsbDevice_ForwardDisableToHcd @ 0x140012B00 (UsbDevice_ForwardDisableToHcd.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x140012FA8 (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_PendEndpointsConfigureDueToControllerReset @ 0x1400145B0 (UsbDevice_PendEndpointsConfigureDueToControllerReset.c)
 *     _UcxControllerSetFailed @ 0x140014670 (_UcxControllerSetFailed.c)
 *     Ucx_EvtDriverUnload @ 0x140015A70 (Ucx_EvtDriverUnload.c)
 *     RootHub_AddEndpoint @ 0x1400163D8 (RootHub_AddEndpoint.c)
 *     UsbDevice_PendDisableRequestDueToControllerReset @ 0x14001A9B0 (UsbDevice_PendDisableRequestDueToControllerReset.c)
 *     UsbDevice_PendResetRequestDueToControllerReset @ 0x14001AA50 (UsbDevice_PendResetRequestDueToControllerReset.c)
 *     _UcxUsbDeviceRemoteWakeNotification @ 0x14001ADD0 (_UcxUsbDeviceRemoteWakeNotification.c)
 *     Endpoint_Create_V2 @ 0x14001B080 (Endpoint_Create_V2.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x14001B3C0 (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ResetNotificationTimer @ 0x14001BA60 (Endpoint_ResetNotificationTimer.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x14001CBF8 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     _UcxControllerCreate @ 0x14001E020 (_UcxControllerCreate.c)
 *     Usbd_BusQueryBusInformation @ 0x140020780 (Usbd_BusQueryBusInformation.c)
 *     StaticStreams_Create @ 0x140020BA0 (StaticStreams_Create.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1400221B0 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x140022680 (Xrb_SelectInterfaceAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x14000DBA8
 * Reason: Hex-Rays returned no pseudocode for 0x14000DBA8
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014000DBA8: mov     rax, rsp
 * 000000014000DBAB: mov     [rax+8], rbx
 * 000000014000DBAF: mov     [rax+10h], rbp
 * 000000014000DBB3: mov     [rax+18h], rsi
 * 000000014000DBB7: mov     [rax+20h], rdi
 * 000000014000DBBB: push    r14
 * 000000014000DBBD: sub     rsp, 40h
 * 000000014000DBC1: mov     ebp, r8d
 * 000000014000DBC4: mov     r14, rcx
 * 000000014000DBC7: mov     ebx, r8d
 * 000000014000DBCA: shr     rbx, 10h
 * 000000014000DBCE: movzx   esi, r9w
 * 000000014000DBD2: lea     r11d, [rbp-1]
 * 000000014000DBD6: movzx   edi, dl
 * 000000014000DBD9: mov     r10d, r11d
 * 000000014000DBDC: and     r11d, 1Fh
 * 000000014000DBE0: shr     r10, 5
 * 000000014000DBE4: lea     rax, [rbx+rbx*4]
 * 000000014000DBE8: and     r10d, 7FFh
 * 000000014000DBEF: lea     rax, [r10+rax*4]
 * 000000014000DBF3: mov     r10, cs:WPP_GLOBAL_Control
 * 000000014000DBFA: mov     eax, [r10+rax*4+2Ch]
 * 000000014000DBFF: bt      eax, r11d
 * 000000014000DC03: jnb     short loc_14000DC4D
 * 000000014000DC05: lea     rcx, [rbx+rbx*4]
 * 000000014000DC09: add     rcx, rcx
 * 000000014000DC0C: cmp     [r10+rcx*8+29h], dil
 * 000000014000DC11: jb      short loc_14000DC4D
 * 000000014000DC13: mov     rax, cs:pfnWppTraceMessage
 * 000000014000DC1A: lea     rdx, [rsp+48h+arg_28]
 * 000000014000DC1F: mov     r8, [rsp+48h+arg_20]
 * 000000014000DC24: mov     r9d, esi
 * 000000014000DC27: mov     rcx, [r10+rcx*8+18h]
 * 000000014000DC2C: mov     [rsp+48h+var_18], 0
 * 000000014000DC35: mov     [rsp+48h+var_20], 8
 * 000000014000DC3E: mov     [rsp+48h+var_28], rdx
 * 000000014000DC43: mov     edx, 2Bh ; '+'
 * 000000014000DC48: call    _guard_dispatch_icall
 * 000000014000DC4D: mov     r9, [rsp+48h+arg_20]
 * 000000014000DC52: lea     rax, [rsp+48h+arg_28]
 * 000000014000DC57: mov     [rsp+48h+var_10], 0
 * 000000014000DC60: mov     r8d, ebp
 * 000000014000DC63: mov     [rsp+48h+var_18], 8
 * 000000014000DC6C: mov     edx, edi
 * 000000014000DC6E: mov     [rsp+48h+var_20], rax
 * 000000014000DC73: mov     rcx, r14
 * 000000014000DC76: mov     word ptr [rsp+48h+var_28], si
 * 000000014000DC7B: call    cs:__imp_WppAutoLogTrace
 * 000000014000DC82: nop     dword ptr [rax+rax+00h]
 * 000000014000DC87: mov     rbx, [rsp+48h+arg_0]
 * 000000014000DC8C: mov     rbp, [rsp+48h+arg_8]
 * 000000014000DC91: mov     rsi, [rsp+48h+arg_10]
 * 000000014000DC96: mov     rdi, [rsp+48h+arg_18]
 * 000000014000DC9B: add     rsp, 40h
 * 000000014000DC9F: pop     r14
 * 000000014000DCA1: retn
 */
