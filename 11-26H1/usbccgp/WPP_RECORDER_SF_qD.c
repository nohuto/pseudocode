/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x140001E10
 * Callers:
 *     SendSelectInterfaceUrb @ 0x14000185C (SendSelectInterfaceUrb.c)
 *     DispatchFdoInternalDeviceControl @ 0x140001F44 (DispatchFdoInternalDeviceControl.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x140002290 (DispatchPdoUrbSelectConfiguration.c)
 *     CompletionPdoSelectInterface @ 0x140002A70 (CompletionPdoSelectInterface.c)
 *     DispatchPdoUrbGetDescriptorFromDevice @ 0x140002C74 (DispatchPdoUrbGetDescriptorFromDevice.c)
 *     DispatchPdoUrb @ 0x1400038C0 (DispatchPdoUrb.c)
 *     DispatchPdoPower @ 0x140004BA4 (DispatchPdoPower.c)
 *     DispatchFdoPower @ 0x140004D34 (DispatchFdoPower.c)
 *     CompletionFdoDeviceSetPower @ 0x140005E90 (CompletionFdoDeviceSetPower.c)
 *     ParentIdleNotificationRequestComplete @ 0x140006100 (ParentIdleNotificationRequestComplete.c)
 *     FdoSendSetPowerRequest @ 0x140006A68 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x140007274 (DispatchPdoSetPower.c)
 *     CancelFdoIdleIrp @ 0x140007F40 (CancelFdoIdleIrp.c)
 *     CompleteFunctionIdleIrp @ 0x140008164 (CompleteFunctionIdleIrp.c)
 *     CompleteAllFunctionIdleIrps @ 0x140008A7C (CompleteAllFunctionIdleIrps.c)
 *     CompletionFdoSystemQueryPower @ 0x14000C1D0 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x14000C3E0 (CompletionFdoSystemSetPower.c)
 *     CompletionForSuspendControlRequest @ 0x14000EAA0 (CompletionForSuspendControlRequest.c)
 *     SubmitParentIdleIrp @ 0x14000FC80 (SubmitParentIdleIrp.c)
 *     GetMediaSerialNumber @ 0x140013CD4 (GetMediaSerialNumber.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014C1C (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     FindMidiInterfaceDescriptor @ 0x140022008 (FindMidiInterfaceDescriptor.c)
 *     CreateStaticFunctionPDOs @ 0x1400253F8 (CreateStaticFunctionPDOs.c)
 *     FreeFunctionPDOResources @ 0x1400297C4 (FreeFunctionPDOResources.c)
 *     IsFunctionRemoteWakeCapable @ 0x140029DC4 (IsFunctionRemoteWakeCapable.c)
 *     USBC_AddDevice @ 0x14002A170 (USBC_AddDevice.c)
 *     AllocateDeviceIFRLog @ 0x14002A6D4 (AllocateDeviceIFRLog.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x14002AA28 (GetIdleTimeoutPeriodFromRegistry.c)
 *     HandlePdoLocationInformation @ 0x14002B3D4 (HandlePdoLocationInformation.c)
 *     InstallExtPropDesc @ 0x14002D910 (InstallExtPropDesc.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x140001E10
 * Reason: Hex-Rays returned no pseudocode for 0x140001E10
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140001E10: mov     [rsp+arg_0], rbx
 * 0000000140001E15: mov     [rsp+arg_8], rbp
 * 0000000140001E1A: mov     [rsp+arg_10], rsi
 * 0000000140001E1F: push    rdi
 * 0000000140001E20: push    r14
 * 0000000140001E22: push    r15
 * 0000000140001E24: sub     rsp, 50h
 * 0000000140001E28: mov     r14d, r8d
 * 0000000140001E2B: mov     r15, rcx
 * 0000000140001E2E: mov     edi, r8d
 * 0000000140001E31: shr     rdi, 10h
 * 0000000140001E35: movzx   esi, dl
 * 0000000140001E38: lea     ebx, [r14-1]
 * 0000000140001E3C: movzx   ebp, r9w
 * 0000000140001E40: mov     r10d, ebx
 * 0000000140001E43: and     ebx, 1Fh
 * 0000000140001E46: shr     r10, 5
 * 0000000140001E4A: lea     rax, [rdi+rdi*4]
 * 0000000140001E4E: and     r10d, 7FFh
 * 0000000140001E55: mov     edx, ebx
 * 0000000140001E57: mov     ebx, 4
 * 0000000140001E5C: lea     r11, [r10+rax*4]
 * 0000000140001E60: mov     r10, cs:WPP_GLOBAL_Control
 * 0000000140001E67: mov     eax, [r10+r11*4+2Ch]
 * 0000000140001E6C: bt      eax, edx
 * 0000000140001E6F: jnb     short loc_140001ECF
 * 0000000140001E71: lea     rcx, [rdi+rdi*4]
 * 0000000140001E75: add     rcx, rcx
 * 0000000140001E78: cmp     [r10+rcx*8+29h], sil
 * 0000000140001E7D: jb      short loc_140001ECF
 * 0000000140001E7F: mov     rax, cs:pfnWppTraceMessage
 * 0000000140001E86: lea     rdx, [rsp+68h+arg_30]
 * 0000000140001E8E: mov     r8, [rsp+68h+arg_20]
 * 0000000140001E96: mov     r9d, ebp
 * 0000000140001E99: mov     rcx, [r10+rcx*8+18h]
 * 0000000140001E9E: mov     [rsp+68h+var_28], 0
 * 0000000140001EA7: mov     [rsp+68h+var_30], rbx
 * 0000000140001EAC: mov     [rsp+68h+var_38], rdx
 * 0000000140001EB1: lea     rdx, [rsp+68h+arg_28]
 * 0000000140001EB9: mov     [rsp+68h+var_40], 8
 * 0000000140001EC2: mov     [rsp+68h+var_48], rdx
 * 0000000140001EC7: lea     edx, [rbx+27h]
 * 0000000140001ECA: call    _guard_dispatch_icall
 * 0000000140001ECF: mov     r9, [rsp+68h+arg_20]
 * 0000000140001ED7: lea     rax, [rsp+68h+arg_30]
 * 0000000140001EDF: mov     [rsp+68h+var_20], 0
 * 0000000140001EE8: mov     r8d, r14d
 * 0000000140001EEB: mov     [rsp+68h+var_28], rbx
 * 0000000140001EF0: mov     edx, esi
 * 0000000140001EF2: mov     [rsp+68h+var_30], rax
 * 0000000140001EF7: mov     rcx, r15
 * 0000000140001EFA: lea     rax, [rsp+68h+arg_28]
 * 0000000140001F02: mov     [rsp+68h+var_38], 8
 * 0000000140001F0B: mov     [rsp+68h+var_40], rax
 * 0000000140001F10: mov     word ptr [rsp+68h+var_48], bp
 * 0000000140001F15: call    cs:__imp_WppAutoLogTrace
 * 0000000140001F1C: nop     dword ptr [rax+rax+00h]
 * 0000000140001F21: lea     r11, [rsp+68h+var_18]
 * 0000000140001F26: mov     rbx, [r11+20h]
 * 0000000140001F2A: mov     rbp, [r11+28h]
 * 0000000140001F2E: mov     rsi, [r11+30h]
 * 0000000140001F32: mov     rsp, r11
 * 0000000140001F35: pop     r15
 * 0000000140001F37: pop     r14
 * 0000000140001F39: pop     rdi
 * 0000000140001F3A: retn
 */
