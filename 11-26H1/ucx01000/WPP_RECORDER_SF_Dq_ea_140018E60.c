/*
 * XREFs of WPP_RECORDER_SF_Dq @ 0x140018E60
 * Callers:
 *     RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback @ 0x140013350 (RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dq @ 0x140018E60
 * Reason: Hex-Rays returned no pseudocode for 0x140018E60
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140018E60: mov     r11, rsp
 * 0000000140018E63: mov     [r11+8], rbx
 * 0000000140018E67: push    rbp
 * 0000000140018E68: sub     rsp, 50h
 * 0000000140018E6C: mov     rbx, rcx
 * 0000000140018E6F: mov     ebp, 3Ch ; '<'
 * 0000000140018E74: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140018E7B: mov     eax, [rcx+2Ch]
 * 0000000140018E7E: test    al, 4
 * 0000000140018E80: jz      short loc_140018ECD
 * 0000000140018E82: cmp     byte ptr [rcx+29h], 5
 * 0000000140018E86: jb      short loc_140018ECD
 * 0000000140018E88: mov     rax, cs:pfnWppTraceMessage
 * 0000000140018E8F: lea     rdx, [r11+38h]
 * 0000000140018E93: mov     rcx, [rcx+18h]
 * 0000000140018E97: lea     r8, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 0000000140018E9E: mov     qword ptr [r11-18h], 0
 * 0000000140018EA6: mov     r9d, ebp
 * 0000000140018EA9: mov     qword ptr [r11-20h], 8
 * 0000000140018EB1: mov     [r11-28h], rdx
 * 0000000140018EB5: lea     rdx, [r11+30h]
 * 0000000140018EB9: mov     qword ptr [r11-30h], 4
 * 0000000140018EC1: mov     [r11-38h], rdx
 * 0000000140018EC5: lea     edx, [rbp-11h]
 * 0000000140018EC8: call    _guard_dispatch_icall
 * 0000000140018ECD: mov     [rsp+58h+var_10], 0
 * 0000000140018ED6: lea     rax, [rsp+58h+arg_30]
 * 0000000140018EDE: mov     [rsp+58h+var_18], 8
 * 0000000140018EE7: lea     r9, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 0000000140018EEE: mov     [rsp+58h+var_20], rax
 * 0000000140018EF3: mov     edx, 5
 * 0000000140018EF8: lea     rax, [rsp+58h+arg_28]
 * 0000000140018F00: mov     [rsp+58h+var_28], 4
 * 0000000140018F09: mov     [rsp+58h+var_30], rax
 * 0000000140018F0E: mov     rcx, rbx
 * 0000000140018F11: mov     [rsp+58h+var_38], bp
 * 0000000140018F16: lea     r8d, [rdx-2]
 * 0000000140018F1A: call    cs:__imp_WppAutoLogTrace
 * 0000000140018F21: nop     dword ptr [rax+rax+00h]
 * 0000000140018F26: mov     rbx, [rsp+58h+arg_0]
 * 0000000140018F2B: add     rsp, 50h
 * 0000000140018F2F: pop     rbp
 * 0000000140018F30: retn
 */
