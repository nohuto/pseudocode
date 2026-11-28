/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdqs @ 0x180024904
 * Callers:
 *     HidpWaitForSignal @ 0x180010ECC (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qdqs @ 0x180024904
 * Reason: Hex-Rays returned no pseudocode for 0x180024904
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180024904: mov     [rsp+arg_0], rbx
 * 0000000180024909: mov     [rsp+arg_8], rbp
 * 000000018002490E: mov     [rsp+arg_10], rsi
 * 0000000180024913: push    rdi
 * 0000000180024914: push    r12
 * 0000000180024916: push    r14
 * 0000000180024918: sub     rsp, 70h
 * 000000018002491C: mov     rbx, [rsp+88h+arg_58]
 * 0000000180024924: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 0000000180024928: mov     r14, r9
 * 000000018002492B: mov     bpl, r8b
 * 000000018002492E: lea     r8, aNull; "NULL"
 * 0000000180024935: mov     r10, rcx
 * 0000000180024938: lea     esi, [rdi+6]
 * 000000018002493B: lea     r9d, [rdi+49h]
 * 000000018002493F: lea     r12d, [rdi+9]
 * 0000000180024943: test    dl, dl
 * 0000000180024945: jz      loc_1800249E4
 * 000000018002494B: test    rbx, rbx
 * 000000018002494E: jz      short loc_180024962
 * 0000000180024950: mov     rax, rdi
 * 0000000180024953: inc     rax
 * 0000000180024956: cmp     byte ptr [rbx+rax], 0
 * 000000018002495A: jnz     short loc_180024953
 * 000000018002495C: lea     rdx, [rax+1]
 * 0000000180024960: jmp     short loc_180024965
 * 0000000180024962: mov     rdx, rsi
 * 0000000180024965: mov     rax, cs:pfnWppTraceMessage
 * 000000018002496C: test    rbx, rbx
 * 000000018002496F: mov     [rsp+88h+var_28], 0
 * 0000000180024978: mov     rcx, rbx
 * 000000018002497B: mov     [rsp+88h+var_30], rdx
 * 0000000180024980: cmovz   rcx, r8
 * 0000000180024984: mov     [rsp+88h+var_38], rcx
 * 0000000180024989: lea     r8, WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids
 * 0000000180024990: mov     [rsp+88h+var_40], r12
 * 0000000180024995: lea     rcx, [rsp+88h+arg_50]
 * 000000018002499D: mov     [rsp+88h+var_48], rcx
 * 00000001800249A2: mov     edx, 2Bh ; '+'
 * 00000001800249A7: mov     [rsp+88h+var_50], 4
 * 00000001800249B0: lea     rcx, [rsp+88h+arg_48]
 * 00000001800249B8: mov     [rsp+88h+var_58], rcx
 * 00000001800249BD: lea     rcx, [rsp+88h+arg_40]
 * 00000001800249C5: mov     [rsp+88h+var_60], r12
 * 00000001800249CA: mov     [rsp+88h+var_68], rcx
 * 00000001800249CF: mov     rcx, r10
 * 00000001800249D2: call    _guard_dispatch_icall
 * 00000001800249D7: lea     r8, aNull; "NULL"
 * 00000001800249DE: mov     r9d, 48h ; 'H'
 * 00000001800249E4: test    bpl, bpl
 * 00000001800249E7: jz      loc_180024A77
 * 00000001800249ED: test    rbx, rbx
 * 00000001800249F0: jz      short loc_180024A02
 * 00000001800249F2: inc     rdi
 * 00000001800249F5: cmp     byte ptr [rbx+rdi], 0
 * 00000001800249F9: jnz     short loc_1800249F2
 * 00000001800249FB: lea     rsi, [rdi+1]
 * 00000001800249FF: test    rbx, rbx
 * 0000000180024A02: mov     [rsp+88h+var_20], 0
 * 0000000180024A0B: lea     rax, [rsp+88h+arg_50]
 * 0000000180024A13: mov     [rsp+88h+var_28], rsi
 * 0000000180024A18: cmovz   rbx, r8
 * 0000000180024A1C: mov     [rsp+88h+var_30], rbx
 * 0000000180024A21: mov     edx, 2
 * 0000000180024A26: mov     [rsp+88h+var_38], r12
 * 0000000180024A2B: mov     r8d, edx
 * 0000000180024A2E: mov     [rsp+88h+var_40], rax
 * 0000000180024A33: mov     rcx, r14
 * 0000000180024A36: mov     [rsp+88h+var_48], 4
 * 0000000180024A3F: lea     rax, [rsp+88h+arg_48]
 * 0000000180024A47: mov     [rsp+88h+var_50], rax
 * 0000000180024A4C: lea     rax, [rsp+88h+arg_40]
 * 0000000180024A54: mov     [rsp+88h+var_58], r12
 * 0000000180024A59: mov     [rsp+88h+var_60], rax
 * 0000000180024A5E: mov     word ptr [rsp+88h+var_68], r9w
 * 0000000180024A64: lea     r9, WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids
 * 0000000180024A6B: call    cs:__imp_WppAutoLogTrace
 * 0000000180024A72: nop     dword ptr [rax+rax+00h]
 * 0000000180024A77: lea     r11, [rsp+88h+var_18]
 * 0000000180024A7C: mov     rbx, [r11+20h]
 * 0000000180024A80: mov     rbp, [r11+28h]
 * 0000000180024A84: mov     rsi, [r11+30h]
 * 0000000180024A88: mov     rsp, r11
 * 0000000180024A8B: pop     r14
 * 0000000180024A8D: pop     r12
 * 0000000180024A8F: pop     rdi
 * 0000000180024A90: retn
 */
