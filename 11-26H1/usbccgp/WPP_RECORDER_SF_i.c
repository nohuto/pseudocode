/*
 * XREFs of WPP_RECORDER_SF_i @ 0x14000FA84
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x14000FA84
 * Reason: Hex-Rays returned no pseudocode for 0x14000FA84
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014000FA84: mov     [rsp+arg_0], rbx
 * 000000014000FA89: mov     [rsp+arg_8], rbp
 * 000000014000FA8E: mov     [rsp+arg_10], rsi
 * 000000014000FA93: push    rdi
 * 000000014000FA94: sub     rsp, 40h
 * 000000014000FA98: mov     esi, r8d
 * 000000014000FA9B: mov     rbp, rcx
 * 000000014000FA9E: mov     ebx, r8d
 * 000000014000FAA1: shr     rbx, 10h
 * 000000014000FAA5: movzx   edi, r9w
 * 000000014000FAA9: lea     r11d, [rsi-1]
 * 000000014000FAAD: mov     edx, r11d
 * 000000014000FAB0: and     r11d, 1Fh
 * 000000014000FAB4: shr     rdx, 5
 * 000000014000FAB8: lea     rax, [rbx+rbx*4]
 * 000000014000FABC: and     edx, 7FFh
 * 000000014000FAC2: lea     r10, [rdx+rax*4]
 * 000000014000FAC6: mov     edx, r11d
 * 000000014000FAC9: mov     r11, cs:WPP_GLOBAL_Control
 * 000000014000FAD0: mov     eax, [r11+r10*4+2Ch]
 * 000000014000FAD5: bt      eax, edx
 * 000000014000FAD8: jb      short loc_14000FB2F
 * 000000014000FADA: mov     [rsp+48h+var_10], 0
 * 000000014000FAE3: lea     rax, [rsp+48h+arg_28]
 * 000000014000FAE8: mov     [rsp+48h+var_18], 8
 * 000000014000FAF1: lea     r9, WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids
 * 000000014000FAF8: mov     [rsp+48h+var_20], rax
 * 000000014000FAFD: mov     r8d, esi
 * 000000014000FB00: mov     edx, 2
 * 000000014000FB05: mov     word ptr [rsp+48h+var_28], di
 * 000000014000FB0A: mov     rcx, rbp
 * 000000014000FB0D: call    cs:__imp_WppAutoLogTrace
 * 000000014000FB14: nop     dword ptr [rax+rax+00h]
 * 000000014000FB19: mov     rbx, [rsp+48h+arg_0]
 * 000000014000FB1E: mov     rbp, [rsp+48h+arg_8]
 * 000000014000FB23: mov     rsi, [rsp+48h+arg_10]
 * 000000014000FB28: add     rsp, 40h
 * 000000014000FB2C: pop     rdi
 * 000000014000FB2D: retn
 * 000000014000FB2F: lea     rcx, [rbx+rbx*4]
 * 000000014000FB33: add     rcx, rcx
 * 000000014000FB36: cmp     byte ptr [r11+rcx*8+29h], 2
 * 000000014000FB3C: jb      short loc_14000FADA
 * 000000014000FB3E: mov     rax, cs:pfnWppTraceMessage
 * 000000014000FB45: lea     rdx, [rsp+48h+arg_28]
 * 000000014000FB4A: mov     rcx, [r11+rcx*8+18h]
 * 000000014000FB4F: lea     r8, WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids
 * 000000014000FB56: mov     [rsp+48h+var_18], 0
 * 000000014000FB5F: mov     r9d, edi
 * 000000014000FB62: mov     [rsp+48h+var_20], 8
 * 000000014000FB6B: mov     [rsp+48h+var_28], rdx
 * 000000014000FB70: mov     edx, 2Bh ; '+'
 * 000000014000FB75: call    _guard_dispatch_icall
 * 000000014000FB7A: jmp     loc_14000FADA
 */
