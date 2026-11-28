/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x14001ABF0
 * Callers:
 *     UsbDevice_RegisterCompositeDevice @ 0x140012FA8 (UsbDevice_RegisterCompositeDevice.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x14001ABF0
 * Reason: Hex-Rays returned no pseudocode for 0x14001ABF0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014001ABF0: mov     r11, rsp
 * 000000014001ABF3: mov     [r11+8], rbx
 * 000000014001ABF7: push    rbp
 * 000000014001ABF8: sub     rsp, 50h
 * 000000014001ABFC: mov     rbx, rcx
 * 000000014001ABFF: mov     ebp, 36h ; '6'
 * 000000014001AC04: mov     rcx, cs:WPP_GLOBAL_Control
 * 000000014001AC0B: mov     eax, [rcx+2Ch]
 * 000000014001AC0E: test    al, 10h
 * 000000014001AC10: jz      short loc_14001AC5D
 * 000000014001AC12: cmp     byte ptr [rcx+29h], 2
 * 000000014001AC16: jb      short loc_14001AC5D
 * 000000014001AC18: mov     rax, cs:pfnWppTraceMessage
 * 000000014001AC1F: lea     rdx, [r11+38h]
 * 000000014001AC23: mov     rcx, [rcx+18h]
 * 000000014001AC27: lea     r8, WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids
 * 000000014001AC2E: mov     qword ptr [r11-18h], 0
 * 000000014001AC36: mov     r9d, ebp
 * 000000014001AC39: mov     qword ptr [r11-20h], 4
 * 000000014001AC41: mov     [r11-28h], rdx
 * 000000014001AC45: lea     rdx, [r11+30h]
 * 000000014001AC49: mov     qword ptr [r11-30h], 8
 * 000000014001AC51: mov     [r11-38h], rdx
 * 000000014001AC55: lea     edx, [rbp-0Bh]
 * 000000014001AC58: call    _guard_dispatch_icall
 * 000000014001AC5D: mov     [rsp+58h+var_10], 0
 * 000000014001AC66: lea     rax, [rsp+58h+arg_30]
 * 000000014001AC6E: mov     [rsp+58h+var_18], 4
 * 000000014001AC77: lea     r9, WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids
 * 000000014001AC7E: mov     [rsp+58h+var_20], rax
 * 000000014001AC83: mov     edx, 2
 * 000000014001AC88: lea     rax, [rsp+58h+arg_28]
 * 000000014001AC90: mov     [rsp+58h+var_28], 8
 * 000000014001AC99: mov     [rsp+58h+var_30], rax
 * 000000014001AC9E: mov     rcx, rbx
 * 000000014001ACA1: mov     [rsp+58h+var_38], bp
 * 000000014001ACA6: lea     r8d, [rdx+3]
 * 000000014001ACAA: call    cs:__imp_WppAutoLogTrace
 * 000000014001ACB1: nop     dword ptr [rax+rax+00h]
 * 000000014001ACB6: mov     rbx, [rsp+58h+arg_0]
 * 000000014001ACBB: add     rsp, 50h
 * 000000014001ACBF: pop     rbp
 * 000000014001ACC0: retn
 */
