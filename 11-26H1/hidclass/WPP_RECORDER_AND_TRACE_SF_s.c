/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_s @ 0x180024BB8
 * Callers:
 *     HidpDbgBreak @ 0x18001E874 (HidpDbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_s @ 0x180024BB8
 * Reason: Hex-Rays returned no pseudocode for 0x180024BB8
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180024BB8: mov     rax, rsp
 * 0000000180024BBB: mov     [rax+8], rbx
 * 0000000180024BBF: mov     [rax+10h], rbp
 * 0000000180024BC3: mov     [rax+18h], rsi
 * 0000000180024BC7: mov     [rax+20h], rdi
 * 0000000180024BCB: push    r12
 * 0000000180024BCD: push    r13
 * 0000000180024BCF: push    r14
 * 0000000180024BD1: sub     rsp, 40h
 * 0000000180024BD5: mov     r14, cs:g_RecorderLog
 * 0000000180024BDC: lea     r12, aNull; "NULL"
 * 0000000180024BE3: mov     rbx, [rsp+58h+arg_40]
 * 0000000180024BEB: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 0000000180024BEF: mov     bpl, r8b
 * 0000000180024BF2: mov     r10, rcx
 * 0000000180024BF5: lea     esi, [rdi+6]
 * 0000000180024BF8: lea     r13d, [rdi+4Ah]
 * 0000000180024BFC: test    dl, dl
 * 0000000180024BFE: jz      short loc_180024C55
 * 0000000180024C00: test    rbx, rbx
 * 0000000180024C03: jz      short loc_180024C17
 * 0000000180024C05: mov     rax, rdi
 * 0000000180024C08: inc     rax
 * 0000000180024C0B: cmp     byte ptr [rbx+rax], 0
 * 0000000180024C0F: jnz     short loc_180024C08
 * 0000000180024C11: lea     rdx, [rax+1]
 * 0000000180024C15: jmp     short loc_180024C1A
 * 0000000180024C17: mov     rdx, rsi
 * 0000000180024C1A: mov     rax, cs:pfnWppTraceMessage
 * 0000000180024C21: lea     r8, WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids
 * 0000000180024C28: test    rbx, rbx
 * 0000000180024C2B: mov     [rsp+58h+var_28], 0
 * 0000000180024C34: mov     [rsp+58h+var_30], rdx
 * 0000000180024C39: mov     rcx, rbx
 * 0000000180024C3C: cmovz   rcx, r12
 * 0000000180024C40: mov     r9d, r13d
 * 0000000180024C43: mov     [rsp+58h+var_38], rcx
 * 0000000180024C48: mov     edx, 2Bh ; '+'
 * 0000000180024C4D: mov     rcx, r10
 * 0000000180024C50: call    _guard_dispatch_icall
 * 0000000180024C55: test    bpl, bpl
 * 0000000180024C58: jz      short loc_180024CAB
 * 0000000180024C5A: test    rbx, rbx
 * 0000000180024C5D: jz      short loc_180024C6F
 * 0000000180024C5F: inc     rdi
 * 0000000180024C62: cmp     byte ptr [rbx+rdi], 0
 * 0000000180024C66: jnz     short loc_180024C5F
 * 0000000180024C68: lea     rsi, [rdi+1]
 * 0000000180024C6C: test    rbx, rbx
 * 0000000180024C6F: mov     [rsp+58h+var_20], 0
 * 0000000180024C78: lea     r9, WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids
 * 0000000180024C7F: mov     edx, 2
 * 0000000180024C84: mov     [rsp+58h+var_28], rsi
 * 0000000180024C89: cmovz   rbx, r12
 * 0000000180024C8D: mov     rcx, r14
 * 0000000180024C90: mov     [rsp+58h+var_30], rbx
 * 0000000180024C95: mov     word ptr [rsp+58h+var_38], r13w
 * 0000000180024C9B: lea     r8d, [rdx+6]
 * 0000000180024C9F: call    cs:__imp_WppAutoLogTrace
 * 0000000180024CA6: nop     dword ptr [rax+rax+00h]
 * 0000000180024CAB: mov     rbx, [rsp+58h+arg_0]
 * 0000000180024CB0: mov     rbp, [rsp+58h+arg_8]
 * 0000000180024CB5: mov     rsi, [rsp+58h+arg_10]
 * 0000000180024CBA: mov     rdi, [rsp+58h+arg_18]
 * 0000000180024CBF: add     rsp, 40h
 * 0000000180024CC3: pop     r14
 * 0000000180024CC5: pop     r13
 * 0000000180024CC7: pop     r12
 * 0000000180024CC9: retn
 */
