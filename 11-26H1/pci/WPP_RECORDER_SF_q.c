/*
 * XREFs of WPP_RECORDER_SF_q @ 0x14000BFC0
 * Callers:
 *     ExpressBridgeTriggerLinkRetrain @ 0x140009548 (ExpressBridgeTriggerLinkRetrain.c)
 *     PciDevice_SetPower @ 0x140009F50 (PciDevice_SetPower.c)
 *     PciBus_CancelWWPassive @ 0x14000B970 (PciBus_CancelWWPassive.c)
 *     PciBus_WakeStateM @ 0x14000BB00 (PciBus_WakeStateM.c)
 *     PciDebugDumpHotPlugAction @ 0x140014AB0 (PciDebugDumpHotPlugAction.c)
 *     PciBus_SendWWPassive @ 0x140019E00 (PciBus_SendWWPassive.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x14001C140 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciEnableDisableLink @ 0x14002A0E8 (PciEnableDisableLink.c)
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth @ 0x140038740 (PciLinkConfigInterfaceSetMaximumLinkBandwidth.c)
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 *     PciRcecAddDevice @ 0x14008827C (PciRcecAddDevice.c)
 *     PciRcecInitErrorReporting @ 0x140088594 (PciRcecInitErrorReporting.c)
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 *     PciBuildRequirementsList @ 0x140098948 (PciBuildRequirementsList.c)
 *     PciPreScanBus @ 0x1400A3464 (PciPreScanBus.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x14000BFC0
 * Reason: Hex-Rays returned no pseudocode for 0x14000BFC0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014000BFC0: mov     rax, rsp
 * 000000014000BFC3: mov     [rax+8], rbx
 * 000000014000BFC7: mov     [rax+10h], rbp
 * 000000014000BFCB: mov     [rax+18h], rsi
 * 000000014000BFCF: mov     [rax+20h], rdi
 * 000000014000BFD3: push    r14
 * 000000014000BFD5: sub     rsp, 40h
 * 000000014000BFD9: mov     ebp, r8d
 * 000000014000BFDC: mov     r14, rcx
 * 000000014000BFDF: mov     ebx, r8d
 * 000000014000BFE2: shr     rbx, 10h
 * 000000014000BFE6: movzx   esi, r9w
 * 000000014000BFEA: lea     r11d, [rbp-1]
 * 000000014000BFEE: movzx   edi, dl
 * 000000014000BFF1: mov     r10d, r11d
 * 000000014000BFF4: and     r11d, 1Fh
 * 000000014000BFF8: shr     r10, 5
 * 000000014000BFFC: lea     rax, [rbx+rbx*4]
 * 000000014000C000: and     r10d, 7FFh
 * 000000014000C007: lea     rax, [r10+rax*4]
 * 000000014000C00B: mov     r10, cs:WPP_GLOBAL_Control
 * 000000014000C012: mov     eax, [r10+rax*4+2Ch]
 * 000000014000C017: bt      eax, r11d
 * 000000014000C01B: jb      short loc_14000C073
 * 000000014000C01D: mov     r9, [rsp+48h+arg_20]
 * 000000014000C022: lea     rax, [rsp+48h+arg_28]
 * 000000014000C027: mov     [rsp+48h+var_10], 0
 * 000000014000C030: mov     r8d, ebp
 * 000000014000C033: mov     [rsp+48h+var_18], 8
 * 000000014000C03C: mov     edx, edi
 * 000000014000C03E: mov     [rsp+48h+var_20], rax
 * 000000014000C043: mov     rcx, r14
 * 000000014000C046: mov     word ptr [rsp+48h+var_28], si
 * 000000014000C04B: call    cs:__imp_WppAutoLogTrace
 * 000000014000C052: nop     dword ptr [rax+rax+00h]
 * 000000014000C057: mov     rbx, [rsp+48h+arg_0]
 * 000000014000C05C: mov     rbp, [rsp+48h+arg_8]
 * 000000014000C061: mov     rsi, [rsp+48h+arg_10]
 * 000000014000C066: mov     rdi, [rsp+48h+arg_18]
 * 000000014000C06B: add     rsp, 40h
 * 000000014000C06F: pop     r14
 * 000000014000C071: retn
 * 000000014000C073: lea     rcx, [rbx+rbx*4]
 * 000000014000C077: add     rcx, rcx
 * 000000014000C07A: cmp     [r10+rcx*8+29h], dil
 * 000000014000C07F: jb      short loc_14000C01D
 * 000000014000C081: mov     rax, cs:pfnWppTraceMessage
 * 000000014000C088: lea     rdx, [rsp+48h+arg_28]
 * 000000014000C08D: mov     r8, [rsp+48h+arg_20]
 * 000000014000C092: mov     r9d, esi
 * 000000014000C095: mov     rcx, [r10+rcx*8+18h]
 * 000000014000C09A: mov     [rsp+48h+var_18], 0
 * 000000014000C0A3: mov     [rsp+48h+var_20], 8
 * 000000014000C0AC: mov     [rsp+48h+var_28], rdx
 * 000000014000C0B1: mov     edx, 2Bh ; '+'
 * 000000014000C0B6: call    _guard_dispatch_icall
 * 000000014000C0BB: jmp     loc_14000C01D
 */
