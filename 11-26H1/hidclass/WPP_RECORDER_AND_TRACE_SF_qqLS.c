/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqLS @ 0x180018550
 * Callers:
 *     HidpWppDumpFdo @ 0x18001AEE8 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qqLS @ 0x180018550
 * Reason: Hex-Rays returned no pseudocode for 0x180018550
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180018550: mov     rax, rsp
 * 0000000180018553: mov     [rax+8], rbx
 * 0000000180018557: mov     [rax+10h], rbp
 * 000000018001855B: mov     [rax+18h], rsi
 * 000000018001855F: mov     [rax+20h], rdi
 * 0000000180018563: push    r12
 * 0000000180018565: push    r14
 * 0000000180018567: push    r15
 * 0000000180018569: sub     rsp, 70h
 * 000000018001856D: mov     rbx, [rsp+88h+arg_58]
 * 0000000180018575: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 0000000180018579: xor     r15d, r15d
 * 000000018001857C: mov     r14, r9
 * 000000018001857F: mov     bpl, r8b
 * 0000000180018582: mov     r10, rcx
 * 0000000180018585: lea     r8, aNull_0; "NULL"
 * 000000018001858C: lea     esi, [rdi+0Bh]
 * 000000018001858F: lea     r9d, [rdi+54h]
 * 0000000180018593: lea     r12d, [rdi+9]
 * 0000000180018597: test    dl, dl
 * 0000000180018599: jz      loc_180018639
 * 000000018001859F: test    rbx, rbx
 * 00000001800185A2: jz      short loc_1800185BB
 * 00000001800185A4: mov     rax, rdi
 * 00000001800185A7: inc     rax
 * 00000001800185AA: cmp     [rbx+rax*2], r15w
 * 00000001800185AF: jnz     short loc_1800185A7
 * 00000001800185B1: lea     rdx, ds:2[rax*2]
 * 00000001800185B9: jmp     short loc_1800185BE
 * 00000001800185BB: mov     rdx, rsi
 * 00000001800185BE: mov     rax, cs:pfnWppTraceMessage
 * 00000001800185C5: test    rbx, rbx
 * 00000001800185C8: mov     [rsp+88h+var_28], r15
 * 00000001800185CD: mov     rcx, rbx
 * 00000001800185D0: mov     [rsp+88h+var_30], rdx
 * 00000001800185D5: cmovz   rcx, r8
 * 00000001800185D9: mov     [rsp+88h+var_38], rcx
 * 00000001800185DE: lea     r8, WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids
 * 00000001800185E5: mov     [rsp+88h+var_40], 4
 * 00000001800185EE: lea     rcx, [rsp+88h+arg_50]
 * 00000001800185F6: mov     [rsp+88h+var_48], rcx
 * 00000001800185FB: mov     edx, 2Bh ; '+'
 * 0000000180018600: mov     [rsp+88h+var_50], r12
 * 0000000180018605: lea     rcx, [rsp+88h+arg_48]
 * 000000018001860D: mov     [rsp+88h+var_58], rcx
 * 0000000180018612: lea     rcx, [rsp+88h+arg_40]
 * 000000018001861A: mov     [rsp+88h+var_60], r12
 * 000000018001861F: mov     [rsp+88h+var_68], rcx
 * 0000000180018624: mov     rcx, r10
 * 0000000180018627: call    _guard_dispatch_icall
 * 000000018001862C: lea     r8, aNull_0; "NULL"
 * 0000000180018633: mov     r9d, 53h ; 'S'
 * 0000000180018639: test    bpl, bpl
 * 000000018001863C: jz      loc_1800186CE
 * 0000000180018642: test    rbx, rbx
 * 0000000180018645: jz      short loc_18001865C
 * 0000000180018647: inc     rdi
 * 000000018001864A: cmp     [rbx+rdi*2], r15w
 * 000000018001864F: jnz     short loc_180018647
 * 0000000180018651: lea     rsi, ds:2[rdi*2]
 * 0000000180018659: test    rbx, rbx
 * 000000018001865C: mov     [rsp+88h+var_20], r15
 * 0000000180018661: lea     rax, [rsp+88h+arg_50]
 * 0000000180018669: mov     [rsp+88h+var_28], rsi
 * 000000018001866E: cmovz   rbx, r8
 * 0000000180018672: mov     [rsp+88h+var_30], rbx
 * 0000000180018677: mov     edx, 4
 * 000000018001867C: mov     [rsp+88h+var_38], 4
 * 0000000180018685: mov     rcx, r14
 * 0000000180018688: mov     [rsp+88h+var_40], rax
 * 000000018001868D: lea     rax, [rsp+88h+arg_48]
 * 0000000180018695: mov     [rsp+88h+var_48], r12
 * 000000018001869A: mov     [rsp+88h+var_50], rax
 * 000000018001869F: lea     r8d, [rdx-2]
 * 00000001800186A3: lea     rax, [rsp+88h+arg_40]
 * 00000001800186AB: mov     [rsp+88h+var_58], r12
 * 00000001800186B0: mov     [rsp+88h+var_60], rax
 * 00000001800186B5: mov     word ptr [rsp+88h+var_68], r9w
 * 00000001800186BB: lea     r9, WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids
 * 00000001800186C2: call    cs:__imp_WppAutoLogTrace
 * 00000001800186C9: nop     dword ptr [rax+rax+00h]
 * 00000001800186CE: lea     r11, [rsp+88h+var_18]
 * 00000001800186D3: mov     rbx, [r11+20h]
 * 00000001800186D7: mov     rbp, [r11+28h]
 * 00000001800186DB: mov     rsi, [r11+30h]
 * 00000001800186DF: mov     rdi, [r11+38h]
 * 00000001800186E3: mov     rsp, r11
 * 00000001800186E6: pop     r15
 * 00000001800186E8: pop     r14
 * 00000001800186EA: pop     r12
 * 00000001800186EC: retn
 */
