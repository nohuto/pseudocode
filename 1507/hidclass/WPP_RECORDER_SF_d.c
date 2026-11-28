/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0004340
 * Callers:
 *     HidpIrpMajorWrite @ 0x1C0001270 (HidpIrpMajorWrite.c)
 *     HidpInterruptReadComplete @ 0x1C00019A0 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00029E0 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorCreate @ 0x1C0003390 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C00039F0 (HidpIrpMajorClose.c)
 *     HidpFdoInitializeDevice @ 0x1C00055FC (HidpFdoInitializeDevice.c)
 *     HIDSM_AddEvent @ 0x1C0005924 (HIDSM_AddEvent.c)
 *     HidpGetSetReport @ 0x1C00064F0 (HidpGetSetReport.c)
 *     HidpRestrictAccess @ 0x1C0006C10 (HidpRestrictAccess.c)
 *     HidpGetDeviceFlags @ 0x1C00073A8 (HidpGetDeviceFlags.c)
 *     ReadPolledDevice @ 0x1C0011108 (ReadPolledDevice.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0012110 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C00123B0 (HidpFdoSendWaitWakeIrp.c)
 *     AllocCollectionResources @ 0x1C001F260 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C001F3C0 (InitializeCollection.c)
 *     HidpStartDevice @ 0x1C001F564 (HidpStartDevice.c)
 *     AllocDeviceResources @ 0x1C001F6A4 (AllocDeviceResources.c)
 *     HidpAddDevice @ 0x1C001F760 (HidpAddDevice.c)
 *     HidpGetDeviceResetSettings @ 0x1C001FB20 (HidpGetDeviceResetSettings.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C001FC40 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     GetHIDRawReportDescriptor @ 0x1C001FD1C (GetHIDRawReportDescriptor.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020190 (HidpFdoConfigureIdleSettings.c)
 *     HidpQueryIdForClientPdo @ 0x1C0020EE0 (HidpQueryIdForClientPdo.c)
 *     HidpGetSessionSecurityState @ 0x1C0021A80 (HidpGetSessionSecurityState.c)
 *     HidRegisterMinidriver @ 0x1C0021DF0 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C0022128 (HidpGetFastResumeDisableState.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0025BDC (HidpGetRemoteWakeEnableState.c)
 *     LogParserError @ 0x1C0025E88 (LogParserError.c)
 *     SetPnpFailureDescription @ 0x1C00263A0 (SetPnpFailureDescription.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007900 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0004340
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004340
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004340: mov     [rsp+arg_0], rbx
 * 00000001C0004345: mov     [rsp+arg_8], rbp
 * 00000001C000434A: mov     [rsp+arg_10], rsi
 * 00000001C000434F: mov     [rsp+arg_18], rdi
 * 00000001C0004354: push    r15
 * 00000001C0004356: sub     rsp, 40h
 * 00000001C000435A: mov     ebx, r8d
 * 00000001C000435D: mov     r15, rcx
 * 00000001C0004360: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004367: movzx   ebp, r9w
 * 00000001C000436B: mov     edi, r8d
 * 00000001C000436E: movzx   esi, dl
 * 00000001C0004371: shr     rdi, 10h
 * 00000001C0004375: lea     r11d, [rbx-1]
 * 00000001C0004379: mov     r8d, r11d
 * 00000001C000437C: and     r11d, 1Fh
 * 00000001C0004380: shr     r8, 5
 * 00000001C0004384: and     r8d, 7FFh
 * 00000001C000438B: lea     rax, [rdi+rdi*4]
 * 00000001C000438F: lea     r10, [r8+rax*4]
 * 00000001C0004393: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004398: bt      eax, r11d
 * 00000001C000439C: jb      loc_1C000ACC4
 * 00000001C00043A2: mov     r9, [rsp+48h+arg_20]
 * 00000001C00043A7: lea     rax, [rsp+48h+arg_28]
 * 00000001C00043AC: mov     [rsp+48h+var_10], 0
 * 00000001C00043B5: mov     r8d, ebx
 * 00000001C00043B8: mov     [rsp+48h+var_18], 4
 * 00000001C00043C1: mov     rcx, r15
 * 00000001C00043C4: mov     [rsp+48h+var_20], rax
 * 00000001C00043C9: movzx   edx, sil
 * 00000001C00043CD: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C00043D2: call    cs:__imp_WppAutoLogTrace
 * 00000001C00043D8: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00043DD: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00043E2: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00043E7: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00043EC: add     rsp, 40h
 * 00000001C00043F0: pop     r15
 * 00000001C00043F2: retn
 * 00000001C000ACC4: lea     rax, [rdi+rdi*4]
 * 00000001C000ACC8: shl     rax, 4
 * 00000001C000ACCC: add     rcx, rax
 * 00000001C000ACCF: cmp     [rcx+29h], sil
 * 00000001C000ACD3: jb      loc_1C00043A2
 * 00000001C000ACD9: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000ACE0: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000ACE5: mov     r8, [rsp+48h+arg_20]
 * 00000001C000ACEA: mov     rcx, [rcx+18h]
 * 00000001C000ACEE: mov     [rsp+48h+var_18], 0
 * 00000001C000ACF7: mov     [rsp+48h+var_20], 4
 * 00000001C000AD00: mov     [rsp+48h+var_28], rdx
 * 00000001C000AD05: mov     edx, 2Bh ; '+'
 * 00000001C000AD0A: movzx   r9d, bp
 * 00000001C000AD0E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000AD14: nop
 * 00000001C000AD15: jmp     loc_1C00043A2
 */
