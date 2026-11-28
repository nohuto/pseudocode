/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqds @ 0x18000FF70
 * Callers:
 *     HidpStartAllPingPongs @ 0x1800104F4 (HidpStartAllPingPongs.c)
 *     HidpWaitForSignal @ 0x180010ECC (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qqds @ 0x18000FF70
 * Reason: Hex-Rays returned no pseudocode for 0x18000FF70
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018000FF70: mov     rax, rsp
 * 000000018000FF73: mov     [rax+8], rbx
 * 000000018000FF77: mov     [rax+10h], rbp
 * 000000018000FF7B: mov     [rax+18h], rsi
 * 000000018000FF7F: mov     [rax+20h], rdi
 * 000000018000FF83: push    r13
 * 000000018000FF85: push    r14
 * 000000018000FF87: push    r15
 * 000000018000FF89: sub     rsp, 70h
 * 000000018000FF8D: mov     rbx, [rsp+88h+arg_58]
 * 000000018000FF95: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 000000018000FF99: movzx   r14d, [rsp+88h+arg_30]
 * 000000018000FFA2: mov     bpl, r8b
 * 000000018000FFA5: lea     r8, aNull; "NULL"
 * 000000018000FFAC: mov     r15, r9
 * 000000018000FFAF: mov     r10, rcx
 * 000000018000FFB2: lea     esi, [rdi+6]
 * 000000018000FFB5: lea     r13d, [rdi+9]
 * 000000018000FFB9: test    dl, dl
 * 000000018000FFBB: jz      loc_180010058
 * 000000018000FFC1: test    rbx, rbx
 * 000000018000FFC4: jz      short loc_18000FFD8
 * 000000018000FFC6: mov     rax, rdi
 * 000000018000FFC9: inc     rax
 * 000000018000FFCC: cmp     byte ptr [rbx+rax], 0
 * 000000018000FFD0: jnz     short loc_18000FFC9
 * 000000018000FFD2: lea     rdx, [rax+1]
 * 000000018000FFD6: jmp     short loc_18000FFDB
 * 000000018000FFD8: mov     rdx, rsi
 * 000000018000FFDB: mov     rax, cs:pfnWppTraceMessage
 * 000000018000FFE2: test    rbx, rbx
 * 000000018000FFE5: mov     [rsp+88h+var_28], 0
 * 000000018000FFEE: mov     rcx, rbx
 * 000000018000FFF1: mov     [rsp+88h+var_30], rdx
 * 000000018000FFF6: cmovz   rcx, r8
 * 000000018000FFFA: mov     r8, [rsp+88h+arg_38]
 * 0000000180010002: mov     r9d, r14d
 * 0000000180010005: mov     [rsp+88h+var_38], rcx
 * 000000018001000A: mov     edx, 2Bh ; '+'
 * 000000018001000F: mov     [rsp+88h+var_40], 4
 * 0000000180010018: lea     rcx, [rsp+88h+arg_50]
 * 0000000180010020: mov     [rsp+88h+var_48], rcx
 * 0000000180010025: lea     rcx, [rsp+88h+arg_48]
 * 000000018001002D: mov     [rsp+88h+var_50], r13
 * 0000000180010032: mov     [rsp+88h+var_58], rcx
 * 0000000180010037: lea     rcx, [rsp+88h+arg_40]
 * 000000018001003F: mov     [rsp+88h+var_60], r13
 * 0000000180010044: mov     [rsp+88h+var_68], rcx
 * 0000000180010049: mov     rcx, r10
 * 000000018001004C: call    _guard_dispatch_icall
 * 0000000180010051: lea     r8, aNull; "NULL"
 * 0000000180010058: test    bpl, bpl
 * 000000018001005B: jz      loc_1800100F4
 * 0000000180010061: test    rbx, rbx
 * 0000000180010064: jz      short loc_180010076
 * 0000000180010066: inc     rdi
 * 0000000180010069: cmp     byte ptr [rbx+rdi], 0
 * 000000018001006D: jnz     short loc_180010066
 * 000000018001006F: lea     rsi, [rdi+1]
 * 0000000180010073: test    rbx, rbx
 * 0000000180010076: mov     r9, [rsp+88h+arg_38]
 * 000000018001007E: lea     rax, [rsp+88h+arg_50]
 * 0000000180010086: movzx   edx, [rsp+88h+arg_20]
 * 000000018001008E: cmovz   rbx, r8
 * 0000000180010092: mov     r8d, [rsp+88h+arg_28]
 * 000000018001009A: mov     rcx, r15
 * 000000018001009D: mov     [rsp+88h+var_20], 0
 * 00000001800100A6: mov     [rsp+88h+var_28], rsi
 * 00000001800100AB: mov     [rsp+88h+var_30], rbx
 * 00000001800100B0: mov     [rsp+88h+var_38], 4
 * 00000001800100B9: mov     [rsp+88h+var_40], rax
 * 00000001800100BE: lea     rax, [rsp+88h+arg_48]
 * 00000001800100C6: mov     [rsp+88h+var_48], r13
 * 00000001800100CB: mov     [rsp+88h+var_50], rax
 * 00000001800100D0: lea     rax, [rsp+88h+arg_40]
 * 00000001800100D8: mov     [rsp+88h+var_58], r13
 * 00000001800100DD: mov     [rsp+88h+var_60], rax
 * 00000001800100E2: mov     word ptr [rsp+88h+var_68], r14w
 * 00000001800100E8: call    cs:__imp_WppAutoLogTrace
 * 00000001800100EF: nop     dword ptr [rax+rax+00h]
 * 00000001800100F4: lea     r11, [rsp+88h+var_18]
 * 00000001800100F9: mov     rbx, [r11+20h]
 * 00000001800100FD: mov     rbp, [r11+28h]
 * 0000000180010101: mov     rsi, [r11+30h]
 * 0000000180010105: mov     rdi, [r11+38h]
 * 0000000180010109: mov     rsp, r11
 * 000000018001010C: pop     r15
 * 000000018001010E: pop     r14
 * 0000000180010110: pop     r13
 * 0000000180010112: retn
 */
