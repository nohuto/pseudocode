/*
 * XREFs of WPP_RECORDER_SF_Dd @ 0x140010D38
 * Callers:
 *     TryGetConfigDescriptor @ 0x140028FC4 (TryGetConfigDescriptor.c)
 *     GetDeviceText @ 0x14002AC38 (GetDeviceText.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dd @ 0x140010D38
 * Reason: Hex-Rays returned no pseudocode for 0x140010D38
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140010D38: mov     rax, rsp
 * 0000000140010D3B: mov     [rax+8], rbx
 * 0000000140010D3F: mov     [rax+10h], rbp
 * 0000000140010D43: mov     [rax+18h], rsi
 * 0000000140010D47: mov     [rax+20h], rdi
 * 0000000140010D4B: push    r14
 * 0000000140010D4D: sub     rsp, 50h
 * 0000000140010D51: mov     esi, r8d
 * 0000000140010D54: mov     rbp, rcx
 * 0000000140010D57: mov     ebx, r8d
 * 0000000140010D5A: mov     r14d, 4
 * 0000000140010D60: shr     rbx, 10h
 * 0000000140010D64: movzx   edi, r9w
 * 0000000140010D68: lea     r11d, [rsi-1]
 * 0000000140010D6C: mov     edx, r11d
 * 0000000140010D6F: and     r11d, 1Fh
 * 0000000140010D73: shr     rdx, 5
 * 0000000140010D77: lea     rax, [rbx+rbx*4]
 * 0000000140010D7B: and     edx, 7FFh
 * 0000000140010D81: lea     r10, [rdx+rax*4]
 * 0000000140010D85: mov     edx, r11d
 * 0000000140010D88: mov     r11, cs:WPP_GLOBAL_Control
 * 0000000140010D8F: mov     eax, [r11+r10*4+2Ch]
 * 0000000140010D94: bt      eax, edx
 * 0000000140010D97: jnb     short loc_140010DF5
 * 0000000140010D99: lea     rcx, [rbx+rbx*4]
 * 0000000140010D9D: add     rcx, rcx
 * 0000000140010DA0: cmp     byte ptr [r11+rcx*8+29h], 2
 * 0000000140010DA6: jb      short loc_140010DF5
 * 0000000140010DA8: mov     rax, cs:pfnWppTraceMessage
 * 0000000140010DAF: lea     rdx, [rsp+58h+arg_30]
 * 0000000140010DB7: mov     r8, [rsp+58h+arg_20]
 * 0000000140010DBF: mov     r9d, edi
 * 0000000140010DC2: mov     rcx, [r11+rcx*8+18h]
 * 0000000140010DC7: mov     [rsp+58h+var_18], 0
 * 0000000140010DD0: mov     [rsp+58h+var_20], r14
 * 0000000140010DD5: mov     [rsp+58h+var_28], rdx
 * 0000000140010DDA: lea     rdx, [rsp+58h+arg_28]
 * 0000000140010DE2: mov     [rsp+58h+var_30], r14
 * 0000000140010DE7: mov     [rsp+58h+var_38], rdx
 * 0000000140010DEC: lea     edx, [r14+27h]
 * 0000000140010DF0: call    _guard_dispatch_icall
 * 0000000140010DF5: mov     r9, [rsp+58h+arg_20]
 * 0000000140010DFD: lea     rax, [rsp+58h+arg_30]
 * 0000000140010E05: mov     [rsp+58h+var_10], 0
 * 0000000140010E0E: mov     r8d, esi
 * 0000000140010E11: mov     [rsp+58h+var_18], r14
 * 0000000140010E16: mov     edx, 2
 * 0000000140010E1B: mov     [rsp+58h+var_20], rax
 * 0000000140010E20: mov     rcx, rbp
 * 0000000140010E23: lea     rax, [rsp+58h+arg_28]
 * 0000000140010E2B: mov     [rsp+58h+var_28], r14
 * 0000000140010E30: mov     [rsp+58h+var_30], rax
 * 0000000140010E35: mov     word ptr [rsp+58h+var_38], di
 * 0000000140010E3A: call    cs:__imp_WppAutoLogTrace
 * 0000000140010E41: nop     dword ptr [rax+rax+00h]
 * 0000000140010E46: mov     rbx, [rsp+58h+arg_0]
 * 0000000140010E4B: mov     rbp, [rsp+58h+arg_8]
 * 0000000140010E50: mov     rsi, [rsp+58h+arg_10]
 * 0000000140010E55: mov     rdi, [rsp+58h+arg_18]
 * 0000000140010E5A: add     rsp, 50h
 * 0000000140010E5E: pop     r14
 * 0000000140010E60: retn
 */
