/*
 * XREFs of WPP_RECORDER_SF_s
 * Callers:
 *     PciDebugDumpHotPlugAction
 *     PciDebugDumpHotPlugEvent
 *     PciEvaluateDsmMethodForRequestCorePowerRail
 * Callees:
 *     _guard_dispatch_icall
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rax, rsp
 * mov     [rax+10h], rbx
 * mov     [rax+18h], rbp
 * mov     [rax+20h], rsi
 * mov     [rax+8], rcx
 * push    rdi
 * push    r12
 * push    r13
 * push    r14
 * push    r15
 * sub     rsp, 40h
 * mov     r14, cs:WPP_GLOBAL_Control
 * or      rdi, 0FFFFFFFFFFFFFFFFh
 * mov     r13d, r8d
 * mov     esi, r8d
 * lea     r8, aNull; "NULL"
 * shr     rsi, 10h
 * movzx   r15d, dl
 * lea     ebp, [rdi+6]
 * lea     ebx, [r13-1]
 * movzx   r12d, r9w
 * mov     r10d, ebx
 * and     ebx, 1Fh
 * shr     r10, 5
 * lea     rax, [rsi+rsi*4]
 * and     r10d, 7FFh
 * mov     edx, ebx
 * mov     rbx, [rsp+68h+arg_28]
 * lea     r11, [r10+rax*4]
 * mov     eax, [r14+r11*4+2Ch]
 * bt      eax, edx
 * jnb     short loc_140034ACE
 * lea     r10, [rsi+rsi*4]
 * add     r10, r10
 * cmp     [r14+r10*8+29h], r15b
 * jb      short loc_140034ACE
 * test    rbx, rbx
 * jz      short loc_140034A81
 * mov     rax, rdi
 * inc     rax
 * cmp     byte ptr [rbx+rax], 0
 * jnz     short loc_140034A72
 * lea     rdx, [rax+1]
 * jmp     short loc_140034A84
 * mov     rdx, rbp
 * mov     rax, cs:pfnWppTraceMessage
 * test    rbx, rbx
 * mov     [rsp+68h+var_38], 0
 * mov     rcx, rbx
 * cmovz   rcx, r8
 * mov     [rsp+68h+var_40], rdx
 * mov     r8, [rsp+68h+MessageGuid]
 * mov     r9d, r12d
 * mov     qword ptr [rsp+68h+MessageNumber], rcx
 * mov     edx, 2Bh ; '+'
 * mov     rcx, [r14+r10*8+18h]
 * call    _guard_dispatch_icall
 * mov     rcx, [rsp+68h+AutoLogContext]; AutoLogContext
 * lea     r8, aNull; "NULL"
 * test    rbx, rbx
 * jz      short loc_140034AE3
 * inc     rdi
 * cmp     byte ptr [rbx+rdi], 0
 * jnz     short loc_140034AD3
 * lea     rbp, [rdi+1]
 * test    rbx, rbx
 * mov     r9, [rsp+68h+MessageGuid]; MessageGuid
 * cmovz   rbx, r8
 * mov     [rsp+68h+var_30], 0
 * mov     r8d, r13d; MessageFlags
 * mov     [rsp+68h+var_38], rbp
 * mov     edx, r15d; MessageLevel
 * mov     [rsp+68h+var_40], rbx
 * mov     [rsp+68h+MessageNumber], r12w; MessageNumber
 * call    cs:__imp_WppAutoLogTrace
 * nop     dword ptr [rax+rax+00h]
 * lea     r11, [rsp+68h+var_28]
 * mov     rbx, [r11+38h]
 * mov     rbp, [r11+40h]
 * mov     rsi, [r11+48h]
 * mov     rsp, r11
 * pop     r15
 * pop     r14
 * pop     r13
 * pop     r12
 * pop     rdi
 * retn
 */
