/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dqZ @ 0x18001F8C4
 * Callers:
 *     HidRegisterMinidriver @ 0x180041ED0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_dqZ @ 0x18001F8C4
 * Reason: Hex-Rays returned no pseudocode for 0x18001F8C4
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018001F8C4: mov     [rsp+arg_0], rbx
 * 000000018001F8C9: mov     [rsp+arg_8], rbp
 * 000000018001F8CE: mov     [rsp+arg_10], rsi
 * 000000018001F8D3: push    rdi
 * 000000018001F8D4: push    r14
 * 000000018001F8D6: push    r15
 * 000000018001F8D8: sub     rsp, 70h
 * 000000018001F8DC: mov     rbp, cs:g_RecorderLog
 * 000000018001F8E3: lea     rdi, aNull_0; "NULL"
 * 000000018001F8EA: mov     rbx, [rsp+88h+arg_50]
 * 000000018001F8F2: lea     r9, asc_18002ACF8; "\b"
 * 000000018001F8F9: mov     r15d, 8
 * 000000018001F8FF: xor     r14d, r14d
 * 000000018001F902: mov     sil, r8b
 * 000000018001F905: mov     r10, rcx
 * 000000018001F908: lea     r11d, [r15+6]
 * 000000018001F90C: test    dl, dl
 * 000000018001F90E: jz      loc_18001F9A8
 * 000000018001F914: test    rbx, rbx
 * 000000018001F917: jz      short loc_18001F928
 * 000000018001F919: movzx   edx, word ptr [rbx]
 * 000000018001F91C: cmp     [rbx], r14w
 * 000000018001F920: jz      short loc_18001F92B
 * 000000018001F922: mov     r8, [rbx+8]
 * 000000018001F926: jmp     short loc_18001F92E
 * 000000018001F928: mov     rdx, r15
 * 000000018001F92B: mov     r8, rdi
 * 000000018001F92E: mov     rax, cs:pfnWppTraceMessage
 * 000000018001F935: test    rbx, rbx
 * 000000018001F938: mov     [rsp+88h+var_28], r14
 * 000000018001F93D: mov     rcx, rbx
 * 000000018001F940: mov     [rsp+88h+var_30], rdx
 * 000000018001F945: cmovz   rcx, r9
 * 000000018001F949: mov     [rsp+88h+var_38], r8
 * 000000018001F94E: mov     r9d, r11d
 * 000000018001F951: mov     [rsp+88h+var_40], 2
 * 000000018001F95A: lea     r8, WPP_4a331ab046d630ace8d9caf1db335820_Traceguids
 * 000000018001F961: mov     [rsp+88h+var_48], rcx
 * 000000018001F966: mov     edx, 2Bh ; '+'
 * 000000018001F96B: mov     [rsp+88h+var_50], r15
 * 000000018001F970: lea     rcx, [rsp+88h+arg_48]
 * 000000018001F978: mov     [rsp+88h+var_58], rcx
 * 000000018001F97D: lea     rcx, [rsp+88h+arg_40]
 * 000000018001F985: mov     [rsp+88h+var_60], 4
 * 000000018001F98E: mov     [rsp+88h+var_68], rcx
 * 000000018001F993: mov     rcx, r10
 * 000000018001F996: call    _guard_dispatch_icall
 * 000000018001F99B: lea     r9, asc_18002ACF8; "\b"
 * 000000018001F9A2: mov     r11d, 0Eh
 * 000000018001F9A8: test    sil, sil
 * 000000018001F9AB: jz      loc_18001FA39
 * 000000018001F9B1: test    rbx, rbx
 * 000000018001F9B4: jz      short loc_18001F9C5
 * 000000018001F9B6: movzx   eax, word ptr [rbx]
 * 000000018001F9B9: cmp     [rbx], r14w
 * 000000018001F9BD: jz      short loc_18001F9C8
 * 000000018001F9BF: mov     rdi, [rbx+8]
 * 000000018001F9C3: jmp     short loc_18001F9C8
 * 000000018001F9C5: mov     rax, r15
 * 000000018001F9C8: mov     [rsp+88h+var_20], r14
 * 000000018001F9CD: test    rbx, rbx
 * 000000018001F9D0: mov     [rsp+88h+var_28], rax
 * 000000018001F9D5: mov     edx, 4
 * 000000018001F9DA: mov     [rsp+88h+var_30], rdi
 * 000000018001F9DF: lea     rax, [rsp+88h+arg_48]
 * 000000018001F9E7: mov     [rsp+88h+var_38], 2
 * 000000018001F9F0: cmovz   rbx, r9
 * 000000018001F9F4: mov     [rsp+88h+var_40], rbx
 * 000000018001F9F9: lea     r9, WPP_4a331ab046d630ace8d9caf1db335820_Traceguids
 * 000000018001FA00: mov     [rsp+88h+var_48], r15
 * 000000018001FA05: lea     r8d, [rdx-3]
 * 000000018001FA09: mov     [rsp+88h+var_50], rax
 * 000000018001FA0E: mov     rcx, rbp
 * 000000018001FA11: lea     rax, [rsp+88h+arg_40]
 * 000000018001FA19: mov     [rsp+88h+var_58], 4
 * 000000018001FA22: mov     [rsp+88h+var_60], rax
 * 000000018001FA27: mov     word ptr [rsp+88h+var_68], r11w
 * 000000018001FA2D: call    cs:__imp_WppAutoLogTrace
 * 000000018001FA34: nop     dword ptr [rax+rax+00h]
 * 000000018001FA39: lea     r11, [rsp+88h+var_18]
 * 000000018001FA3E: mov     rbx, [r11+20h]
 * 000000018001FA42: mov     rbp, [r11+28h]
 * 000000018001FA46: mov     rsi, [r11+30h]
 * 000000018001FA4A: mov     rsp, r11
 * 000000018001FA4D: pop     r15
 * 000000018001FA4F: pop     r14
 * 000000018001FA51: pop     rdi
 * 000000018001FA52: retn
 */
