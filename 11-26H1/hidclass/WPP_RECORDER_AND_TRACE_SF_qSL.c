/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qSL @ 0x18001FE60
 * Callers:
 *     HidpFdoRegistryQueryULong @ 0x180019AB8 (HidpFdoRegistryQueryULong.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qSL @ 0x18001FE60
 * Reason: Hex-Rays returned no pseudocode for 0x18001FE60
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018001FE60: mov     [rsp+arg_0], rbx
 * 000000018001FE65: mov     [rsp+arg_8], rbp
 * 000000018001FE6A: mov     [rsp+arg_10], rsi
 * 000000018001FE6F: push    rdi
 * 000000018001FE70: push    r14
 * 000000018001FE72: push    r15
 * 000000018001FE74: sub     rsp, 60h
 * 000000018001FE78: mov     rbx, [rsp+78h+arg_48]
 * 000000018001FE80: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 000000018001FE84: xor     r15d, r15d
 * 000000018001FE87: mov     r14, r9
 * 000000018001FE8A: mov     bpl, r8b
 * 000000018001FE8D: mov     r10, rcx
 * 000000018001FE90: lea     r8, aNull_0; "NULL"
 * 000000018001FE97: lea     esi, [rdi+0Bh]
 * 000000018001FE9A: lea     r9d, [rdi+20h]
 * 000000018001FE9E: test    dl, dl
 * 000000018001FEA0: jz      loc_18001FF32
 * 000000018001FEA6: test    rbx, rbx
 * 000000018001FEA9: jz      short loc_18001FEC2
 * 000000018001FEAB: mov     rax, rdi
 * 000000018001FEAE: inc     rax
 * 000000018001FEB1: cmp     [rbx+rax*2], r15w
 * 000000018001FEB6: jnz     short loc_18001FEAE
 * 000000018001FEB8: lea     rdx, ds:2[rax*2]
 * 000000018001FEC0: jmp     short loc_18001FEC5
 * 000000018001FEC2: mov     rdx, rsi
 * 000000018001FEC5: mov     rax, cs:pfnWppTraceMessage
 * 000000018001FECC: test    rbx, rbx
 * 000000018001FECF: mov     [rsp+78h+var_28], r15
 * 000000018001FED4: mov     rcx, rbx
 * 000000018001FED7: cmovz   rcx, r8
 * 000000018001FEDB: mov     [rsp+78h+var_30], 4
 * 000000018001FEE4: lea     r8, [rsp+78h+arg_50]
 * 000000018001FEEC: mov     [rsp+78h+var_38], r8
 * 000000018001FEF1: lea     r8, WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids
 * 000000018001FEF8: mov     [rsp+78h+var_40], rdx
 * 000000018001FEFD: mov     edx, 2Bh ; '+'
 * 000000018001FF02: mov     [rsp+78h+var_48], rcx
 * 000000018001FF07: lea     rcx, [rsp+78h+arg_40]
 * 000000018001FF0F: mov     [rsp+78h+var_50], 8
 * 000000018001FF18: mov     [rsp+78h+var_58], rcx
 * 000000018001FF1D: mov     rcx, r10
 * 000000018001FF20: call    _guard_dispatch_icall
 * 000000018001FF25: lea     r8, aNull_0; "NULL"
 * 000000018001FF2C: mov     r9d, 1Fh
 * 000000018001FF32: test    bpl, bpl
 * 000000018001FF35: jz      short loc_18001FFB5
 * 000000018001FF37: test    rbx, rbx
 * 000000018001FF3A: jz      short loc_18001FF51
 * 000000018001FF3C: inc     rdi
 * 000000018001FF3F: cmp     [rbx+rdi*2], r15w
 * 000000018001FF44: jnz     short loc_18001FF3C
 * 000000018001FF46: lea     rsi, ds:2[rdi*2]
 * 000000018001FF4E: test    rbx, rbx
 * 000000018001FF51: mov     [rsp+78h+var_20], r15
 * 000000018001FF56: lea     rax, [rsp+78h+arg_50]
 * 000000018001FF5E: mov     [rsp+78h+var_28], 4
 * 000000018001FF67: cmovz   rbx, r8
 * 000000018001FF6B: mov     [rsp+78h+var_30], rax
 * 000000018001FF70: mov     edx, 4
 * 000000018001FF75: mov     [rsp+78h+var_38], rsi
 * 000000018001FF7A: lea     rax, [rsp+78h+arg_40]
 * 000000018001FF82: mov     [rsp+78h+var_40], rbx
 * 000000018001FF87: mov     rcx, r14
 * 000000018001FF8A: mov     [rsp+78h+var_48], 8
 * 000000018001FF93: mov     [rsp+78h+var_50], rax
 * 000000018001FF98: lea     r8d, [rdx-1]
 * 000000018001FF9C: mov     word ptr [rsp+78h+var_58], r9w
 * 000000018001FFA2: lea     r9, WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids
 * 000000018001FFA9: call    cs:__imp_WppAutoLogTrace
 * 000000018001FFB0: nop     dword ptr [rax+rax+00h]
 * 000000018001FFB5: lea     r11, [rsp+78h+var_18]
 * 000000018001FFBA: mov     rbx, [r11+20h]
 * 000000018001FFBE: mov     rbp, [r11+28h]
 * 000000018001FFC2: mov     rsi, [r11+30h]
 * 000000018001FFC6: mov     rsp, r11
 * 000000018001FFC9: pop     r15
 * 000000018001FFCB: pop     r14
 * 000000018001FFCD: pop     rdi
 * 000000018001FFCE: retn
 */
