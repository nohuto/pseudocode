/*
 * XREFs of WPP_RECORDER_SF_d @ 0x14001BBC0
 * Callers:
 *     PciDispatchPnpPower @ 0x14000ADA0 (PciDispatchPnpPower.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     PciDebugDumpHotPlugAction @ 0x140014AB0 (PciDebugDumpHotPlugAction.c)
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth @ 0x140038740 (PciLinkConfigInterfaceSetMaximumLinkBandwidth.c)
 *     PciSetMinRequestedLinkSpeed @ 0x140038A10 (PciSetMinRequestedLinkSpeed.c)
 *     VmProxyAddRemovePath @ 0x14006DE68 (VmProxyAddRemovePath.c)
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 *     PciThermalInterfacePassiveCoolingCallback @ 0x14008A170 (PciThermalInterfacePassiveCoolingCallback.c)
 *     VmProxyAddPath @ 0x14008C5D0 (VmProxyAddPath.c)
 *     VmProxyClearPath @ 0x14008C7DC (VmProxyClearPath.c)
 *     VmProxyRemovePath @ 0x14008CC90 (VmProxyRemovePath.c)
 *     VmProxyGetDeviceLocationString @ 0x140091970 (VmProxyGetDeviceLocationString.c)
 *     PciBus_QueryDeviceRelations @ 0x1400926C0 (PciBus_QueryDeviceRelations.c)
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x14009CB94 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForObff @ 0x14009D164 (PciEvaluateDsmMethodForObff.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x14001BBC0
 * Reason: Hex-Rays returned no pseudocode for 0x14001BBC0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014001BBC0: mov     rax, rsp
 * 000000014001BBC3: mov     [rax+8], rbx
 * 000000014001BBC7: mov     [rax+10h], rbp
 * 000000014001BBCB: mov     [rax+18h], rsi
 * 000000014001BBCF: mov     [rax+20h], rdi
 * 000000014001BBD3: push    r14
 * 000000014001BBD5: sub     rsp, 40h
 * 000000014001BBD9: mov     ebp, r8d
 * 000000014001BBDC: mov     r14, rcx
 * 000000014001BBDF: mov     ebx, r8d
 * 000000014001BBE2: shr     rbx, 10h
 * 000000014001BBE6: movzx   esi, r9w
 * 000000014001BBEA: lea     r11d, [rbp-1]
 * 000000014001BBEE: movzx   edi, dl
 * 000000014001BBF1: mov     r10d, r11d
 * 000000014001BBF4: and     r11d, 1Fh
 * 000000014001BBF8: shr     r10, 5
 * 000000014001BBFC: lea     rax, [rbx+rbx*4]
 * 000000014001BC00: and     r10d, 7FFh
 * 000000014001BC07: lea     rax, [r10+rax*4]
 * 000000014001BC0B: mov     r10, cs:WPP_GLOBAL_Control
 * 000000014001BC12: mov     eax, [r10+rax*4+2Ch]
 * 000000014001BC17: bt      eax, r11d
 * 000000014001BC1B: jnb     short loc_14001BC65
 * 000000014001BC1D: lea     rcx, [rbx+rbx*4]
 * 000000014001BC21: add     rcx, rcx
 * 000000014001BC24: cmp     [r10+rcx*8+29h], dil
 * 000000014001BC29: jb      short loc_14001BC65
 * 000000014001BC2B: mov     rax, cs:pfnWppTraceMessage
 * 000000014001BC32: lea     rdx, [rsp+48h+arg_28]
 * 000000014001BC37: mov     r8, [rsp+48h+arg_20]
 * 000000014001BC3C: mov     r9d, esi
 * 000000014001BC3F: mov     rcx, [r10+rcx*8+18h]
 * 000000014001BC44: mov     [rsp+48h+var_18], 0
 * 000000014001BC4D: mov     [rsp+48h+var_20], 4
 * 000000014001BC56: mov     [rsp+48h+var_28], rdx
 * 000000014001BC5B: mov     edx, 2Bh ; '+'
 * 000000014001BC60: call    _guard_dispatch_icall
 * 000000014001BC65: mov     r9, [rsp+48h+arg_20]
 * 000000014001BC6A: lea     rax, [rsp+48h+arg_28]
 * 000000014001BC6F: mov     [rsp+48h+var_10], 0
 * 000000014001BC78: mov     r8d, ebp
 * 000000014001BC7B: mov     [rsp+48h+var_18], 4
 * 000000014001BC84: mov     edx, edi
 * 000000014001BC86: mov     [rsp+48h+var_20], rax
 * 000000014001BC8B: mov     rcx, r14
 * 000000014001BC8E: mov     word ptr [rsp+48h+var_28], si
 * 000000014001BC93: call    cs:__imp_WppAutoLogTrace
 * 000000014001BC9A: nop     dword ptr [rax+rax+00h]
 * 000000014001BC9F: mov     rbx, [rsp+48h+arg_0]
 * 000000014001BCA4: mov     rbp, [rsp+48h+arg_8]
 * 000000014001BCA9: mov     rsi, [rsp+48h+arg_10]
 * 000000014001BCAE: mov     rdi, [rsp+48h+arg_18]
 * 000000014001BCB3: add     rsp, 40h
 * 000000014001BCB7: pop     r14
 * 000000014001BCB9: retn
 */
