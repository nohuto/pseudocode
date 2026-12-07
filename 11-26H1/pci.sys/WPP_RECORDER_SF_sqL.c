/*
 * XREFs of WPP_RECORDER_SF_sqL
 * Callers:
 *     PciCancelStateTransition
 *     PciCommitStateTransition
 * Callees:
 *     _guard_dispatch_icall
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_sqL
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rax, rsp
 * mov     [rax+8], rbx
 * mov     [rax+10h], rbp
 * mov     [rax+18h], rsi
 * mov     [rax+20h], rdi
 * push    r14
 * sub     rsp, 60h
 * mov     rdx, cs:WPP_GLOBAL_Control
 * lea     r8, aNull; "NULL"
 * mov     rbx, [rsp+68h+arg_28]
 * or      rdi, 0FFFFFFFFFFFFFFFFh
 * movzx   ebp, r9w
 * mov     r14, rcx
 * mov     eax, [rdx+2Ch]
 * lea     esi, [rdi+6]
 * test    al, 2
 * jnz     loc_1400179FC
 * test    rbx, rbx
 * jz      short loc_140017979
 * inc     rdi
 * cmp     byte ptr [rbx+rdi], 0
 * jnz     short loc_140017969
 * lea     rsi, [rdi+1]
 * test    rbx, rbx
 * mov     [rsp+68h+var_10], 0
 * lea     rax, [rsp+68h+arg_38]
 * mov     [rsp+68h+var_18], 4
 * lea     r9, WPP_0def2923bdd3332bced1d9497004cab7_Traceguids; MessageGuid
 * mov     [rsp+68h+var_20], rax
 * cmovz   rbx, r8
 * mov     [rsp+68h+var_28], 8
 * lea     rax, [rsp+68h+arg_30]
 * mov     [rsp+68h+var_30], rax
 * mov     edx, 4; MessageLevel
 * mov     [rsp+68h+var_38], rsi
 * mov     rcx, r14; AutoLogContext
 * mov     [rsp+68h+var_40], rbx
 * mov     [rsp+68h+MessageNumber], bp; MessageNumber
 * lea     r8d, [rdx-2]; MessageFlags
 * call    cs:__imp_WppAutoLogTrace
 * nop     dword ptr [rax+rax+00h]
 * lea     r11, [rsp+68h+var_8]
 * mov     rbx, [r11+10h]
 * mov     rbp, [r11+18h]
 * mov     rsi, [r11+20h]
 * mov     rdi, [r11+28h]
 * mov     rsp, r11
 * pop     r14
 * retn
 * cmp     byte ptr [rdx+29h], 4
 * jb      loc_140017964
 * test    rbx, rbx
 * jz      short loc_140017A1D
 * mov     rax, rdi
 * inc     rax
 * cmp     byte ptr [rbx+rax], 0
 * jnz     short loc_140017A0E
 * lea     rdx, [rax+1]
 * jmp     short loc_140017A20
 * mov     rdx, rsi
 * mov     rax, cs:pfnWppTraceMessage
 * test    rbx, rbx
 * mov     [rsp+68h+var_18], 0
 * mov     rcx, rbx
 * cmovz   rcx, r8
 * mov     [rsp+68h+var_20], 4
 * lea     r8, [rsp+68h+arg_38]
 * mov     r9d, ebp
 * mov     [rsp+68h+var_28], r8
 * lea     r8, [rsp+68h+arg_30]
 * mov     [rsp+68h+var_30], 8
 * mov     [rsp+68h+var_38], r8
 * lea     r8, WPP_0def2923bdd3332bced1d9497004cab7_Traceguids
 * mov     [rsp+68h+var_40], rdx
 * mov     edx, 2Bh ; '+'
 * mov     qword ptr [rsp+68h+MessageNumber], rcx
 * mov     rcx, cs:WPP_GLOBAL_Control
 * mov     rcx, [rcx+18h]
 * call    _guard_dispatch_icall
 * lea     r8, aNull; "NULL"
 * jmp     loc_140017964
 */
