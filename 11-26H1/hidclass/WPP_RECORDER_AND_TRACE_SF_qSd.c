/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qSd @ 0x18001D63C
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x180043560 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qSd @ 0x18001D63C
 * Reason: Hex-Rays returned no pseudocode for 0x18001D63C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018001D63C: mov     rax, rsp
 * 000000018001D63F: mov     [rax+8], rbx
 * 000000018001D643: mov     [rax+10h], rbp
 * 000000018001D647: mov     [rax+18h], rsi
 * 000000018001D64B: mov     [rax+20h], rdi
 * 000000018001D64F: push    r12
 * 000000018001D651: push    r14
 * 000000018001D653: push    r15
 * 000000018001D655: sub     rsp, 60h
 * 000000018001D659: mov     rbx, [rsp+78h+arg_48]
 * 000000018001D661: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 000000018001D665: movzx   r14d, [rsp+78h+arg_30]
 * 000000018001D66E: xor     r12d, r12d
 * 000000018001D671: mov     bpl, r8b
 * 000000018001D674: mov     r15, r9
 * 000000018001D677: lea     r8, aNull_0; "NULL"
 * 000000018001D67E: mov     r10, rcx
 * 000000018001D681: lea     esi, [rdi+0Bh]
 * 000000018001D684: test    dl, dl
 * 000000018001D686: jz      loc_18001D715
 * 000000018001D68C: test    rbx, rbx
 * 000000018001D68F: jz      short loc_18001D6A8
 * 000000018001D691: mov     rax, rdi
 * 000000018001D694: inc     rax
 * 000000018001D697: cmp     [rbx+rax*2], r12w
 * 000000018001D69C: jnz     short loc_18001D694
 * 000000018001D69E: lea     rdx, ds:2[rax*2]
 * 000000018001D6A6: jmp     short loc_18001D6AB
 * 000000018001D6A8: mov     rdx, rsi
 * 000000018001D6AB: mov     rax, cs:pfnWppTraceMessage
 * 000000018001D6B2: test    rbx, rbx
 * 000000018001D6B5: mov     [rsp+78h+var_28], r12
 * 000000018001D6BA: mov     rcx, rbx
 * 000000018001D6BD: cmovz   rcx, r8
 * 000000018001D6C1: mov     [rsp+78h+var_30], 4
 * 000000018001D6CA: lea     r8, [rsp+78h+arg_50]
 * 000000018001D6D2: mov     r9d, r14d
 * 000000018001D6D5: mov     [rsp+78h+var_38], r8
 * 000000018001D6DA: lea     r8, WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids
 * 000000018001D6E1: mov     [rsp+78h+var_40], rdx
 * 000000018001D6E6: mov     edx, 2Bh ; '+'
 * 000000018001D6EB: mov     [rsp+78h+var_48], rcx
 * 000000018001D6F0: lea     rcx, [rsp+78h+arg_40]
 * 000000018001D6F8: mov     [rsp+78h+var_50], 8
 * 000000018001D701: mov     [rsp+78h+var_58], rcx
 * 000000018001D706: mov     rcx, r10
 * 000000018001D709: call    _guard_dispatch_icall
 * 000000018001D70E: lea     r8, aNull_0; "NULL"
 * 000000018001D715: test    bpl, bpl
 * 000000018001D718: jz      loc_18001D7A1
 * 000000018001D71E: test    rbx, rbx
 * 000000018001D721: jz      short loc_18001D738
 * 000000018001D723: inc     rdi
 * 000000018001D726: cmp     [rbx+rdi*2], r12w
 * 000000018001D72B: jnz     short loc_18001D723
 * 000000018001D72D: lea     rsi, ds:2[rdi*2]
 * 000000018001D735: test    rbx, rbx
 * 000000018001D738: movzx   edx, [rsp+78h+arg_20]
 * 000000018001D740: lea     rax, [rsp+78h+arg_50]
 * 000000018001D748: mov     [rsp+78h+var_20], r12
 * 000000018001D74D: lea     r9, WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids
 * 000000018001D754: mov     [rsp+78h+var_28], 4
 * 000000018001D75D: cmovz   rbx, r8
 * 000000018001D761: mov     [rsp+78h+var_30], rax
 * 000000018001D766: mov     r8d, 9
 * 000000018001D76C: mov     [rsp+78h+var_38], rsi
 * 000000018001D771: lea     rax, [rsp+78h+arg_40]
 * 000000018001D779: mov     [rsp+78h+var_40], rbx
 * 000000018001D77E: mov     rcx, r15
 * 000000018001D781: mov     [rsp+78h+var_48], 8
 * 000000018001D78A: mov     [rsp+78h+var_50], rax
 * 000000018001D78F: mov     word ptr [rsp+78h+var_58], r14w
 * 000000018001D795: call    cs:__imp_WppAutoLogTrace
 * 000000018001D79C: nop     dword ptr [rax+rax+00h]
 * 000000018001D7A1: lea     r11, [rsp+78h+var_18]
 * 000000018001D7A6: mov     rbx, [r11+20h]
 * 000000018001D7AA: mov     rbp, [r11+28h]
 * 000000018001D7AE: mov     rsi, [r11+30h]
 * 000000018001D7B2: mov     rdi, [r11+38h]
 * 000000018001D7B6: mov     rsp, r11
 * 000000018001D7B9: pop     r15
 * 000000018001D7BB: pop     r14
 * 000000018001D7BD: pop     r12
 * 000000018001D7BF: retn
 */
