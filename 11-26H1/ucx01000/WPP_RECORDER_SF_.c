/*
 * XREFs of WPP_RECORDER_SF_ @ 0x140015C58
 * Callers:
 *     Usbd_BusQueryBusTime @ 0x140008CF0 (Usbd_BusQueryBusTime.c)
 *     RootHub_EvtInterruptTxHandler @ 0x14000A7D0 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_PortChanged @ 0x14000AC3C (RootHub_PortChanged.c)
 *     Controller_ForwardProgressWorkItemAllocate @ 0x14000BF14 (Controller_ForwardProgressWorkItemAllocate.c)
 *     _UcxStaticStreamsSetStreamInfo @ 0x14000DE10 (_UcxStaticStreamsSetStreamInfo.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E510 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_QueryUsbCapability @ 0x14000EC48 (Controller_QueryUsbCapability.c)
 *     UsbDevice_Create @ 0x14000FC00 (UsbDevice_Create.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x140011F2C (UsbDevice_UnregisterCompositeDevice.c)
 *     RootHub_Pdo_GetLocationString @ 0x140012410 (RootHub_Pdo_GetLocationString.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x140012500 (Controller_AreSuperspeedStreamsSupported.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x140012FA8 (UsbDevice_RegisterCompositeDevice.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus @ 0x140013C70 (UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x140014798 (Endpoint_StaticStreamsEnableUrb.c)
 *     DriverEntry @ 0x140014FD0 (DriverEntry.c)
 *     Ucx_ClassBindClient @ 0x1400157E0 (Ucx_ClassBindClient.c)
 *     Ucx_ClassDeinitialize @ 0x140015930 (Ucx_ClassDeinitialize.c)
 *     Ucx_ClassInitialize @ 0x140015980 (Ucx_ClassInitialize.c)
 *     Ucx_ClassUnbindClient @ 0x1400159E0 (Ucx_ClassUnbindClient.c)
 *     RootHub_StaticPdoSetup @ 0x140018160 (RootHub_StaticPdoSetup.c)
 *     Endpoint_Create_V2 @ 0x14001B080 (Endpoint_Create_V2.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x14001BC04 (Endpoint_StaticStreamsDisableUrb.c)
 *     Controller_FreeDumpData @ 0x14001C608 (Controller_FreeDumpData.c)
 *     Controller_GetDumpData @ 0x14001C69C (Controller_GetDumpData.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x14001CBF8 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Controller_SetIdStrings @ 0x14001D0EC (Controller_SetIdStrings.c)
 *     _UcxControllerCreate @ 0x14001E020 (_UcxControllerCreate.c)
 *     _UcxControllerSetIdStrings @ 0x14001F6C0 (_UcxControllerSetIdStrings.c)
 *     Usbd_BusQueryBusInformation @ 0x140020780 (Usbd_BusQueryBusInformation.c)
 *     Usbd_BusQueryBusTimeEx @ 0x1400209F0 (Usbd_BusQueryBusTimeEx.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1400221B0 (Xrb_SelectConfigAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x140015C58
 * Reason: Hex-Rays returned no pseudocode for 0x140015C58
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140015C58: mov     rax, rsp
 * 0000000140015C5B: mov     [rax+8], rbx
 * 0000000140015C5F: mov     [rax+10h], rbp
 * 0000000140015C63: mov     [rax+18h], rsi
 * 0000000140015C67: mov     [rax+20h], rdi
 * 0000000140015C6B: push    r14
 * 0000000140015C6D: sub     rsp, 30h
 * 0000000140015C71: mov     ebp, r8d
 * 0000000140015C74: mov     r14, rcx
 * 0000000140015C77: mov     ebx, r8d
 * 0000000140015C7A: shr     rbx, 10h
 * 0000000140015C7E: movzx   esi, r9w
 * 0000000140015C82: lea     r11d, [rbp-1]
 * 0000000140015C86: movzx   edi, dl
 * 0000000140015C89: mov     r10d, r11d
 * 0000000140015C8C: and     r11d, 1Fh
 * 0000000140015C90: shr     r10, 5
 * 0000000140015C94: lea     rax, [rbx+rbx*4]
 * 0000000140015C98: and     r10d, 7FFh
 * 0000000140015C9F: lea     rax, [r10+rax*4]
 * 0000000140015CA3: mov     r10, cs:WPP_GLOBAL_Control
 * 0000000140015CAA: mov     eax, [r10+rax*4+2Ch]
 * 0000000140015CAF: bt      eax, r11d
 * 0000000140015CB3: jnb     short loc_140015CEA
 * 0000000140015CB5: lea     rcx, [rbx+rbx*4]
 * 0000000140015CB9: add     rcx, rcx
 * 0000000140015CBC: cmp     [r10+rcx*8+29h], dil
 * 0000000140015CC1: jb      short loc_140015CEA
 * 0000000140015CC3: mov     rax, cs:pfnWppTraceMessage
 * 0000000140015CCA: mov     r9d, esi
 * 0000000140015CCD: mov     r8, [rsp+38h+arg_20]
 * 0000000140015CD2: mov     edx, 2Bh ; '+'
 * 0000000140015CD7: mov     rcx, [r10+rcx*8+18h]
 * 0000000140015CDC: mov     [rsp+38h+var_18], 0
 * 0000000140015CE5: call    _guard_dispatch_icall
 * 0000000140015CEA: mov     r9, [rsp+38h+arg_20]
 * 0000000140015CEF: mov     r8d, ebp
 * 0000000140015CF2: mov     [rsp+38h+var_10], 0
 * 0000000140015CFB: mov     edx, edi
 * 0000000140015CFD: mov     rcx, r14
 * 0000000140015D00: mov     word ptr [rsp+38h+var_18], si
 * 0000000140015D05: call    cs:__imp_WppAutoLogTrace
 * 0000000140015D0C: nop     dword ptr [rax+rax+00h]
 * 0000000140015D11: mov     rbx, [rsp+38h+arg_0]
 * 0000000140015D16: mov     rbp, [rsp+38h+arg_8]
 * 0000000140015D1B: mov     rsi, [rsp+38h+arg_10]
 * 0000000140015D20: mov     rdi, [rsp+38h+arg_18]
 * 0000000140015D25: add     rsp, 30h
 * 0000000140015D29: pop     r14
 * 0000000140015D2B: retn
 */
