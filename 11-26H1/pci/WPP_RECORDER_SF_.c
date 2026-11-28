/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1400177D8
 * Callers:
 *     PciDispatchPnpPower @ 0x14000ADA0 (PciDispatchPnpPower.c)
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x14000DE38 (ExpressRootPortAerInterruptRoutine.c)
 *     PciDebugDumpHotPlugAction @ 0x140014AB0 (PciDebugDumpHotPlugAction.c)
 *     PciFunctionLevelDeviceReset @ 0x14007C5FC (PciFunctionLevelDeviceReset.c)
 *     PciSecondaryBusReset @ 0x14007D2F0 (PciSecondaryBusReset.c)
 *     PciKsrPrepare @ 0x1400863C4 (PciKsrPrepare.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x14008AF44 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x14008B0CC (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x14008B578 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 *     PciBus_QueryDeviceRelations @ 0x1400926C0 (PciBus_QueryDeviceRelations.c)
 *     PciCancelStateTransition @ 0x140092BF4 (PciCancelStateTransition.c)
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x14009D3E0 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciPreScanBus @ 0x1400A3464 (PciPreScanBus.c)
 *     ExpressInitializeObffValue @ 0x1400A6728 (ExpressInitializeObffValue.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1400177D8
 * Reason: Hex-Rays returned no pseudocode for 0x1400177D8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001400177D8: mov     rax, rsp
 * 00000001400177DB: mov     [rax+8], rbx
 * 00000001400177DF: mov     [rax+10h], rbp
 * 00000001400177E3: mov     [rax+18h], rsi
 * 00000001400177E7: mov     [rax+20h], rdi
 * 00000001400177EB: push    r14
 * 00000001400177ED: sub     rsp, 30h
 * 00000001400177F1: mov     ebp, r8d
 * 00000001400177F4: mov     r14, rcx
 * 00000001400177F7: mov     ebx, r8d
 * 00000001400177FA: shr     rbx, 10h
 * 00000001400177FE: movzx   esi, r9w
 * 0000000140017802: lea     r11d, [rbp-1]
 * 0000000140017806: movzx   edi, dl
 * 0000000140017809: mov     r10d, r11d
 * 000000014001780C: and     r11d, 1Fh
 * 0000000140017810: shr     r10, 5
 * 0000000140017814: lea     rax, [rbx+rbx*4]
 * 0000000140017818: and     r10d, 7FFh
 * 000000014001781F: lea     rax, [r10+rax*4]
 * 0000000140017823: mov     r10, cs:WPP_GLOBAL_Control
 * 000000014001782A: mov     eax, [r10+rax*4+2Ch]
 * 000000014001782F: bt      eax, r11d
 * 0000000140017833: jb      short loc_140017878
 * 0000000140017835: mov     r9, [rsp+38h+arg_20]
 * 000000014001783A: mov     r8d, ebp
 * 000000014001783D: mov     [rsp+38h+var_10], 0
 * 0000000140017846: mov     edx, edi
 * 0000000140017848: mov     rcx, r14
 * 000000014001784B: mov     word ptr [rsp+38h+var_18], si
 * 0000000140017850: call    cs:__imp_WppAutoLogTrace
 * 0000000140017857: nop     dword ptr [rax+rax+00h]
 * 000000014001785C: mov     rbx, [rsp+38h+arg_0]
 * 0000000140017861: mov     rbp, [rsp+38h+arg_8]
 * 0000000140017866: mov     rsi, [rsp+38h+arg_10]
 * 000000014001786B: mov     rdi, [rsp+38h+arg_18]
 * 0000000140017870: add     rsp, 30h
 * 0000000140017874: pop     r14
 * 0000000140017876: retn
 * 0000000140017878: lea     rcx, [rbx+rbx*4]
 * 000000014001787C: add     rcx, rcx
 * 000000014001787F: cmp     [r10+rcx*8+29h], dil
 * 0000000140017884: jb      short loc_140017835
 * 0000000140017886: mov     rax, cs:pfnWppTraceMessage
 * 000000014001788D: mov     r9d, esi
 * 0000000140017890: mov     r8, [rsp+38h+arg_20]
 * 0000000140017895: mov     edx, 2Bh ; '+'
 * 000000014001789A: mov     rcx, [r10+rcx*8+18h]
 * 000000014001789F: mov     [rsp+38h+var_18], 0
 * 00000001400178A8: call    _guard_dispatch_icall
 * 00000001400178AD: jmp     short loc_140017835
 */
