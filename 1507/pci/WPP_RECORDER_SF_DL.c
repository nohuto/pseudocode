/*
 * XREFs of WPP_RECORDER_SF_DL @ 0x1C0001280
 * Callers:
 *     PciBus_WakeStateM @ 0x1C00010A0 (PciBus_WakeStateM.c)
 *     PciBus_PowerStateM @ 0x1C000E2B4 (PciBus_PowerStateM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DL @ 0x1C0001280
 * Reason: Hex-Rays returned no pseudocode for 0x1C0001280
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0001280: mov     [rsp+arg_0], rbx
 * 00000001C0001285: mov     [rsp+arg_8], rsi
 * 00000001C000128A: push    rdi
 * 00000001C000128B: sub     rsp, 50h
 * 00000001C000128F: mov     rdi, rcx
 * 00000001C0001292: movzx   ebx, r9w
 * 00000001C0001296: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000129D: mov     esi, 4
 * 00000001C00012A2: mov     eax, [rcx+2Ch]
 * 00000001C00012A5: test    al, 10h
 * 00000001C00012A7: jnz     loc_1C0008DF4
 * 00000001C00012AD: and     [rsp+58h+var_10], 0
 * 00000001C00012B3: lea     rax, [rsp+58h+arg_30]
 * 00000001C00012BB: mov     [rsp+58h+var_18], rsi
 * 00000001C00012C0: lea     r9, WPP_219e5985f3f59127d27299e6c5c0b37a_Traceguids
 * 00000001C00012C7: mov     [rsp+58h+var_20], rax
 * 00000001C00012CC: mov     r8d, 5
 * 00000001C00012D2: lea     rax, [rsp+58h+arg_28]
 * 00000001C00012DA: mov     [rsp+58h+var_28], rsi
 * 00000001C00012DF: mov     [rsp+58h+var_30], rax
 * 00000001C00012E4: mov     edx, esi
 * 00000001C00012E6: mov     rcx, rdi
 * 00000001C00012E9: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C00012EE: call    cs:__imp_WppAutoLogTrace
 * 00000001C00012F4: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00012F9: mov     rsi, [rsp+58h+arg_8]
 * 00000001C00012FE: add     rsp, 50h
 * 00000001C0001302: pop     rdi
 * 00000001C0001303: retn
 * 00000001C0008DF4: cmp     [rcx+29h], sil
 * 00000001C0008DF8: jb      loc_1C00012AD
 * 00000001C0008DFE: and     [rsp+58h+var_18], 0
 * 00000001C0008E04: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0008E0C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0008E13: lea     r8, WPP_219e5985f3f59127d27299e6c5c0b37a_Traceguids
 * 00000001C0008E1A: mov     rcx, [rcx+18h]
 * 00000001C0008E1E: mov     [rsp+58h+var_20], rsi
 * 00000001C0008E23: mov     [rsp+58h+var_28], rdx
 * 00000001C0008E28: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0008E30: mov     [rsp+58h+var_30], rsi
 * 00000001C0008E35: mov     [rsp+58h+var_38], rdx
 * 00000001C0008E3A: mov     edx, 2Bh ; '+'
 * 00000001C0008E3F: movzx   r9d, bx
 * 00000001C0008E43: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0008E49: nop
 * 00000001C0008E4A: jmp     loc_1C00012AD
 */
