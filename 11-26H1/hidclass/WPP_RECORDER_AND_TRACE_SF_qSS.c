/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qSS @ 0x180019770
 * Callers:
 *     HidpWppDumpFdo @ 0x18001AEE8 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qSS @ 0x180019770
 * Reason: Hex-Rays returned no pseudocode for 0x180019770
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180019770: mov     [rsp+arg_0], rbx
 * 0000000180019775: mov     [rsp+arg_8], rbp
 * 000000018001977A: mov     [rsp+arg_10], rsi
 * 000000018001977F: push    rdi
 * 0000000180019780: push    r12
 * 0000000180019782: push    r13
 * 0000000180019784: push    r14
 * 0000000180019786: push    r15
 * 0000000180019788: sub     rsp, 60h
 * 000000018001978C: mov     rbx, [rsp+88h+arg_50]
 * 0000000180019794: lea     r13, aNull_0; "NULL"
 * 000000018001979B: mov     rsi, [rsp+88h+arg_48]
 * 00000001800197A3: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001800197A7: xor     r12d, r12d
 * 00000001800197AA: mov     r15, r9
 * 00000001800197AD: mov     r14b, r8b
 * 00000001800197B0: mov     r10, rcx
 * 00000001800197B3: lea     ebp, [rdi+0Bh]
 * 00000001800197B6: lea     r11d, [rdi+52h]
 * 00000001800197BA: test    dl, dl
 * 00000001800197BC: jz      loc_180019867
 * 00000001800197C2: test    rbx, rbx
 * 00000001800197C5: jz      short loc_1800197DE
 * 00000001800197C7: mov     rax, rdi
 * 00000001800197CA: inc     rax
 * 00000001800197CD: cmp     [rbx+rax*2], r12w
 * 00000001800197D2: jnz     short loc_1800197CA
 * 00000001800197D4: lea     r9, ds:2[rax*2]
 * 00000001800197DC: jmp     short loc_1800197E1
 * 00000001800197DE: mov     r9, rbp
 * 00000001800197E1: test    rbx, rbx
 * 00000001800197E4: mov     rdx, rbx
 * 00000001800197E7: cmovz   rdx, r13
 * 00000001800197EB: test    rsi, rsi
 * 00000001800197EE: jz      short loc_180019807
 * 00000001800197F0: mov     rax, rdi
 * 00000001800197F3: inc     rax
 * 00000001800197F6: cmp     [rsi+rax*2], r12w
 * 00000001800197FB: jnz     short loc_1800197F3
 * 00000001800197FD: lea     r8, ds:2[rax*2]
 * 0000000180019805: jmp     short loc_18001980A
 * 0000000180019807: mov     r8, rbp
 * 000000018001980A: mov     rax, cs:pfnWppTraceMessage
 * 0000000180019811: test    rsi, rsi
 * 0000000180019814: mov     [rsp+88h+var_38], r12
 * 0000000180019819: mov     rcx, rsi
 * 000000018001981C: mov     [rsp+88h+var_40], r9
 * 0000000180019821: cmovz   rcx, r13
 * 0000000180019825: mov     [rsp+88h+var_48], rdx
 * 000000018001982A: mov     r9d, r11d
 * 000000018001982D: mov     [rsp+88h+var_50], r8
 * 0000000180019832: mov     edx, 2Bh ; '+'
 * 0000000180019837: mov     [rsp+88h+var_58], rcx
 * 000000018001983C: lea     r8, WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids
 * 0000000180019843: lea     rcx, [rsp+88h+arg_40]
 * 000000018001984B: mov     [rsp+88h+var_60], 8
 * 0000000180019854: mov     [rsp+88h+var_68], rcx
 * 0000000180019859: mov     rcx, r10
 * 000000018001985C: call    _guard_dispatch_icall
 * 0000000180019861: mov     r11d, 51h ; 'Q'
 * 0000000180019867: test    r14b, r14b
 * 000000018001986A: jz      loc_180019908
 * 0000000180019870: test    rbx, rbx
 * 0000000180019873: jz      short loc_18001988C
 * 0000000180019875: mov     rax, rdi
 * 0000000180019878: inc     rax
 * 000000018001987B: cmp     [rbx+rax*2], r12w
 * 0000000180019880: jnz     short loc_180019878
 * 0000000180019882: lea     rax, ds:2[rax*2]
 * 000000018001988A: jmp     short loc_18001988F
 * 000000018001988C: mov     rax, rbp
 * 000000018001988F: test    rbx, rbx
 * 0000000180019892: cmovz   rbx, r13
 * 0000000180019896: test    rsi, rsi
 * 0000000180019899: jz      short loc_1800198B0
 * 000000018001989B: inc     rdi
 * 000000018001989E: cmp     [rsi+rdi*2], r12w
 * 00000001800198A3: jnz     short loc_18001989B
 * 00000001800198A5: lea     rbp, ds:2[rdi*2]
 * 00000001800198AD: test    rsi, rsi
 * 00000001800198B0: mov     [rsp+88h+var_30], r12
 * 00000001800198B5: lea     r9, WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids
 * 00000001800198BC: mov     [rsp+88h+var_38], rax
 * 00000001800198C1: mov     edx, 4
 * 00000001800198C6: mov     [rsp+88h+var_40], rbx
 * 00000001800198CB: lea     rax, [rsp+88h+arg_40]
 * 00000001800198D3: mov     [rsp+88h+var_48], rbp
 * 00000001800198D8: cmovz   rsi, r13
 * 00000001800198DC: mov     [rsp+88h+var_50], rsi
 * 00000001800198E1: mov     rcx, r15
 * 00000001800198E4: mov     [rsp+88h+var_58], 8
 * 00000001800198ED: lea     r8d, [rdx-2]
 * 00000001800198F1: mov     [rsp+88h+var_60], rax
 * 00000001800198F6: mov     word ptr [rsp+88h+var_68], r11w
 * 00000001800198FC: call    cs:__imp_WppAutoLogTrace
 * 0000000180019903: nop     dword ptr [rax+rax+00h]
 * 0000000180019908: lea     r11, [rsp+88h+var_28]
 * 000000018001990D: mov     rbx, [r11+30h]
 * 0000000180019911: mov     rbp, [r11+38h]
 * 0000000180019915: mov     rsi, [r11+40h]
 * 0000000180019919: mov     rsp, r11
 * 000000018001991C: pop     r15
 * 000000018001991E: pop     r14
 * 0000000180019920: pop     r13
 * 0000000180019922: pop     r12
 * 0000000180019924: pop     rdi
 * 0000000180019925: retn
 */
