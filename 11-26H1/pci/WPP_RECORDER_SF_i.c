/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1400122A4
 * Callers:
 *     PciBus_PoFxActive @ 0x140011770 (PciBus_PoFxActive.c)
 *     PciBus_PoFxIdle @ 0x140012210 (PciBus_PoFxIdle.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1400122A4
 * Reason: Hex-Rays returned no pseudocode for 0x1400122A4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001400122A4: mov     [rsp+arg_0], rbx
 * 00000001400122A9: push    rdi
 * 00000001400122AA: sub     rsp, 40h
 * 00000001400122AE: mov     rdi, rcx
 * 00000001400122B1: movzx   ebx, r9w
 * 00000001400122B5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001400122BC: mov     eax, [rcx+2Ch]
 * 00000001400122BF: test    al, 10h
 * 00000001400122C1: jnz     short loc_14001230F
 * 00000001400122C3: mov     [rsp+48h+var_10], 0
 * 00000001400122CC: lea     rax, [rsp+48h+arg_28]
 * 00000001400122D1: mov     edx, 4
 * 00000001400122D6: mov     [rsp+48h+var_18], 8
 * 00000001400122DF: mov     [rsp+48h+var_20], rax
 * 00000001400122E4: lea     r9, WPP_8328be4907433fef72d1ba027a083a8d_Traceguids
 * 00000001400122EB: mov     rcx, rdi
 * 00000001400122EE: mov     word ptr [rsp+48h+var_28], bx
 * 00000001400122F3: lea     r8d, [rdx+1]
 * 00000001400122F7: call    cs:__imp_WppAutoLogTrace
 * 00000001400122FE: nop     dword ptr [rax+rax+00h]
 * 0000000140012303: mov     rbx, [rsp+48h+arg_0]
 * 0000000140012308: add     rsp, 40h
 * 000000014001230C: pop     rdi
 * 000000014001230D: retn
 * 000000014001230F: cmp     byte ptr [rcx+29h], 4
 * 0000000140012313: jb      short loc_1400122C3
 * 0000000140012315: mov     rax, cs:pfnWppTraceMessage
 * 000000014001231C: lea     rdx, [rsp+48h+arg_28]
 * 0000000140012321: mov     rcx, [rcx+18h]
 * 0000000140012325: lea     r8, WPP_8328be4907433fef72d1ba027a083a8d_Traceguids
 * 000000014001232C: mov     [rsp+48h+var_18], 0
 * 0000000140012335: mov     r9d, ebx
 * 0000000140012338: mov     [rsp+48h+var_20], 8
 * 0000000140012341: mov     [rsp+48h+var_28], rdx
 * 0000000140012346: mov     edx, 2Bh ; '+'
 * 000000014001234B: call    _guard_dispatch_icall
 * 0000000140012350: jmp     loc_1400122C3
 */
