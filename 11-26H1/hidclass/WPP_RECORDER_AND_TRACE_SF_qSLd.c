/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qSLd @ 0x18001FFD8
 * Callers:
 *     HidpFdoRegistryQueryULong @ 0x180019AB8 (HidpFdoRegistryQueryULong.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qSLd @ 0x18001FFD8
 * Reason: Hex-Rays returned no pseudocode for 0x18001FFD8
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018001FFD8: mov     [rsp+arg_0], rbx
 * 000000018001FFDD: mov     [rsp+arg_8], rbp
 * 000000018001FFE2: mov     [rsp+arg_10], rsi
 * 000000018001FFE7: push    rdi
 * 000000018001FFE8: push    r12
 * 000000018001FFEA: push    r13
 * 000000018001FFEC: push    r14
 * 000000018001FFEE: push    r15
 * 000000018001FFF0: sub     rsp, 70h
 * 000000018001FFF4: mov     rbx, [rsp+98h+arg_48]
 * 000000018001FFFC: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 0000000180020000: movzx   r14d, [rsp+98h+arg_30]
 * 0000000180020009: xor     r12d, r12d
 * 000000018002000C: mov     bpl, r8b
 * 000000018002000F: mov     r15, r9
 * 0000000180020012: lea     r8, aNull_0; "NULL"
 * 0000000180020019: mov     r10, rcx
 * 000000018002001C: lea     esi, [rdi+0Bh]
 * 000000018002001F: lea     r13d, [rdi+5]
 * 0000000180020023: test    dl, dl
 * 0000000180020025: jz      loc_1800200C2
 * 000000018002002B: test    rbx, rbx
 * 000000018002002E: jz      short loc_180020047
 * 0000000180020030: mov     rax, rdi
 * 0000000180020033: inc     rax
 * 0000000180020036: cmp     [rbx+rax*2], r12w
 * 000000018002003B: jnz     short loc_180020033
 * 000000018002003D: lea     rdx, ds:2[rax*2]
 * 0000000180020045: jmp     short loc_18002004A
 * 0000000180020047: mov     rdx, rsi
 * 000000018002004A: mov     rax, cs:pfnWppTraceMessage
 * 0000000180020051: test    rbx, rbx
 * 0000000180020054: mov     [rsp+98h+var_38], r12
 * 0000000180020059: mov     rcx, rbx
 * 000000018002005C: cmovz   rcx, r8
 * 0000000180020060: mov     [rsp+98h+var_40], r13
 * 0000000180020065: lea     r8, [rsp+98h+arg_58]
 * 000000018002006D: mov     r9d, r14d
 * 0000000180020070: mov     [rsp+98h+var_48], r8
 * 0000000180020075: lea     r8, [rsp+98h+arg_50]
 * 000000018002007D: mov     [rsp+98h+var_50], r13
 * 0000000180020082: mov     [rsp+98h+var_58], r8
 * 0000000180020087: lea     r8, WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids
 * 000000018002008E: mov     [rsp+98h+var_60], rdx
 * 0000000180020093: mov     edx, 2Bh ; '+'
 * 0000000180020098: mov     [rsp+98h+var_68], rcx
 * 000000018002009D: lea     rcx, [rsp+98h+arg_40]
 * 00000001800200A5: mov     [rsp+98h+var_70], 8
 * 00000001800200AE: mov     [rsp+98h+var_78], rcx
 * 00000001800200B3: mov     rcx, r10
 * 00000001800200B6: call    _guard_dispatch_icall
 * 00000001800200BB: lea     r8, aNull_0; "NULL"
 * 00000001800200C2: test    bpl, bpl
 * 00000001800200C5: jz      loc_180020157
 * 00000001800200CB: test    rbx, rbx
 * 00000001800200CE: jz      short loc_1800200E5
 * 00000001800200D0: inc     rdi
 * 00000001800200D3: cmp     [rbx+rdi*2], r12w
 * 00000001800200D8: jnz     short loc_1800200D0
 * 00000001800200DA: lea     rsi, ds:2[rdi*2]
 * 00000001800200E2: test    rbx, rbx
 * 00000001800200E5: mov     [rsp+98h+var_30], r12
 * 00000001800200EA: lea     rax, [rsp+98h+arg_58]
 * 00000001800200F2: mov     [rsp+98h+var_38], r13
 * 00000001800200F7: lea     r9, WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids
 * 00000001800200FE: mov     [rsp+98h+var_40], rax
 * 0000000180020103: cmovz   rbx, r8
 * 0000000180020107: mov     [rsp+98h+var_48], r13
 * 000000018002010C: lea     rax, [rsp+98h+arg_50]
 * 0000000180020114: mov     [rsp+98h+var_50], rax
 * 0000000180020119: mov     edx, 2
 * 000000018002011E: mov     [rsp+98h+var_58], rsi
 * 0000000180020123: lea     rax, [rsp+98h+arg_40]
 * 000000018002012B: mov     [rsp+98h+var_60], rbx
 * 0000000180020130: mov     rcx, r15
 * 0000000180020133: mov     [rsp+98h+var_68], 8
 * 000000018002013C: mov     [rsp+98h+var_70], rax
 * 0000000180020141: lea     r8d, [rdx+1]
 * 0000000180020145: mov     word ptr [rsp+98h+var_78], r14w
 * 000000018002014B: call    cs:__imp_WppAutoLogTrace
 * 0000000180020152: nop     dword ptr [rax+rax+00h]
 * 0000000180020157: lea     r11, [rsp+98h+var_28]
 * 000000018002015C: mov     rbx, [r11+30h]
 * 0000000180020160: mov     rbp, [r11+38h]
 * 0000000180020164: mov     rsi, [r11+40h]
 * 0000000180020168: mov     rsp, r11
 * 000000018002016B: pop     r15
 * 000000018002016D: pop     r14
 * 000000018002016F: pop     r13
 * 0000000180020171: pop     r12
 * 0000000180020173: pop     rdi
 * 0000000180020174: retn
 */
