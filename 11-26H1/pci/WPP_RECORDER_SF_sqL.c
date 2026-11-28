/*
 * XREFs of WPP_RECORDER_SF_sqL @ 0x14001791C
 * Callers:
 *     PciCancelStateTransition @ 0x140092BF4 (PciCancelStateTransition.c)
 *     PciCommitStateTransition @ 0x14009421C (PciCommitStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_sqL @ 0x14001791C
 * Reason: Hex-Rays returned no pseudocode for 0x14001791C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014001791C: mov     rax, rsp
 * 000000014001791F: mov     [rax+8], rbx
 * 0000000140017923: mov     [rax+10h], rbp
 * 0000000140017927: mov     [rax+18h], rsi
 * 000000014001792B: mov     [rax+20h], rdi
 * 000000014001792F: push    r14
 * 0000000140017931: sub     rsp, 60h
 * 0000000140017935: mov     rdx, cs:WPP_GLOBAL_Control
 * 000000014001793C: lea     r8, aNull; "NULL"
 * 0000000140017943: mov     rbx, [rsp+68h+arg_28]
 * 000000014001794B: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 000000014001794F: movzx   ebp, r9w
 * 0000000140017953: mov     r14, rcx
 * 0000000140017956: mov     eax, [rdx+2Ch]
 * 0000000140017959: lea     esi, [rdi+6]
 * 000000014001795C: test    al, 2
 * 000000014001795E: jnz     loc_1400179FC
 * 0000000140017964: test    rbx, rbx
 * 0000000140017967: jz      short loc_140017979
 * 0000000140017969: inc     rdi
 * 000000014001796C: cmp     byte ptr [rbx+rdi], 0
 * 0000000140017970: jnz     short loc_140017969
 * 0000000140017972: lea     rsi, [rdi+1]
 * 0000000140017976: test    rbx, rbx
 * 0000000140017979: mov     [rsp+68h+var_10], 0
 * 0000000140017982: lea     rax, [rsp+68h+arg_38]
 * 000000014001798A: mov     [rsp+68h+var_18], 4
 * 0000000140017993: lea     r9, WPP_0def2923bdd3332bced1d9497004cab7_Traceguids
 * 000000014001799A: mov     [rsp+68h+var_20], rax
 * 000000014001799F: cmovz   rbx, r8
 * 00000001400179A3: mov     [rsp+68h+var_28], 8
 * 00000001400179AC: lea     rax, [rsp+68h+arg_30]
 * 00000001400179B4: mov     [rsp+68h+var_30], rax
 * 00000001400179B9: mov     edx, 4
 * 00000001400179BE: mov     [rsp+68h+var_38], rsi
 * 00000001400179C3: mov     rcx, r14
 * 00000001400179C6: mov     [rsp+68h+var_40], rbx
 * 00000001400179CB: mov     word ptr [rsp+68h+var_48], bp
 * 00000001400179D0: lea     r8d, [rdx-2]
 * 00000001400179D4: call    cs:__imp_WppAutoLogTrace
 * 00000001400179DB: nop     dword ptr [rax+rax+00h]
 * 00000001400179E0: lea     r11, [rsp+68h+var_8]
 * 00000001400179E5: mov     rbx, [r11+10h]
 * 00000001400179E9: mov     rbp, [r11+18h]
 * 00000001400179ED: mov     rsi, [r11+20h]
 * 00000001400179F1: mov     rdi, [r11+28h]
 * 00000001400179F5: mov     rsp, r11
 * 00000001400179F8: pop     r14
 * 00000001400179FA: retn
 * 00000001400179FC: cmp     byte ptr [rdx+29h], 4
 * 0000000140017A00: jb      loc_140017964
 * 0000000140017A06: test    rbx, rbx
 * 0000000140017A09: jz      short loc_140017A1D
 * 0000000140017A0B: mov     rax, rdi
 * 0000000140017A0E: inc     rax
 * 0000000140017A11: cmp     byte ptr [rbx+rax], 0
 * 0000000140017A15: jnz     short loc_140017A0E
 * 0000000140017A17: lea     rdx, [rax+1]
 * 0000000140017A1B: jmp     short loc_140017A20
 * 0000000140017A1D: mov     rdx, rsi
 * 0000000140017A20: mov     rax, cs:pfnWppTraceMessage
 * 0000000140017A27: test    rbx, rbx
 * 0000000140017A2A: mov     [rsp+68h+var_18], 0
 * 0000000140017A33: mov     rcx, rbx
 * 0000000140017A36: cmovz   rcx, r8
 * 0000000140017A3A: mov     [rsp+68h+var_20], 4
 * 0000000140017A43: lea     r8, [rsp+68h+arg_38]
 * 0000000140017A4B: mov     r9d, ebp
 * 0000000140017A4E: mov     [rsp+68h+var_28], r8
 * 0000000140017A53: lea     r8, [rsp+68h+arg_30]
 * 0000000140017A5B: mov     [rsp+68h+var_30], 8
 * 0000000140017A64: mov     [rsp+68h+var_38], r8
 * 0000000140017A69: lea     r8, WPP_0def2923bdd3332bced1d9497004cab7_Traceguids
 * 0000000140017A70: mov     [rsp+68h+var_40], rdx
 * 0000000140017A75: mov     edx, 2Bh ; '+'
 * 0000000140017A7A: mov     [rsp+68h+var_48], rcx
 * 0000000140017A7F: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140017A86: mov     rcx, [rcx+18h]
 * 0000000140017A8A: call    _guard_dispatch_icall
 * 0000000140017A8F: lea     r8, aNull; "NULL"
 * 0000000140017A96: jmp     loc_140017964
 */
