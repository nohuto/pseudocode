/*
 * XREFs of WPP_RECORDER_SF_DDD @ 0x140001768
 * Callers:
 *     DispatchPdoUrbSelectConfiguration @ 0x140002290 (DispatchPdoUrbSelectConfiguration.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DDD @ 0x140001768
 * Reason: Hex-Rays returned no pseudocode for 0x140001768
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140001768: mov     r11, rsp
 * 000000014000176B: mov     [r11+8], rbx
 * 000000014000176F: mov     [r11+10h], rsi
 * 0000000140001773: push    rdi
 * 0000000140001774: sub     rsp, 60h
 * 0000000140001778: mov     rbx, rcx
 * 000000014000177B: mov     edi, 4
 * 0000000140001780: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140001787: lea     esi, [rdi+0Fh]
 * 000000014000178A: mov     eax, [rcx+2Ch]
 * 000000014000178D: test    al, 1
 * 000000014000178F: jz      short loc_1400017E0
 * 0000000140001791: cmp     [rcx+29h], dil
 * 0000000140001795: jb      short loc_1400017E0
 * 0000000140001797: mov     rax, cs:pfnWppTraceMessage
 * 000000014000179E: lea     rdx, [r11+40h]
 * 00000001400017A2: mov     rcx, [rcx+18h]
 * 00000001400017A6: lea     r8, WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids
 * 00000001400017AD: mov     qword ptr [r11-18h], 0
 * 00000001400017B5: mov     r9d, esi
 * 00000001400017B8: mov     [r11-20h], rdi
 * 00000001400017BC: mov     [r11-28h], rdx
 * 00000001400017C0: lea     rdx, [r11+38h]
 * 00000001400017C4: mov     [r11-30h], rdi
 * 00000001400017C8: mov     [r11-38h], rdx
 * 00000001400017CC: lea     rdx, [r11+30h]
 * 00000001400017D0: mov     [r11-40h], rdi
 * 00000001400017D4: mov     [r11-48h], rdx
 * 00000001400017D8: lea     edx, [rdi+27h]
 * 00000001400017DB: call    _guard_dispatch_icall
 * 00000001400017E0: mov     [rsp+68h+var_10], 0
 * 00000001400017E9: lea     rax, [rsp+68h+arg_38]
 * 00000001400017F1: mov     [rsp+68h+var_18], rdi
 * 00000001400017F6: lea     r9, WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids
 * 00000001400017FD: mov     [rsp+68h+var_20], rax
 * 0000000140001802: mov     r8d, 1
 * 0000000140001808: mov     [rsp+68h+var_28], rdi
 * 000000014000180D: lea     rax, [rsp+68h+arg_30]
 * 0000000140001815: mov     [rsp+68h+var_30], rax
 * 000000014000181A: mov     edx, edi
 * 000000014000181C: lea     rax, [rsp+68h+arg_28]
 * 0000000140001824: mov     [rsp+68h+var_38], rdi
 * 0000000140001829: mov     [rsp+68h+var_40], rax
 * 000000014000182E: mov     rcx, rbx
 * 0000000140001831: mov     [rsp+68h+var_48], si
 * 0000000140001836: call    cs:__imp_WppAutoLogTrace
 * 000000014000183D: nop     dword ptr [rax+rax+00h]
 * 0000000140001842: mov     rbx, [rsp+68h+arg_0]
 * 0000000140001847: mov     rsi, [rsp+68h+arg_8]
 * 000000014000184C: add     rsp, 60h
 * 0000000140001850: pop     rdi
 * 0000000140001851: retn
 */
