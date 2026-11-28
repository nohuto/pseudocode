/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qc @ 0x18002645C
 * Callers:
 *     HidFdoUpdateIdleEnabledInWmi @ 0x18001D540 (HidFdoUpdateIdleEnabledInWmi.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qc @ 0x18002645C
 * Reason: Hex-Rays returned no pseudocode for 0x18002645C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018002645C: mov     r11, rsp
 * 000000018002645F: mov     [r11+8], rbx
 * 0000000180026463: mov     [r11+10h], rdi
 * 0000000180026467: push    r14
 * 0000000180026469: sub     rsp, 50h
 * 000000018002646D: mov     rdi, r9
 * 0000000180026470: mov     bl, r8b
 * 0000000180026473: mov     r14d, 26h ; '&'
 * 0000000180026479: test    dl, dl
 * 000000018002647B: jz      short loc_1800264BF
 * 000000018002647D: mov     rax, cs:pfnWppTraceMessage
 * 0000000180026484: lea     rdx, [r11+50h]
 * 0000000180026488: mov     qword ptr [r11-18h], 0
 * 0000000180026490: lea     r8, WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids
 * 0000000180026497: mov     qword ptr [r11-20h], 1
 * 000000018002649F: mov     r9d, r14d
 * 00000001800264A2: mov     [r11-28h], rdx
 * 00000001800264A6: lea     rdx, [r11+48h]
 * 00000001800264AA: mov     qword ptr [r11-30h], 8
 * 00000001800264B2: mov     [r11-38h], rdx
 * 00000001800264B6: lea     edx, [r14+5]
 * 00000001800264BA: call    _guard_dispatch_icall
 * 00000001800264BF: test    bl, bl
 * 00000001800264C1: jz      short loc_18002651D
 * 00000001800264C3: mov     [rsp+58h+var_10], 0
 * 00000001800264CC: lea     rax, [rsp+58h+arg_48]
 * 00000001800264D4: mov     [rsp+58h+var_18], 1
 * 00000001800264DD: lea     r9, WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids
 * 00000001800264E4: mov     [rsp+58h+var_20], rax
 * 00000001800264E9: mov     edx, 4
 * 00000001800264EE: lea     rax, [rsp+58h+arg_40]
 * 00000001800264F6: mov     [rsp+58h+var_28], 8
 * 00000001800264FF: mov     [rsp+58h+var_30], rax
 * 0000000180026504: mov     rcx, rdi
 * 0000000180026507: mov     [rsp+58h+var_38], r14w
 * 000000018002650D: lea     r8d, [rdx+5]
 * 0000000180026511: call    cs:__imp_WppAutoLogTrace
 * 0000000180026518: nop     dword ptr [rax+rax+00h]
 * 000000018002651D: mov     rbx, [rsp+58h+arg_0]
 * 0000000180026522: mov     rdi, [rsp+58h+arg_8]
 * 0000000180026527: add     rsp, 50h
 * 000000018002652B: pop     r14
 * 000000018002652D: retn
 */
