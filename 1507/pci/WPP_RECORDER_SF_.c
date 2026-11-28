/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0001818
 * Callers:
 *     PciBus_PoFxIdle @ 0x1C00013A0 (PciBus_PoFxIdle.c)
 *     PciBus_PowerDereference @ 0x1C0002650 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00026F0 (PciBus_PowerReference.c)
 *     PciBus_PoFxActive @ 0x1C000E170 (PciBus_PoFxActive.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C002B3A0 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciBus_QueryDeviceRelations @ 0x1C002CB20 (PciBus_QueryDeviceRelations.c)
 *     ExpressInitializeObffValue @ 0x1C002D570 (ExpressInitializeObffValue.c)
 *     PciCancelStateTransition @ 0x1C002DB88 (PciCancelStateTransition.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C002F270 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciScanBus @ 0x1C0033E10 (PciScanBus.c)
 *     PciAttemptDeviceReset @ 0x1C0048AD8 (PciAttemptDeviceReset.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C004C460 (PciVirtualizationCheckAcsSupport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0001818
 * Reason: Hex-Rays returned no pseudocode for 0x1C0001818
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0001818: mov     [rsp+arg_0], rbx
 * 00000001C000181D: mov     [rsp+arg_8], rbp
 * 00000001C0001822: mov     [rsp+arg_10], rsi
 * 00000001C0001827: push    rdi
 * 00000001C0001828: push    r14
 * 00000001C000182A: push    r15
 * 00000001C000182C: sub     rsp, 30h
 * 00000001C0001830: mov     r14d, r8d
 * 00000001C0001833: movzx   ebp, r9w
 * 00000001C0001837: mov     edi, r8d
 * 00000001C000183A: mov     sil, dl
 * 00000001C000183D: shr     rdi, 10h
 * 00000001C0001841: mov     r15, rcx
 * 00000001C0001844: lea     ebx, [r14-1]
 * 00000001C0001848: mov     r10d, ebx
 * 00000001C000184B: and     ebx, 1Fh
 * 00000001C000184E: shr     r10, 5
 * 00000001C0001852: lea     rax, [rdi+rdi*4]
 * 00000001C0001856: and     r10d, 7FFh
 * 00000001C000185D: lea     r11, [r10+rax*4]
 * 00000001C0001861: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0001868: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000186D: bt      eax, ebx
 * 00000001C0001870: jb      loc_1C00090FA
 * 00000001C0001876: and     [rsp+48h+var_20], 0
 * 00000001C000187C: mov     r8d, r14d
 * 00000001C000187F: mov     r9, [rsp+48h+arg_20]
 * 00000001C0001884: mov     rcx, r15
 * 00000001C0001887: movzx   edx, sil
 * 00000001C000188B: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0001890: call    cs:__imp_WppAutoLogTrace
 * 00000001C0001896: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000189B: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00018A0: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00018A5: add     rsp, 30h
 * 00000001C00018A9: pop     r15
 * 00000001C00018AB: pop     r14
 * 00000001C00018AD: pop     rdi
 * 00000001C00018AE: retn
 * 00000001C00090FA: lea     rcx, [rdi+rdi*4]
 * 00000001C00090FE: add     rcx, rcx
 * 00000001C0009101: cmp     [r10+rcx*8+29h], sil
 * 00000001C0009106: jb      loc_1C0001876
 * 00000001C000910C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0009113: mov     edx, 2Bh ; '+'
 * 00000001C0009118: and     [rsp+48h+var_28], 0
 * 00000001C000911E: mov     r8, [rsp+48h+arg_20]
 * 00000001C0009123: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0009128: movzx   r9d, bp
 * 00000001C000912C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009132: nop
 * 00000001C0009133: jmp     loc_1C0001876
 */
