/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qsL @ 0x180026654
 * Callers:
 *     HidpFdoUpdateOpenCounts @ 0x18000C098 (HidpFdoUpdateOpenCounts.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qsL @ 0x180026654
 * Reason: Hex-Rays returned no pseudocode for 0x180026654
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180026654: mov     rax, rsp
 * 0000000180026657: mov     [rax+8], rbx
 * 000000018002665B: mov     [rax+10h], rbp
 * 000000018002665F: mov     [rax+18h], rsi
 * 0000000180026663: mov     [rax+20h], rdi
 * 0000000180026667: push    r14
 * 0000000180026669: sub     rsp, 60h
 * 000000018002666D: mov     rbx, [rsp+68h+arg_48]
 * 0000000180026675: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 0000000180026679: mov     r14, r9
 * 000000018002667C: mov     bpl, r8b
 * 000000018002667F: lea     r8, aNull; "NULL"
 * 0000000180026686: mov     r10, rcx
 * 0000000180026689: lea     esi, [rdi+6]
 * 000000018002668C: lea     r9d, [rdi+28h]
 * 0000000180026690: test    dl, dl
 * 0000000180026692: jz      loc_180026723
 * 0000000180026698: test    rbx, rbx
 * 000000018002669B: jz      short loc_1800266AF
 * 000000018002669D: mov     rax, rdi
 * 00000001800266A0: inc     rax
 * 00000001800266A3: cmp     byte ptr [rbx+rax], 0
 * 00000001800266A7: jnz     short loc_1800266A0
 * 00000001800266A9: lea     rdx, [rax+1]
 * 00000001800266AD: jmp     short loc_1800266B2
 * 00000001800266AF: mov     rdx, rsi
 * 00000001800266B2: mov     rax, cs:pfnWppTraceMessage
 * 00000001800266B9: test    rbx, rbx
 * 00000001800266BC: mov     [rsp+68h+var_18], 0
 * 00000001800266C5: mov     rcx, rbx
 * 00000001800266C8: cmovz   rcx, r8
 * 00000001800266CC: mov     [rsp+68h+var_20], 4
 * 00000001800266D5: lea     r8, [rsp+68h+arg_50]
 * 00000001800266DD: mov     [rsp+68h+var_28], r8
 * 00000001800266E2: lea     r8, WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids
 * 00000001800266E9: mov     [rsp+68h+var_30], rdx
 * 00000001800266EE: mov     edx, 2Bh ; '+'
 * 00000001800266F3: mov     [rsp+68h+var_38], rcx
 * 00000001800266F8: lea     rcx, [rsp+68h+arg_40]
 * 0000000180026700: mov     [rsp+68h+var_40], 8
 * 0000000180026709: mov     [rsp+68h+var_48], rcx
 * 000000018002670E: mov     rcx, r10
 * 0000000180026711: call    _guard_dispatch_icall
 * 0000000180026716: lea     r8, aNull; "NULL"
 * 000000018002671D: mov     r9d, 27h ; '''
 * 0000000180026723: test    bpl, bpl
 * 0000000180026726: jz      short loc_1800267A5
 * 0000000180026728: test    rbx, rbx
 * 000000018002672B: jz      short loc_18002673D
 * 000000018002672D: inc     rdi
 * 0000000180026730: cmp     byte ptr [rbx+rdi], 0
 * 0000000180026734: jnz     short loc_18002672D
 * 0000000180026736: lea     rsi, [rdi+1]
 * 000000018002673A: test    rbx, rbx
 * 000000018002673D: mov     [rsp+68h+var_10], 0
 * 0000000180026746: lea     rax, [rsp+68h+arg_50]
 * 000000018002674E: mov     [rsp+68h+var_18], 4
 * 0000000180026757: cmovz   rbx, r8
 * 000000018002675B: mov     [rsp+68h+var_20], rax
 * 0000000180026760: mov     edx, 4
 * 0000000180026765: mov     [rsp+68h+var_28], rsi
 * 000000018002676A: lea     rax, [rsp+68h+arg_40]
 * 0000000180026772: mov     [rsp+68h+var_30], rbx
 * 0000000180026777: mov     rcx, r14
 * 000000018002677A: mov     [rsp+68h+var_38], 8
 * 0000000180026783: mov     [rsp+68h+var_40], rax
 * 0000000180026788: lea     r8d, [rdx+5]
 * 000000018002678C: mov     word ptr [rsp+68h+var_48], r9w
 * 0000000180026792: lea     r9, WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids
 * 0000000180026799: call    cs:__imp_WppAutoLogTrace
 * 00000001800267A0: nop     dword ptr [rax+rax+00h]
 * 00000001800267A5: lea     r11, [rsp+68h+var_8]
 * 00000001800267AA: mov     rbx, [r11+10h]
 * 00000001800267AE: mov     rbp, [r11+18h]
 * 00000001800267B2: mov     rsi, [r11+20h]
 * 00000001800267B6: mov     rdi, [r11+28h]
 * 00000001800267BA: mov     rsp, r11
 * 00000001800267BD: pop     r14
 * 00000001800267BF: retn
 */
