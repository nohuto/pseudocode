/*
 * XREFs of WPP_RECORDER_SF__HEX_ @ 0x1400028D8
 * Callers:
 *     BuildFunctionConfigurationDescriptor @ 0x1400042AC (BuildFunctionConfigurationDescriptor.c)
 *     GetUniqueIdFromCSInterface @ 0x140013DBC (GetUniqueIdFromCSInterface.c)
 *     TryGetConfigDescriptor @ 0x140028FC4 (TryGetConfigDescriptor.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF__HEX_ @ 0x1400028D8
 * Reason: Hex-Rays returned no pseudocode for 0x1400028D8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001400028D8: mov     [rsp+arg_0], rbx
 * 00000001400028DD: mov     [rsp+arg_8], rsi
 * 00000001400028E2: push    rdi
 * 00000001400028E3: sub     rsp, 50h
 * 00000001400028E7: mov     rbx, [rsp+58h+arg_28]
 * 00000001400028EF: mov     rsi, rcx
 * 00000001400028F2: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001400028F9: movzx   edi, r9w
 * 00000001400028FD: mov     eax, [rcx+2Ch]
 * 0000000140002900: test    al, 1
 * 0000000140002902: jnz     short loc_140002966
 * 0000000140002904: mov     r9, [rsp+58h+arg_20]
 * 000000014000290C: lea     rcx, [rbx+8]
 * 0000000140002910: movsx   rax, word ptr [rcx]
 * 0000000140002914: mov     edx, 4
 * 0000000140002919: mov     [rsp+58h+var_10], 0
 * 0000000140002922: mov     [rsp+58h+var_18], rax
 * 0000000140002927: mov     rax, [rbx]
 * 000000014000292A: mov     [rsp+58h+var_20], rax
 * 000000014000292F: lea     r8d, [rdx-3]
 * 0000000140002933: mov     [rsp+58h+var_28], 2
 * 000000014000293C: mov     [rsp+58h+var_30], rcx
 * 0000000140002941: mov     rcx, rsi
 * 0000000140002944: mov     word ptr [rsp+58h+var_38], di
 * 0000000140002949: call    cs:__imp_WppAutoLogTrace
 * 0000000140002950: nop     dword ptr [rax+rax+00h]
 * 0000000140002955: mov     rbx, [rsp+58h+arg_0]
 * 000000014000295A: mov     rsi, [rsp+58h+arg_8]
 * 000000014000295F: add     rsp, 50h
 * 0000000140002963: pop     rdi
 * 0000000140002964: retn
 * 0000000140002966: cmp     byte ptr [rcx+29h], 4
 * 000000014000296A: jb      short loc_140002904
 * 000000014000296C: mov     rax, cs:pfnWppTraceMessage
 * 0000000140002973: lea     r8, [rbx+8]
 * 0000000140002977: movsx   rdx, word ptr [r8]
 * 000000014000297B: mov     r9d, edi
 * 000000014000297E: mov     rcx, [rcx+18h]
 * 0000000140002982: mov     [rsp+58h+var_18], 0
 * 000000014000298B: mov     [rsp+58h+var_20], rdx
 * 0000000140002990: mov     rdx, [rbx]
 * 0000000140002993: mov     [rsp+58h+var_28], rdx
 * 0000000140002998: mov     edx, 2Bh ; '+'
 * 000000014000299D: mov     [rsp+58h+var_30], 2
 * 00000001400029A6: mov     [rsp+58h+var_38], r8
 * 00000001400029AB: mov     r8, [rsp+58h+arg_20]
 * 00000001400029B3: call    _guard_dispatch_icall
 * 00000001400029B8: jmp     loc_140002904
 */
