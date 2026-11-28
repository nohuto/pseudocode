/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1400349E4
 * Callers:
 *     PciDebugDumpHotPlugAction @ 0x140014AB0 (PciDebugDumpHotPlugAction.c)
 *     PciDebugDumpHotPlugEvent @ 0x140015768 (PciDebugDumpHotPlugEvent.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x14008B328 (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1400349E4
 * Reason: Hex-Rays returned no pseudocode for 0x1400349E4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001400349E4: mov     rax, rsp
 * 00000001400349E7: mov     [rax+10h], rbx
 * 00000001400349EB: mov     [rax+18h], rbp
 * 00000001400349EF: mov     [rax+20h], rsi
 * 00000001400349F3: mov     [rax+8], rcx
 * 00000001400349F7: push    rdi
 * 00000001400349F8: push    r12
 * 00000001400349FA: push    r13
 * 00000001400349FC: push    r14
 * 00000001400349FE: push    r15
 * 0000000140034A00: sub     rsp, 40h
 * 0000000140034A04: mov     r14, cs:WPP_GLOBAL_Control
 * 0000000140034A0B: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 0000000140034A0F: mov     r13d, r8d
 * 0000000140034A12: mov     esi, r8d
 * 0000000140034A15: lea     r8, aNull; "NULL"
 * 0000000140034A1C: shr     rsi, 10h
 * 0000000140034A20: movzx   r15d, dl
 * 0000000140034A24: lea     ebp, [rdi+6]
 * 0000000140034A27: lea     ebx, [r13-1]
 * 0000000140034A2B: movzx   r12d, r9w
 * 0000000140034A2F: mov     r10d, ebx
 * 0000000140034A32: and     ebx, 1Fh
 * 0000000140034A35: shr     r10, 5
 * 0000000140034A39: lea     rax, [rsi+rsi*4]
 * 0000000140034A3D: and     r10d, 7FFh
 * 0000000140034A44: mov     edx, ebx
 * 0000000140034A46: mov     rbx, [rsp+68h+arg_28]
 * 0000000140034A4E: lea     r11, [r10+rax*4]
 * 0000000140034A52: mov     eax, [r14+r11*4+2Ch]
 * 0000000140034A57: bt      eax, edx
 * 0000000140034A5A: jnb     short loc_140034ACE
 * 0000000140034A5C: lea     r10, [rsi+rsi*4]
 * 0000000140034A60: add     r10, r10
 * 0000000140034A63: cmp     [r14+r10*8+29h], r15b
 * 0000000140034A68: jb      short loc_140034ACE
 * 0000000140034A6A: test    rbx, rbx
 * 0000000140034A6D: jz      short loc_140034A81
 * 0000000140034A6F: mov     rax, rdi
 * 0000000140034A72: inc     rax
 * 0000000140034A75: cmp     byte ptr [rbx+rax], 0
 * 0000000140034A79: jnz     short loc_140034A72
 * 0000000140034A7B: lea     rdx, [rax+1]
 * 0000000140034A7F: jmp     short loc_140034A84
 * 0000000140034A81: mov     rdx, rbp
 * 0000000140034A84: mov     rax, cs:pfnWppTraceMessage
 * 0000000140034A8B: test    rbx, rbx
 * 0000000140034A8E: mov     [rsp+68h+var_38], 0
 * 0000000140034A97: mov     rcx, rbx
 * 0000000140034A9A: cmovz   rcx, r8
 * 0000000140034A9E: mov     [rsp+68h+var_40], rdx
 * 0000000140034AA3: mov     r8, [rsp+68h+arg_20]
 * 0000000140034AAB: mov     r9d, r12d
 * 0000000140034AAE: mov     [rsp+68h+var_48], rcx
 * 0000000140034AB3: mov     edx, 2Bh ; '+'
 * 0000000140034AB8: mov     rcx, [r14+r10*8+18h]
 * 0000000140034ABD: call    _guard_dispatch_icall
 * 0000000140034AC2: mov     rcx, [rsp+68h+arg_0]
 * 0000000140034AC7: lea     r8, aNull; "NULL"
 * 0000000140034ACE: test    rbx, rbx
 * 0000000140034AD1: jz      short loc_140034AE3
 * 0000000140034AD3: inc     rdi
 * 0000000140034AD6: cmp     byte ptr [rbx+rdi], 0
 * 0000000140034ADA: jnz     short loc_140034AD3
 * 0000000140034ADC: lea     rbp, [rdi+1]
 * 0000000140034AE0: test    rbx, rbx
 * 0000000140034AE3: mov     r9, [rsp+68h+arg_20]
 * 0000000140034AEB: cmovz   rbx, r8
 * 0000000140034AEF: mov     [rsp+68h+var_30], 0
 * 0000000140034AF8: mov     r8d, r13d
 * 0000000140034AFB: mov     [rsp+68h+var_38], rbp
 * 0000000140034B00: mov     edx, r15d
 * 0000000140034B03: mov     [rsp+68h+var_40], rbx
 * 0000000140034B08: mov     word ptr [rsp+68h+var_48], r12w
 * 0000000140034B0E: call    cs:__imp_WppAutoLogTrace
 * 0000000140034B15: nop     dword ptr [rax+rax+00h]
 * 0000000140034B1A: lea     r11, [rsp+68h+var_28]
 * 0000000140034B1F: mov     rbx, [r11+38h]
 * 0000000140034B23: mov     rbp, [r11+40h]
 * 0000000140034B27: mov     rsi, [r11+48h]
 * 0000000140034B2B: mov     rsp, r11
 * 0000000140034B2E: pop     r15
 * 0000000140034B30: pop     r14
 * 0000000140034B32: pop     r13
 * 0000000140034B34: pop     r12
 * 0000000140034B36: pop     rdi
 * 0000000140034B37: retn
 */
