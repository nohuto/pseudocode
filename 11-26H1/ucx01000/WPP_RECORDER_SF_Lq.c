/*
 * XREFs of WPP_RECORDER_SF_Lq @ 0x140014DC4
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1400023D0 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1400074B0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     RootHub_Pdo_IrpCompletion @ 0x140017780 (RootHub_Pdo_IrpCompletion.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Lq @ 0x140014DC4
 * Reason: Hex-Rays returned no pseudocode for 0x140014DC4
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140014DC4: mov     r11, rsp
 * 0000000140014DC7: mov     [r11+8], rbx
 * 0000000140014DCB: push    rdi
 * 0000000140014DCC: sub     rsp, 50h
 * 0000000140014DD0: mov     rdi, rcx
 * 0000000140014DD3: movzx   ebx, r9w
 * 0000000140014DD7: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140014DDE: mov     eax, [rcx+2Ch]
 * 0000000140014DE1: test    al, 4
 * 0000000140014DE3: jz      short loc_140014E32
 * 0000000140014DE5: cmp     byte ptr [rcx+29h], 5
 * 0000000140014DE9: jb      short loc_140014E32
 * 0000000140014DEB: mov     rax, cs:pfnWppTraceMessage
 * 0000000140014DF2: lea     rdx, [r11+38h]
 * 0000000140014DF6: mov     rcx, [rcx+18h]
 * 0000000140014DFA: lea     r8, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 0000000140014E01: mov     qword ptr [r11-18h], 0
 * 0000000140014E09: mov     r9d, ebx
 * 0000000140014E0C: mov     qword ptr [r11-20h], 8
 * 0000000140014E14: mov     [r11-28h], rdx
 * 0000000140014E18: lea     rdx, [r11+30h]
 * 0000000140014E1C: mov     qword ptr [r11-30h], 4
 * 0000000140014E24: mov     [r11-38h], rdx
 * 0000000140014E28: mov     edx, 2Bh ; '+'
 * 0000000140014E2D: call    _guard_dispatch_icall
 * 0000000140014E32: mov     [rsp+58h+var_10], 0
 * 0000000140014E3B: lea     rax, [rsp+58h+arg_30]
 * 0000000140014E43: mov     [rsp+58h+var_18], 8
 * 0000000140014E4C: lea     r9, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 0000000140014E53: mov     [rsp+58h+var_20], rax
 * 0000000140014E58: mov     edx, 5
 * 0000000140014E5D: lea     rax, [rsp+58h+arg_28]
 * 0000000140014E65: mov     [rsp+58h+var_28], 4
 * 0000000140014E6E: mov     [rsp+58h+var_30], rax
 * 0000000140014E73: mov     rcx, rdi
 * 0000000140014E76: mov     [rsp+58h+var_38], bx
 * 0000000140014E7B: lea     r8d, [rdx-2]
 * 0000000140014E7F: call    cs:__imp_WppAutoLogTrace
 * 0000000140014E86: nop     dword ptr [rax+rax+00h]
 * 0000000140014E8B: mov     rbx, [rsp+58h+arg_0]
 * 0000000140014E90: add     rsp, 50h
 * 0000000140014E94: pop     rdi
 * 0000000140014E95: retn
 */
