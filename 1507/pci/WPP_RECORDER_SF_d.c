/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C00027D0
 * Callers:
 *     PciBus_PowerDereference @ 0x1C0002650 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00026F0 (PciBus_PowerReference.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C002B9F0 (PciEvaluateDsmMethodForObff.c)
 *     PciBus_QueryDeviceRelations @ 0x1C002CB20 (PciBus_QueryDeviceRelations.c)
 *     PciBeginStateTransition @ 0x1C002FD68 (PciBeginStateTransition.c)
 *     PciDevice_Start @ 0x1C002FE40 (PciDevice_Start.c)
 *     PciScanBus @ 0x1C0033E10 (PciScanBus.c)
 *     PciAddDevice @ 0x1C0034A40 (PciAddDevice.c)
 *     VmProxyAddPath @ 0x1C004CB9C (VmProxyAddPath.c)
 *     VmProxyAddRemovePath @ 0x1C004CD58 (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C004CEA0 (VmProxyClearPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C004CF88 (VmProxyGetDeviceLocationString.c)
 *     VmProxyRemovePath @ 0x1C004D500 (VmProxyRemovePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C00027D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00027D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00027D0: mov     [rsp+arg_0], rbx
 * 00000001C00027D5: mov     [rsp+arg_8], rbp
 * 00000001C00027DA: mov     [rsp+arg_10], rsi
 * 00000001C00027DF: mov     [rsp+arg_18], rdi
 * 00000001C00027E4: push    r15
 * 00000001C00027E6: sub     rsp, 40h
 * 00000001C00027EA: mov     ebx, r8d
 * 00000001C00027ED: mov     r15, rcx
 * 00000001C00027F0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00027F7: movzx   ebp, r9w
 * 00000001C00027FB: mov     edi, r8d
 * 00000001C00027FE: movzx   esi, dl
 * 00000001C0002801: shr     rdi, 10h
 * 00000001C0002805: lea     r11d, [rbx-1]
 * 00000001C0002809: mov     r8d, r11d
 * 00000001C000280C: and     r11d, 1Fh
 * 00000001C0002810: shr     r8, 5
 * 00000001C0002814: and     r8d, 7FFh
 * 00000001C000281B: lea     rax, [rdi+rdi*4]
 * 00000001C000281F: lea     r10, [r8+rax*4]
 * 00000001C0002823: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0002828: bt      eax, r11d
 * 00000001C000282C: jb      loc_1C0009B40
 * 00000001C0002832: mov     r9, [rsp+48h+arg_20]
 * 00000001C0002837: lea     rax, [rsp+48h+arg_28]
 * 00000001C000283C: mov     [rsp+48h+var_10], 0
 * 00000001C0002845: mov     r8d, ebx
 * 00000001C0002848: mov     [rsp+48h+var_18], 4
 * 00000001C0002851: mov     rcx, r15
 * 00000001C0002854: mov     [rsp+48h+var_20], rax
 * 00000001C0002859: movzx   edx, sil
 * 00000001C000285D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0002862: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002868: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000286D: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0002872: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0002877: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000287C: add     rsp, 40h
 * 00000001C0002880: pop     r15
 * 00000001C0002882: retn
 * 00000001C0009B40: lea     rax, [rdi+rdi*4]
 * 00000001C0009B44: shl     rax, 4
 * 00000001C0009B48: add     rcx, rax
 * 00000001C0009B4B: cmp     [rcx+29h], sil
 * 00000001C0009B4F: jb      loc_1C0002832
 * 00000001C0009B55: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0009B5C: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0009B61: mov     r8, [rsp+48h+arg_20]
 * 00000001C0009B66: mov     rcx, [rcx+18h]
 * 00000001C0009B6A: mov     [rsp+48h+var_18], 0
 * 00000001C0009B73: mov     [rsp+48h+var_20], 4
 * 00000001C0009B7C: mov     [rsp+48h+var_28], rdx
 * 00000001C0009B81: mov     edx, 2Bh ; '+'
 * 00000001C0009B86: movzx   r9d, bp
 * 00000001C0009B8A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009B90: nop
 * 00000001C0009B91: jmp     loc_1C0002832
 */
