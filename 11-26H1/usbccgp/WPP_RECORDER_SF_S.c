/*
 * XREFs of WPP_RECORDER_SF_S @ 0x14001394C
 * Callers:
 *     ValidateAndPopulateEndpointPriorities @ 0x14000EDC4 (ValidateAndPopulateEndpointPriorities.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_S @ 0x14001394C
 * Reason: Hex-Rays returned no pseudocode for 0x14001394C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014001394C: mov     rax, rsp
 * 000000014001394F: mov     [rax+8], rbx
 * 0000000140013953: mov     [rax+10h], rbp
 * 0000000140013957: mov     [rax+18h], rsi
 * 000000014001395B: mov     [rax+20h], rdi
 * 000000014001395F: push    r12
 * 0000000140013961: push    r14
 * 0000000140013963: push    r15
 * 0000000140013965: sub     rsp, 40h
 * 0000000140013969: mov     rdx, cs:WPP_GLOBAL_Control
 * 0000000140013970: lea     r12, aNull_0; "NULL"
 * 0000000140013977: mov     rbx, [rsp+58h+arg_28]
 * 000000014001397F: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 0000000140013983: xor     r15d, r15d
 * 0000000140013986: movzx   ebp, r9w
 * 000000014001398A: mov     r14, rcx
 * 000000014001398D: mov     eax, [rdx+2Ch]
 * 0000000140013990: lea     esi, [rdi+0Bh]
 * 0000000140013993: test    al, al
 * 0000000140013995: jns     short loc_1400139FB
 * 0000000140013997: cmp     byte ptr [rdx+29h], 2
 * 000000014001399B: jb      short loc_1400139FB
 * 000000014001399D: test    rbx, rbx
 * 00000001400139A0: jz      short loc_1400139B9
 * 00000001400139A2: mov     rax, rdi
 * 00000001400139A5: inc     rax
 * 00000001400139A8: cmp     [rbx+rax*2], r15w
 * 00000001400139AD: jnz     short loc_1400139A5
 * 00000001400139AF: lea     rdx, ds:2[rax*2]
 * 00000001400139B7: jmp     short loc_1400139BC
 * 00000001400139B9: mov     rdx, rsi
 * 00000001400139BC: mov     rax, cs:pfnWppTraceMessage
 * 00000001400139C3: lea     r8, WPP_54beca300c4a353e079921b0991edb26_Traceguids
 * 00000001400139CA: test    rbx, rbx
 * 00000001400139CD: mov     [rsp+58h+var_28], r15
 * 00000001400139D2: mov     [rsp+58h+var_30], rdx
 * 00000001400139D7: mov     rcx, rbx
 * 00000001400139DA: cmovz   rcx, r12
 * 00000001400139DE: mov     r9d, ebp
 * 00000001400139E1: mov     [rsp+58h+var_38], rcx
 * 00000001400139E6: mov     edx, 2Bh ; '+'
 * 00000001400139EB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001400139F2: mov     rcx, [rcx+18h]
 * 00000001400139F6: call    _guard_dispatch_icall
 * 00000001400139FB: test    rbx, rbx
 * 00000001400139FE: jz      short loc_140013A15
 * 0000000140013A00: inc     rdi
 * 0000000140013A03: cmp     [rbx+rdi*2], r15w
 * 0000000140013A08: jnz     short loc_140013A00
 * 0000000140013A0A: lea     rsi, ds:2[rdi*2]
 * 0000000140013A12: test    rbx, rbx
 * 0000000140013A15: mov     [rsp+58h+var_20], r15
 * 0000000140013A1A: lea     r9, WPP_54beca300c4a353e079921b0991edb26_Traceguids
 * 0000000140013A21: mov     edx, 2
 * 0000000140013A26: mov     [rsp+58h+var_28], rsi
 * 0000000140013A2B: cmovz   rbx, r12
 * 0000000140013A2F: mov     rcx, r14
 * 0000000140013A32: mov     [rsp+58h+var_30], rbx
 * 0000000140013A37: mov     word ptr [rsp+58h+var_38], bp
 * 0000000140013A3C: lea     r8d, [rdx+6]
 * 0000000140013A40: call    cs:__imp_WppAutoLogTrace
 * 0000000140013A47: nop     dword ptr [rax+rax+00h]
 * 0000000140013A4C: mov     rbx, [rsp+58h+arg_0]
 * 0000000140013A51: mov     rbp, [rsp+58h+arg_8]
 * 0000000140013A56: mov     rsi, [rsp+58h+arg_10]
 * 0000000140013A5B: mov     rdi, [rsp+58h+arg_18]
 * 0000000140013A60: add     rsp, 40h
 * 0000000140013A64: pop     r15
 * 0000000140013A66: pop     r14
 * 0000000140013A68: pop     r12
 * 0000000140013A6A: retn
 */
