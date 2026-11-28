/*
 * XREFs of WPP_RECORDER_SF_LL @ 0x140015D34
 * Callers:
 *     Ucx_VerifyClientVersionAndFunctionCount @ 0x140015B5C (Ucx_VerifyClientVersionAndFunctionCount.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_LL @ 0x140015D34
 * Reason: Hex-Rays returned no pseudocode for 0x140015D34
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140015D34: mov     r11, rsp
 * 0000000140015D37: mov     [r11+8], rbx
 * 0000000140015D3B: mov     [r11+10h], rsi
 * 0000000140015D3F: push    rdi
 * 0000000140015D40: sub     rsp, 50h
 * 0000000140015D44: mov     rdi, rcx
 * 0000000140015D47: movzx   ebx, r9w
 * 0000000140015D4B: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140015D52: mov     esi, 4
 * 0000000140015D57: mov     eax, [rcx+2Ch]
 * 0000000140015D5A: test    al, al
 * 0000000140015D5C: jns     short loc_140015DA1
 * 0000000140015D5E: cmp     byte ptr [rcx+29h], 2
 * 0000000140015D62: jb      short loc_140015DA1
 * 0000000140015D64: mov     rax, cs:pfnWppTraceMessage
 * 0000000140015D6B: lea     rdx, [r11+38h]
 * 0000000140015D6F: mov     rcx, [rcx+18h]
 * 0000000140015D73: lea     r8, WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids
 * 0000000140015D7A: mov     qword ptr [r11-18h], 0
 * 0000000140015D82: mov     r9d, ebx
 * 0000000140015D85: mov     [r11-20h], rsi
 * 0000000140015D89: mov     [r11-28h], rdx
 * 0000000140015D8D: lea     rdx, [r11+30h]
 * 0000000140015D91: mov     [r11-30h], rsi
 * 0000000140015D95: mov     [r11-38h], rdx
 * 0000000140015D99: lea     edx, [rsi+27h]
 * 0000000140015D9C: call    _guard_dispatch_icall
 * 0000000140015DA1: mov     [rsp+58h+var_10], 0
 * 0000000140015DAA: lea     rax, [rsp+58h+arg_30]
 * 0000000140015DB2: mov     [rsp+58h+var_18], rsi
 * 0000000140015DB7: lea     r9, WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids
 * 0000000140015DBE: mov     [rsp+58h+var_20], rax
 * 0000000140015DC3: mov     edx, 2
 * 0000000140015DC8: lea     rax, [rsp+58h+arg_28]
 * 0000000140015DD0: mov     [rsp+58h+var_28], rsi
 * 0000000140015DD5: mov     [rsp+58h+var_30], rax
 * 0000000140015DDA: mov     rcx, rdi
 * 0000000140015DDD: mov     [rsp+58h+var_38], bx
 * 0000000140015DE2: lea     r8d, [rdx+6]
 * 0000000140015DE6: call    cs:__imp_WppAutoLogTrace
 * 0000000140015DED: nop     dword ptr [rax+rax+00h]
 * 0000000140015DF2: mov     rbx, [rsp+58h+arg_0]
 * 0000000140015DF7: mov     rsi, [rsp+58h+arg_8]
 * 0000000140015DFC: add     rsp, 50h
 * 0000000140015E00: pop     rdi
 * 0000000140015E01: retn
 */
