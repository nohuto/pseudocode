/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_ @ 0x1800235E0
 * Callers:
 *     HidpWppDumpFdo @ 0x18001AEE8 (HidpWppDumpFdo.c)
 *     HidpWppRundown @ 0x180022F38 (HidpWppRundown.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_ @ 0x1800235E0
 * Reason: Hex-Rays returned no pseudocode for 0x1800235E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800235E0: mov     [rsp+arg_0], rbx
 * 00000001800235E5: mov     [rsp+arg_8], rsi
 * 00000001800235EA: push    rdi
 * 00000001800235EB: sub     rsp, 30h
 * 00000001800235EF: movzx   ebx, [rsp+38h+arg_30]
 * 00000001800235F4: mov     rsi, r9
 * 00000001800235F7: mov     dil, r8b
 * 00000001800235FA: test    dl, dl
 * 00000001800235FC: jz      short loc_180023622
 * 00000001800235FE: mov     rax, cs:pfnWppTraceMessage
 * 0000000180023605: lea     r8, WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids
 * 000000018002360C: mov     r9d, ebx
 * 000000018002360F: mov     [rsp+38h+var_18], 0
 * 0000000180023618: mov     edx, 2Bh ; '+'
 * 000000018002361D: call    _guard_dispatch_icall
 * 0000000180023622: test    dil, dil
 * 0000000180023625: jz      short loc_180023655
 * 0000000180023627: mov     r8d, [rsp+38h+arg_28]
 * 000000018002362C: lea     r9, WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids
 * 0000000180023633: mov     [rsp+38h+var_10], 0
 * 000000018002363C: mov     edx, 4
 * 0000000180023641: mov     rcx, rsi
 * 0000000180023644: mov     word ptr [rsp+38h+var_18], bx
 * 0000000180023649: call    cs:__imp_WppAutoLogTrace
 * 0000000180023650: nop     dword ptr [rax+rax+00h]
 * 0000000180023655: mov     rbx, [rsp+38h+arg_0]
 * 000000018002365A: mov     rsi, [rsp+38h+arg_8]
 * 000000018002365F: add     rsp, 30h
 * 0000000180023663: pop     rdi
 * 0000000180023664: retn
 */
