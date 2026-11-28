/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019690
 * Callers:
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x180001444 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpPingpongBackoffTimerDpc @ 0x180001F50 (HidpPingpongBackoffTimerDpc.c)
 *     HidpInterruptReadComplete @ 0x180002310 (HidpInterruptReadComplete.c)
 *     HidpSubmitInterruptRead @ 0x180003E00 (HidpSubmitInterruptRead.c)
 *     HidpStartAllPingPongs @ 0x1800104F4 (HidpStartAllPingPongs.c)
 *     CancelAllPingPongIrps @ 0x180013D90 (CancelAllPingPongIrps.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x18001BB90 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x18001BF08 (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019690
 * Reason: Hex-Rays returned no pseudocode for 0x180019690
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180019690: mov     r11, rsp
 * 0000000180019693: mov     [r11+8], rbx
 * 0000000180019697: mov     [r11+10h], rbp
 * 000000018001969B: mov     [r11+18h], rsi
 * 000000018001969F: push    rdi
 * 00000001800196A0: sub     rsp, 50h
 * 00000001800196A4: movzx   ebx, [rsp+58h+arg_30]
 * 00000001800196AC: mov     rsi, r9
 * 00000001800196AF: mov     dil, r8b
 * 00000001800196B2: mov     ebp, 8
 * 00000001800196B7: test    dl, dl
 * 00000001800196B9: jz      short loc_1800196F5
 * 00000001800196BB: mov     rax, cs:pfnWppTraceMessage
 * 00000001800196C2: lea     rdx, [r11+50h]
 * 00000001800196C6: mov     r8, [rsp+58h+arg_38]
 * 00000001800196CE: mov     r9d, ebx
 * 00000001800196D1: mov     qword ptr [r11-18h], 0
 * 00000001800196D9: mov     [r11-20h], rbp
 * 00000001800196DD: mov     [r11-28h], rdx
 * 00000001800196E1: lea     rdx, [r11+48h]
 * 00000001800196E5: mov     [r11-30h], rbp
 * 00000001800196E9: mov     [r11-38h], rdx
 * 00000001800196ED: lea     edx, [rbp+23h]
 * 00000001800196F0: call    _guard_dispatch_icall
 * 00000001800196F5: test    dil, dil
 * 00000001800196F8: jz      short loc_180019753
 * 00000001800196FA: mov     r9, [rsp+58h+arg_38]
 * 0000000180019702: lea     rax, [rsp+58h+arg_48]
 * 000000018001970A: mov     r8d, [rsp+58h+arg_28]
 * 0000000180019712: mov     rcx, rsi
 * 0000000180019715: movzx   edx, [rsp+58h+arg_20]
 * 000000018001971D: mov     [rsp+58h+var_10], 0
 * 0000000180019726: mov     [rsp+58h+var_18], rbp
 * 000000018001972B: mov     [rsp+58h+var_20], rax
 * 0000000180019730: lea     rax, [rsp+58h+arg_40]
 * 0000000180019738: mov     [rsp+58h+var_28], rbp
 * 000000018001973D: mov     [rsp+58h+var_30], rax
 * 0000000180019742: mov     [rsp+58h+var_38], bx
 * 0000000180019747: call    cs:__imp_WppAutoLogTrace
 * 000000018001974E: nop     dword ptr [rax+rax+00h]
 * 0000000180019753: mov     rbx, [rsp+58h+arg_0]
 * 0000000180019758: mov     rbp, [rsp+58h+arg_8]
 * 000000018001975D: mov     rsi, [rsp+58h+arg_10]
 * 0000000180019762: add     rsp, 50h
 * 0000000180019766: pop     rdi
 * 0000000180019767: retn
 */
