/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_d @ 0x18001F80C
 * Callers:
 *     HidpRegisterSleepstudyBlockerReason @ 0x180014774 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpWppRundown @ 0x180022F38 (HidpWppRundown.c)
 *     HidpGetFastResumeDisableState @ 0x18004179C (HidpGetFastResumeDisableState.c)
 *     HidRegisterMinidriver @ 0x180041ED0 (HidRegisterMinidriver.c)
 *     HidpAddDevice @ 0x1800423F0 (HidpAddDevice.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_d @ 0x18001F80C
 * Reason: Hex-Rays returned no pseudocode for 0x18001F80C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018001F80C: mov     r11, rsp
 * 000000018001F80F: mov     [r11+8], rbx
 * 000000018001F813: mov     [r11+10h], rsi
 * 000000018001F817: push    rdi
 * 000000018001F818: sub     rsp, 40h
 * 000000018001F81C: movzx   ebx, [rsp+48h+arg_30]
 * 000000018001F824: mov     rsi, r9
 * 000000018001F827: mov     dil, r8b
 * 000000018001F82A: test    dl, dl
 * 000000018001F82C: jz      short loc_18001F862
 * 000000018001F82E: mov     rax, cs:pfnWppTraceMessage
 * 000000018001F835: lea     rdx, [r11+48h]
 * 000000018001F839: mov     r8, [rsp+48h+arg_38]
 * 000000018001F841: mov     r9d, ebx
 * 000000018001F844: mov     qword ptr [r11-18h], 0
 * 000000018001F84C: mov     qword ptr [r11-20h], 4
 * 000000018001F854: mov     [r11-28h], rdx
 * 000000018001F858: mov     edx, 2Bh ; '+'
 * 000000018001F85D: call    _guard_dispatch_icall
 * 000000018001F862: test    dil, dil
 * 000000018001F865: jz      short loc_18001F8AC
 * 000000018001F867: mov     r9, [rsp+48h+arg_38]
 * 000000018001F86F: lea     rax, [rsp+48h+arg_40]
 * 000000018001F877: mov     r8d, [rsp+48h+arg_28]
 * 000000018001F87C: mov     rcx, rsi
 * 000000018001F87F: movzx   edx, [rsp+48h+arg_20]
 * 000000018001F884: mov     [rsp+48h+var_10], 0
 * 000000018001F88D: mov     [rsp+48h+var_18], 4
 * 000000018001F896: mov     [rsp+48h+var_20], rax
 * 000000018001F89B: mov     [rsp+48h+var_28], bx
 * 000000018001F8A0: call    cs:__imp_WppAutoLogTrace
 * 000000018001F8A7: nop     dword ptr [rax+rax+00h]
 * 000000018001F8AC: mov     rbx, [rsp+48h+arg_0]
 * 000000018001F8B1: mov     rsi, [rsp+48h+arg_8]
 * 000000018001F8B6: add     rsp, 40h
 * 000000018001F8BA: pop     rdi
 * 000000018001F8BB: retn
 */
