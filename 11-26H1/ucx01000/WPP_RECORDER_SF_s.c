/*
 * XREFs of WPP_RECORDER_SF_s @ 0x140016004
 * Callers:
 *     Ucx_DbgBreak @ 0x140014F20 (Ucx_DbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x140016004
 * Reason: Hex-Rays returned no pseudocode for 0x140016004
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140016004: mov     [rsp+arg_0], rbx
 * 0000000140016009: mov     [rsp+arg_8], rbp
 * 000000014001600E: mov     [rsp+arg_10], rsi
 * 0000000140016013: push    rdi
 * 0000000140016014: push    r12
 * 0000000140016016: push    r15
 * 0000000140016018: sub     rsp, 40h
 * 000000014001601C: mov     rdx, cs:WPP_GLOBAL_Control
 * 0000000140016023: lea     r15, aNull; "NULL"
 * 000000014001602A: mov     rbx, [rsp+58h+arg_28]
 * 0000000140016032: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 0000000140016036: mov     rbp, rcx
 * 0000000140016039: mov     eax, [rdx+2Ch]
 * 000000014001603C: lea     esi, [rdi+6]
 * 000000014001603F: lea     r12d, [rdi+20h]
 * 0000000140016043: test    al, al
 * 0000000140016045: jns     short loc_1400160AA
 * 0000000140016047: cmp     byte ptr [rdx+29h], 2
 * 000000014001604B: jb      short loc_1400160AA
 * 000000014001604D: test    rbx, rbx
 * 0000000140016050: jz      short loc_140016064
 * 0000000140016052: mov     rax, rdi
 * 0000000140016055: inc     rax
 * 0000000140016058: cmp     byte ptr [rbx+rax], 0
 * 000000014001605C: jnz     short loc_140016055
 * 000000014001605E: lea     rdx, [rax+1]
 * 0000000140016062: jmp     short loc_140016067
 * 0000000140016064: mov     rdx, rsi
 * 0000000140016067: mov     rax, cs:pfnWppTraceMessage
 * 000000014001606E: lea     r8, WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids
 * 0000000140016075: test    rbx, rbx
 * 0000000140016078: mov     [rsp+58h+var_28], 0
 * 0000000140016081: mov     [rsp+58h+var_30], rdx
 * 0000000140016086: mov     rcx, rbx
 * 0000000140016089: cmovz   rcx, r15
 * 000000014001608D: mov     r9d, r12d
 * 0000000140016090: mov     [rsp+58h+var_38], rcx
 * 0000000140016095: mov     edx, 2Bh ; '+'
 * 000000014001609A: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001400160A1: mov     rcx, [rcx+18h]
 * 00000001400160A5: call    _guard_dispatch_icall
 * 00000001400160AA: test    rbx, rbx
 * 00000001400160AD: jz      short loc_1400160BF
 * 00000001400160AF: inc     rdi
 * 00000001400160B2: cmp     byte ptr [rbx+rdi], 0
 * 00000001400160B6: jnz     short loc_1400160AF
 * 00000001400160B8: lea     rsi, [rdi+1]
 * 00000001400160BC: test    rbx, rbx
 * 00000001400160BF: mov     [rsp+58h+var_20], 0
 * 00000001400160C8: lea     r9, WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids
 * 00000001400160CF: mov     edx, 2
 * 00000001400160D4: mov     [rsp+58h+var_28], rsi
 * 00000001400160D9: cmovz   rbx, r15
 * 00000001400160DD: mov     rcx, rbp
 * 00000001400160E0: mov     [rsp+58h+var_30], rbx
 * 00000001400160E5: mov     word ptr [rsp+58h+var_38], r12w
 * 00000001400160EB: lea     r8d, [rdx+6]
 * 00000001400160EF: call    cs:__imp_WppAutoLogTrace
 * 00000001400160F6: nop     dword ptr [rax+rax+00h]
 * 00000001400160FB: mov     rbx, [rsp+58h+arg_0]
 * 0000000140016100: mov     rbp, [rsp+58h+arg_8]
 * 0000000140016105: mov     rsi, [rsp+58h+arg_10]
 * 000000014001610A: add     rsp, 40h
 * 000000014001610E: pop     r15
 * 0000000140016110: pop     r12
 * 0000000140016112: pop     rdi
 * 0000000140016113: retn
 */
