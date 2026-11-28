/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x14000CBC4
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002690 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_PrepareForControllerResetCallback @ 0x14000C5A0 (UsbDevice_PrepareForControllerResetCallback.c)
 *     _UcxUsbDeviceCreate @ 0x14000C6A0 (_UcxUsbDeviceCreate.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x14000CCF0 (RootHub_EvtUSBDInterfaceRequest.c)
 *     Controller_Address0OwnershipRelease @ 0x14000F5F0 (Controller_Address0OwnershipRelease.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x14000FA50 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x140011130 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x140011540 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 *     RootHub_AddEndpoint @ 0x1400163D8 (RootHub_AddEndpoint.c)
 *     RootHub_AddUsbDeviceContext @ 0x140016884 (RootHub_AddUsbDeviceContext.c)
 *     UsbDevice_EnableForwardProgress @ 0x14001A35C (UsbDevice_EnableForwardProgress.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x14001B4F8 (Endpoint_ProcessResetNotificationRequest.c)
 *     _UcxControllerCreate @ 0x14001E020 (_UcxControllerCreate.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1400221B0 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x140022680 (Xrb_SelectInterfaceAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x14000CBC4
 * Reason: Hex-Rays returned no pseudocode for 0x14000CBC4
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014000CBC4: mov     [rsp+arg_0], rbx
 * 000000014000CBC9: mov     [rsp+arg_8], rbp
 * 000000014000CBCE: mov     [rsp+arg_10], rsi
 * 000000014000CBD3: push    rdi
 * 000000014000CBD4: push    r14
 * 000000014000CBD6: push    r15
 * 000000014000CBD8: sub     rsp, 50h
 * 000000014000CBDC: mov     ebp, r8d
 * 000000014000CBDF: mov     r14, rcx
 * 000000014000CBE2: mov     ebx, r8d
 * 000000014000CBE5: mov     r15d, 8
 * 000000014000CBEB: shr     rbx, 10h
 * 000000014000CBEF: movzx   esi, r9w
 * 000000014000CBF3: lea     r11d, [rbp-1]
 * 000000014000CBF7: movzx   edi, dl
 * 000000014000CBFA: mov     r10d, r11d
 * 000000014000CBFD: and     r11d, 1Fh
 * 000000014000CC01: shr     r10, 5
 * 000000014000CC05: lea     rax, [rbx+rbx*4]
 * 000000014000CC09: and     r10d, 7FFh
 * 000000014000CC10: lea     rax, [r10+rax*4]
 * 000000014000CC14: mov     r10, cs:WPP_GLOBAL_Control
 * 000000014000CC1B: mov     eax, [r10+rax*4+2Ch]
 * 000000014000CC20: bt      eax, r11d
 * 000000014000CC24: jnb     short loc_14000CC81
 * 000000014000CC26: lea     rcx, [rbx+rbx*4]
 * 000000014000CC2A: add     rcx, rcx
 * 000000014000CC2D: cmp     [r10+rcx*8+29h], dil
 * 000000014000CC32: jb      short loc_14000CC81
 * 000000014000CC34: mov     rax, cs:pfnWppTraceMessage
 * 000000014000CC3B: lea     rdx, [rsp+68h+arg_30]
 * 000000014000CC43: mov     r8, [rsp+68h+arg_20]
 * 000000014000CC4B: mov     r9d, esi
 * 000000014000CC4E: mov     rcx, [r10+rcx*8+18h]
 * 000000014000CC53: mov     [rsp+68h+var_28], 0
 * 000000014000CC5C: mov     [rsp+68h+var_30], r15
 * 000000014000CC61: mov     [rsp+68h+var_38], rdx
 * 000000014000CC66: lea     rdx, [rsp+68h+arg_28]
 * 000000014000CC6E: mov     [rsp+68h+var_40], r15
 * 000000014000CC73: mov     [rsp+68h+var_48], rdx
 * 000000014000CC78: lea     edx, [r15+23h]
 * 000000014000CC7C: call    _guard_dispatch_icall
 * 000000014000CC81: mov     r9, [rsp+68h+arg_20]
 * 000000014000CC89: lea     rax, [rsp+68h+arg_30]
 * 000000014000CC91: mov     [rsp+68h+var_20], 0
 * 000000014000CC9A: mov     r8d, ebp
 * 000000014000CC9D: mov     [rsp+68h+var_28], r15
 * 000000014000CCA2: mov     edx, edi
 * 000000014000CCA4: mov     [rsp+68h+var_30], rax
 * 000000014000CCA9: mov     rcx, r14
 * 000000014000CCAC: lea     rax, [rsp+68h+arg_28]
 * 000000014000CCB4: mov     [rsp+68h+var_38], r15
 * 000000014000CCB9: mov     [rsp+68h+var_40], rax
 * 000000014000CCBE: mov     word ptr [rsp+68h+var_48], si
 * 000000014000CCC3: call    cs:__imp_WppAutoLogTrace
 * 000000014000CCCA: nop     dword ptr [rax+rax+00h]
 * 000000014000CCCF: lea     r11, [rsp+68h+var_18]
 * 000000014000CCD4: mov     rbx, [r11+20h]
 * 000000014000CCD8: mov     rbp, [r11+28h]
 * 000000014000CCDC: mov     rsi, [r11+30h]
 * 000000014000CCE0: mov     rsp, r11
 * 000000014000CCE3: pop     r15
 * 000000014000CCE5: pop     r14
 * 000000014000CCE7: pop     rdi
 * 000000014000CCE8: retn
 */
