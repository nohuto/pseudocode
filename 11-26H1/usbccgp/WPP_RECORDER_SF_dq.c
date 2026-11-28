/*
 * XREFs of WPP_RECORDER_SF_dq @ 0x140010134
 * Callers:
 *     GetDeviceText @ 0x14002AC38 (GetDeviceText.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dq @ 0x140010134
 * Reason: Hex-Rays returned no pseudocode for 0x140010134
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140010134: mov     r11, rsp
 * 0000000140010137: mov     [r11+8], rbx
 * 000000014001013B: push    rbp
 * 000000014001013C: sub     rsp, 50h
 * 0000000140010140: mov     rbx, rcx
 * 0000000140010143: mov     ebp, 2Fh ; '/'
 * 0000000140010148: mov     rcx, cs:WPP_GLOBAL_Control
 * 000000014001014F: mov     eax, [rcx+2Ch]
 * 0000000140010152: test    al, 2
 * 0000000140010154: jz      short loc_1400101A1
 * 0000000140010156: cmp     byte ptr [rcx+29h], 4
 * 000000014001015A: jb      short loc_1400101A1
 * 000000014001015C: mov     rax, cs:pfnWppTraceMessage
 * 0000000140010163: lea     rdx, [r11+38h]
 * 0000000140010167: mov     rcx, [rcx+18h]
 * 000000014001016B: lea     r8, WPP_54beca300c4a353e079921b0991edb26_Traceguids
 * 0000000140010172: mov     qword ptr [r11-18h], 0
 * 000000014001017A: mov     r9d, ebp
 * 000000014001017D: mov     qword ptr [r11-20h], 8
 * 0000000140010185: mov     [r11-28h], rdx
 * 0000000140010189: lea     rdx, [r11+30h]
 * 000000014001018D: mov     qword ptr [r11-30h], 4
 * 0000000140010195: mov     [r11-38h], rdx
 * 0000000140010199: lea     edx, [rbp-4]
 * 000000014001019C: call    _guard_dispatch_icall
 * 00000001400101A1: mov     [rsp+58h+var_10], 0
 * 00000001400101AA: lea     rax, [rsp+58h+arg_30]
 * 00000001400101B2: mov     [rsp+58h+var_18], 8
 * 00000001400101BB: lea     r9, WPP_54beca300c4a353e079921b0991edb26_Traceguids
 * 00000001400101C2: mov     [rsp+58h+var_20], rax
 * 00000001400101C7: mov     edx, 4
 * 00000001400101CC: lea     rax, [rsp+58h+arg_28]
 * 00000001400101D4: mov     [rsp+58h+var_28], 4
 * 00000001400101DD: mov     [rsp+58h+var_30], rax
 * 00000001400101E2: mov     rcx, rbx
 * 00000001400101E5: mov     [rsp+58h+var_38], bp
 * 00000001400101EA: lea     r8d, [rdx-2]
 * 00000001400101EE: call    cs:__imp_WppAutoLogTrace
 * 00000001400101F5: nop     dword ptr [rax+rax+00h]
 * 00000001400101FA: mov     rbx, [rsp+58h+arg_0]
 * 00000001400101FF: add     rsp, 50h
 * 0000000140010203: pop     rbp
 * 0000000140010204: retn
 */
