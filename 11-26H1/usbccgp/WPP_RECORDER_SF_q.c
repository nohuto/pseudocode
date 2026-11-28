/*
 * XREFs of WPP_RECORDER_SF_q @ 0x140008EEC
 * Callers:
 *     DispatchPdoUrbSelectConfiguration @ 0x140002290 (DispatchPdoUrbSelectConfiguration.c)
 *     DispatchPdoUrbGetDescriptorFromDevice @ 0x140002C74 (DispatchPdoUrbGetDescriptorFromDevice.c)
 *     USBC_Dispatch @ 0x140002FE0 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1400033F0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1400038C0 (DispatchPdoUrb.c)
 *     PretendToSubmitParentIdleIrp @ 0x140004F3C (PretendToSubmitParentIdleIrp.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x14000564C (CompleteAllPdoWaitWakeIrps.c)
 *     CompletionFdoDeviceSetPower @ 0x140005E90 (CompletionFdoDeviceSetPower.c)
 *     ParentIdleNotificationCallback @ 0x1400063F0 (ParentIdleNotificationCallback.c)
 *     FdoSendSetPowerRequest @ 0x140006A68 (FdoSendSetPowerRequest.c)
 *     CallbackFdoDeviceSetD0 @ 0x140006CC0 (CallbackFdoDeviceSetD0.c)
 *     ParentSetD0 @ 0x140007938 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x140007F40 (CancelFdoIdleIrp.c)
 *     DispatchPdoIdleNotificationRequest @ 0x140008654 (DispatchPdoIdleNotificationRequest.c)
 *     ResumeIdleTimer @ 0x140008980 (ResumeIdleTimer.c)
 *     CompleteAllFunctionIdleIrps @ 0x140008A7C (CompleteAllFunctionIdleIrps.c)
 *     CheckParentWaitWake @ 0x140009264 (CheckParentWaitWake.c)
 *     DispatchFdoQueryPower @ 0x1400095BC (DispatchFdoQueryPower.c)
 *     CancelParentWaitWakeArg @ 0x1400098FC (CancelParentWaitWakeArg.c)
 *     DispatchFdoWaitWake @ 0x14000AAC4 (DispatchFdoWaitWake.c)
 *     SubmitParentWaitWakeIrp @ 0x14000AC30 (SubmitParentWaitWakeIrp.c)
 *     CallbackFdoDeviceSetDx @ 0x14000ACC0 (CallbackFdoDeviceSetDx.c)
 *     CallbackFdoWaitWake @ 0x14000CD70 (CallbackFdoWaitWake.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x14000DAE8 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     ProcessWakeNotificationWorker @ 0x14000DBA0 (ProcessWakeNotificationWorker.c)
 *     SubmitParentIdleIrp @ 0x14000FC80 (SubmitParentIdleIrp.c)
 *     CompletionRemoteWakeNotication @ 0x140010370 (CompletionRemoteWakeNotication.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1400147CC (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     WaitWakeFinishCompletionWorker @ 0x140014FB0 (WaitWakeFinishCompletionWorker.c)
 *     FindMidiInterfaceDescriptor @ 0x140022008 (FindMidiInterfaceDescriptor.c)
 *     InvokeDeviceClassCallback @ 0x140028C0C (InvokeDeviceClassCallback.c)
 *     IsFunctionRemoteWakeCapable @ 0x140029DC4 (IsFunctionRemoteWakeCapable.c)
 *     USBC_AddDevice @ 0x14002A170 (USBC_AddDevice.c)
 *     GetDeviceText @ 0x14002AC38 (GetDeviceText.c)
 *     PdoRemoveDevice @ 0x14002C5D4 (PdoRemoveDevice.c)
 *     InstallExtPropDesc @ 0x14002D910 (InstallExtPropDesc.c)
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x140008EEC
 * Reason: Hex-Rays returned no pseudocode for 0x140008EEC
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140008EEC: mov     rax, rsp
 * 0000000140008EEF: mov     [rax+8], rbx
 * 0000000140008EF3: mov     [rax+10h], rbp
 * 0000000140008EF7: mov     [rax+18h], rsi
 * 0000000140008EFB: mov     [rax+20h], rdi
 * 0000000140008EFF: push    r14
 * 0000000140008F01: sub     rsp, 40h
 * 0000000140008F05: mov     ebp, r8d
 * 0000000140008F08: mov     r14, rcx
 * 0000000140008F0B: mov     ebx, r8d
 * 0000000140008F0E: shr     rbx, 10h
 * 0000000140008F12: movzx   esi, r9w
 * 0000000140008F16: lea     r11d, [rbp-1]
 * 0000000140008F1A: movzx   edi, dl
 * 0000000140008F1D: mov     r10d, r11d
 * 0000000140008F20: and     r11d, 1Fh
 * 0000000140008F24: shr     r10, 5
 * 0000000140008F28: lea     rax, [rbx+rbx*4]
 * 0000000140008F2C: and     r10d, 7FFh
 * 0000000140008F33: lea     rax, [r10+rax*4]
 * 0000000140008F37: mov     r10, cs:WPP_GLOBAL_Control
 * 0000000140008F3E: mov     eax, [r10+rax*4+2Ch]
 * 0000000140008F43: bt      eax, r11d
 * 0000000140008F47: jb      short loc_140008F9F
 * 0000000140008F49: mov     r9, [rsp+48h+arg_20]
 * 0000000140008F4E: lea     rax, [rsp+48h+arg_28]
 * 0000000140008F53: mov     [rsp+48h+var_10], 0
 * 0000000140008F5C: mov     r8d, ebp
 * 0000000140008F5F: mov     [rsp+48h+var_18], 8
 * 0000000140008F68: mov     edx, edi
 * 0000000140008F6A: mov     [rsp+48h+var_20], rax
 * 0000000140008F6F: mov     rcx, r14
 * 0000000140008F72: mov     word ptr [rsp+48h+var_28], si
 * 0000000140008F77: call    cs:__imp_WppAutoLogTrace
 * 0000000140008F7E: nop     dword ptr [rax+rax+00h]
 * 0000000140008F83: mov     rbx, [rsp+48h+arg_0]
 * 0000000140008F88: mov     rbp, [rsp+48h+arg_8]
 * 0000000140008F8D: mov     rsi, [rsp+48h+arg_10]
 * 0000000140008F92: mov     rdi, [rsp+48h+arg_18]
 * 0000000140008F97: add     rsp, 40h
 * 0000000140008F9B: pop     r14
 * 0000000140008F9D: retn
 * 0000000140008F9F: lea     rcx, [rbx+rbx*4]
 * 0000000140008FA3: add     rcx, rcx
 * 0000000140008FA6: cmp     [r10+rcx*8+29h], dil
 * 0000000140008FAB: jb      short loc_140008F49
 * 0000000140008FAD: mov     rax, cs:pfnWppTraceMessage
 * 0000000140008FB4: lea     rdx, [rsp+48h+arg_28]
 * 0000000140008FB9: mov     r8, [rsp+48h+arg_20]
 * 0000000140008FBE: mov     r9d, esi
 * 0000000140008FC1: mov     rcx, [r10+rcx*8+18h]
 * 0000000140008FC6: mov     [rsp+48h+var_18], 0
 * 0000000140008FCF: mov     [rsp+48h+var_20], 8
 * 0000000140008FD8: mov     [rsp+48h+var_28], rdx
 * 0000000140008FDD: mov     edx, 2Bh ; '+'
 * 0000000140008FE2: call    _guard_dispatch_icall
 * 0000000140008FE7: jmp     loc_140008F49
 */
