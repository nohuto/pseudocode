/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x140019270
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1400074B0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x140019270
 * Reason: Hex-Rays returned no pseudocode for 0x140019270
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140019270: mov     r11, rsp
 * 0000000140019273: mov     [r11+8], rbx
 * 0000000140019277: mov     [r11+10h], rbp
 * 000000014001927B: push    rdi
 * 000000014001927C: sub     rsp, 50h
 * 0000000140019280: mov     rbx, rcx
 * 0000000140019283: mov     ebp, 40h ; '@'
 * 0000000140019288: mov     rcx, cs:WPP_GLOBAL_Control
 * 000000014001928F: lea     edi, [rbp-3Ch]
 * 0000000140019292: mov     eax, [rcx+2Ch]
 * 0000000140019295: test    dil, al
 * 0000000140019298: jz      short loc_1400192E1
 * 000000014001929A: cmp     [rcx+29h], dil
 * 000000014001929E: jb      short loc_1400192E1
 * 00000001400192A0: mov     rax, cs:pfnWppTraceMessage
 * 00000001400192A7: lea     rdx, [r11+38h]
 * 00000001400192AB: mov     rcx, [rcx+18h]
 * 00000001400192AF: lea     r8, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 00000001400192B6: mov     qword ptr [r11-18h], 0
 * 00000001400192BE: mov     r9d, ebp
 * 00000001400192C1: mov     [r11-20h], rdi
 * 00000001400192C5: mov     [r11-28h], rdx
 * 00000001400192C9: lea     rdx, [r11+30h]
 * 00000001400192CD: mov     qword ptr [r11-30h], 8
 * 00000001400192D5: mov     [r11-38h], rdx
 * 00000001400192D9: lea     edx, [rbp-15h]
 * 00000001400192DC: call    _guard_dispatch_icall
 * 00000001400192E1: mov     [rsp+58h+var_10], 0
 * 00000001400192EA: lea     rax, [rsp+58h+arg_30]
 * 00000001400192F2: mov     [rsp+58h+var_18], rdi
 * 00000001400192F7: lea     r9, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 00000001400192FE: mov     [rsp+58h+var_20], rax
 * 0000000140019303: mov     r8d, 3
 * 0000000140019309: lea     rax, [rsp+58h+arg_28]
 * 0000000140019311: mov     [rsp+58h+var_28], 8
 * 000000014001931A: mov     [rsp+58h+var_30], rax
 * 000000014001931F: mov     edx, edi
 * 0000000140019321: mov     rcx, rbx
 * 0000000140019324: mov     [rsp+58h+var_38], bp
 * 0000000140019329: call    cs:__imp_WppAutoLogTrace
 * 0000000140019330: nop     dword ptr [rax+rax+00h]
 * 0000000140019335: mov     rbx, [rsp+58h+arg_0]
 * 000000014001933A: mov     rbp, [rsp+58h+arg_8]
 * 000000014001933F: add     rsp, 50h
 * 0000000140019343: pop     rdi
 * 0000000140019344: retn
 */
