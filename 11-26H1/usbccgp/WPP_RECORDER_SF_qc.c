/*
 * XREFs of WPP_RECORDER_SF_qc @ 0x14000F740
 * Callers:
 *     DispatchPdoPnp @ 0x140011384 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1400281D0 (DispatchFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qc @ 0x14000F740
 * Reason: Hex-Rays returned no pseudocode for 0x14000F740
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014000F740: mov     [rsp+arg_0], rbx
 * 000000014000F745: mov     [rsp+arg_8], rsi
 * 000000014000F74A: push    rdi
 * 000000014000F74B: sub     rsp, 50h
 * 000000014000F74F: mov     rsi, rcx
 * 000000014000F752: movzx   edi, r9w
 * 000000014000F756: mov     rcx, cs:WPP_GLOBAL_Control
 * 000000014000F75D: movzx   ebx, dl
 * 000000014000F760: mov     eax, [rcx+2Ch]
 * 000000014000F763: test    al, 2
 * 000000014000F765: jnz     short loc_14000F7D0
 * 000000014000F767: mov     [rsp+58h+var_10], 0
 * 000000014000F770: lea     rax, [rsp+58h+arg_30]
 * 000000014000F778: mov     [rsp+58h+var_18], 1
 * 000000014000F781: lea     r9, WPP_54beca300c4a353e079921b0991edb26_Traceguids
 * 000000014000F788: mov     [rsp+58h+var_20], rax
 * 000000014000F78D: mov     r8d, 2
 * 000000014000F793: lea     rax, [rsp+58h+arg_28]
 * 000000014000F79B: mov     [rsp+58h+var_28], 8
 * 000000014000F7A4: mov     [rsp+58h+var_30], rax
 * 000000014000F7A9: mov     edx, ebx
 * 000000014000F7AB: mov     rcx, rsi
 * 000000014000F7AE: mov     word ptr [rsp+58h+var_38], di
 * 000000014000F7B3: call    cs:__imp_WppAutoLogTrace
 * 000000014000F7BA: nop     dword ptr [rax+rax+00h]
 * 000000014000F7BF: mov     rbx, [rsp+58h+arg_0]
 * 000000014000F7C4: mov     rsi, [rsp+58h+arg_8]
 * 000000014000F7C9: add     rsp, 50h
 * 000000014000F7CD: pop     rdi
 * 000000014000F7CE: retn
 * 000000014000F7D0: cmp     [rcx+29h], bl
 * 000000014000F7D3: jb      short loc_14000F767
 * 000000014000F7D5: mov     rax, cs:pfnWppTraceMessage
 * 000000014000F7DC: lea     rdx, [rsp+58h+arg_30]
 * 000000014000F7E4: mov     rcx, [rcx+18h]
 * 000000014000F7E8: lea     r8, WPP_54beca300c4a353e079921b0991edb26_Traceguids
 * 000000014000F7EF: mov     [rsp+58h+var_18], 0
 * 000000014000F7F8: mov     r9d, edi
 * 000000014000F7FB: mov     [rsp+58h+var_20], 1
 * 000000014000F804: mov     [rsp+58h+var_28], rdx
 * 000000014000F809: lea     rdx, [rsp+58h+arg_28]
 * 000000014000F811: mov     [rsp+58h+var_30], 8
 * 000000014000F81A: mov     [rsp+58h+var_38], rdx
 * 000000014000F81F: mov     edx, 2Bh ; '+'
 * 000000014000F824: call    _guard_dispatch_icall
 * 000000014000F829: jmp     loc_14000F767
 */
