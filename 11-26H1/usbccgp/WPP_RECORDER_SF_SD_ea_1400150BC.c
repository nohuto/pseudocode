/*
 * XREFs of WPP_RECORDER_SF_SD @ 0x1400150BC
 * Callers:
 *     GetCdcFlags @ 0x14002489C (GetCdcFlags.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_SD @ 0x1400150BC
 * Reason: Hex-Rays returned no pseudocode for 0x1400150BC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001400150BC: mov     r11, rsp
 * 00000001400150BF: mov     [r11+8], rbx
 * 00000001400150C3: mov     [r11+10h], rbp
 * 00000001400150C7: push    r14
 * 00000001400150C9: sub     rsp, 50h
 * 00000001400150CD: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001400150D4: lea     r14, aCdcflags; "CdcFlags"
 * 00000001400150DB: mov     rbx, cs:g_RecorderLog
 * 00000001400150E2: mov     ebp, 0Ah
 * 00000001400150E7: mov     eax, [rcx+2Ch]
 * 00000001400150EA: test    al, 1
 * 00000001400150EC: jz      short loc_140015135
 * 00000001400150EE: cmp     byte ptr [rcx+29h], 4
 * 00000001400150F2: jb      short loc_140015135
 * 00000001400150F4: mov     rax, cs:pfnWppTraceMessage
 * 00000001400150FB: lea     rdx, [r11+38h]
 * 00000001400150FF: mov     rcx, [rcx+18h]
 * 0000000140015103: lea     r8, WPP_250a8722b9c73d5bc894b816de363468_Traceguids
 * 000000014001510A: mov     qword ptr [r11-18h], 0
 * 0000000140015112: mov     r9d, ebp
 * 0000000140015115: mov     qword ptr [r11-20h], 4
 * 000000014001511D: mov     [r11-28h], rdx
 * 0000000140015121: lea     edx, [rbp+21h]
 * 0000000140015124: mov     qword ptr [r11-30h], 12h
 * 000000014001512C: mov     [r11-38h], r14
 * 0000000140015130: call    _guard_dispatch_icall
 * 0000000140015135: mov     [rsp+58h+var_10], 0
 * 000000014001513E: lea     rax, [rsp+58h+arg_30]
 * 0000000140015146: mov     [rsp+58h+var_18], 4
 * 000000014001514F: lea     r9, WPP_250a8722b9c73d5bc894b816de363468_Traceguids
 * 0000000140015156: mov     [rsp+58h+var_20], rax
 * 000000014001515B: mov     edx, 4
 * 0000000140015160: mov     [rsp+58h+var_28], 12h
 * 0000000140015169: mov     rcx, rbx
 * 000000014001516C: mov     [rsp+58h+var_30], r14
 * 0000000140015171: mov     [rsp+58h+var_38], bp
 * 0000000140015176: lea     r8d, [rdx-3]
 * 000000014001517A: call    cs:__imp_WppAutoLogTrace
 * 0000000140015181: nop     dword ptr [rax+rax+00h]
 * 0000000140015186: mov     rbx, [rsp+58h+arg_0]
 * 000000014001518B: mov     rbp, [rsp+58h+arg_8]
 * 0000000140015190: add     rsp, 50h
 * 0000000140015194: pop     r14
 * 0000000140015196: retn
 */
