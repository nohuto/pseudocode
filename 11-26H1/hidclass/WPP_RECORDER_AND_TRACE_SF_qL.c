/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120
 * Callers:
 *     HidpFdoSendIdleIrpWorker @ 0x1800019E0 (HidpFdoSendIdleIrpWorker.c)
 *     HidpInterruptReadComplete @ 0x180002310 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorClose @ 0x180007090 (HidpIrpMajorClose.c)
 *     HidpGetDeviceFlags @ 0x18000A848 (HidpGetDeviceFlags.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x18000D95C (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HIDSM_AddEvent @ 0x1800114A0 (HIDSM_AddEvent.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18001240C (HidpFdoUpdatePdosInStableState.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x18001423C (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x18001506C (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoSendWaitWakeIrp @ 0x18001554C (HidpFdoSendWaitWakeIrp.c)
 *     HidpFdoPower @ 0x1800167F0 (HidpFdoPower.c)
 *     HidpFdoRegisterWithPoFx @ 0x180017EA4 (HidpFdoRegisterWithPoFx.c)
 *     HidpSystemInputSuppressionWnfCallbackRoutine @ 0x180018180 (HidpSystemInputSuppressionWnfCallbackRoutine.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1800186F4 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoInitializeDevice @ 0x180018F9C (HidpFdoInitializeDevice.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x18001B6A0 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     ReadPolledDevice @ 0x18001E638 (ReadPolledDevice.c)
 *     AllCollectionPDOsInitialized @ 0x180022358 (AllCollectionPDOsInitialized.c)
 *     AllCollectionPDOsRemoved @ 0x1800225C0 (AllCollectionPDOsRemoved.c)
 *     HidpFdoGetDeviceProperty @ 0x180038008 (HidpFdoGetDeviceProperty.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x180038460 (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetPdoReenumerateSelfInterfaceEnabled @ 0x1800387A0 (HidpGetPdoReenumerateSelfInterfaceEnabled.c)
 *     GetHidReportDescriptor @ 0x180039C04 (GetHidReportDescriptor.c)
 *     LogParserError @ 0x180039F88 (LogParserError.c)
 *     SetPnpFailureDescription @ 0x18003AB80 (SetPnpFailureDescription.c)
 *     HidpFdoAllocCollectionResources @ 0x18003AF90 (HidpFdoAllocCollectionResources.c)
 *     HidpFdoRemoveDevice @ 0x18003B318 (HidpFdoRemoveDevice.c)
 *     HidpFdoAllocDeviceResources @ 0x18003C5C4 (HidpFdoAllocDeviceResources.c)
 *     HidpFdoGetDevicePropertyData @ 0x18003C994 (HidpFdoGetDevicePropertyData.c)
 *     HidpGetSessionSecurityState @ 0x1800404D8 (HidpGetSessionSecurityState.c)
 *     HidpGetIoctlSupportabilities @ 0x1800406B8 (HidpGetIoctlSupportabilities.c)
 *     HidpFdoInitializeCollection @ 0x180040B08 (HidpFdoInitializeCollection.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x180040CEC (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpFdoAllocateIfrRecorderLogs @ 0x180041B14 (HidpFdoAllocateIfrRecorderLogs.c)
 *     HidRegisterMinidriver @ 0x180041ED0 (HidRegisterMinidriver.c)
 *     HidpAddDevice @ 0x1800423F0 (HidpAddDevice.c)
 *     HidpFdoStartDevice @ 0x180042EF8 (HidpFdoStartDevice.c)
 *     HidpFdoConfigureIdleSettings @ 0x180043560 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120
 * Reason: Hex-Rays returned no pseudocode for 0x18000E120
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018000E120: mov     r11, rsp
 * 000000018000E123: mov     [r11+8], rbx
 * 000000018000E127: mov     [r11+10h], rsi
 * 000000018000E12B: push    rdi
 * 000000018000E12C: sub     rsp, 50h
 * 000000018000E130: movzx   ebx, [rsp+58h+arg_30]
 * 000000018000E138: mov     rsi, r9
 * 000000018000E13B: mov     dil, r8b
 * 000000018000E13E: test    dl, dl
 * 000000018000E140: jz      short loc_18000E186
 * 000000018000E142: mov     rax, cs:pfnWppTraceMessage
 * 000000018000E149: lea     rdx, [r11+50h]
 * 000000018000E14D: mov     r8, [rsp+58h+arg_38]
 * 000000018000E155: mov     r9d, ebx
 * 000000018000E158: mov     qword ptr [r11-18h], 0
 * 000000018000E160: mov     qword ptr [r11-20h], 4
 * 000000018000E168: mov     [r11-28h], rdx
 * 000000018000E16C: lea     rdx, [r11+48h]
 * 000000018000E170: mov     qword ptr [r11-30h], 8
 * 000000018000E178: mov     [r11-38h], rdx
 * 000000018000E17C: mov     edx, 2Bh ; '+'
 * 000000018000E181: call    _guard_dispatch_icall
 * 000000018000E186: test    dil, dil
 * 000000018000E189: jz      short loc_18000E1EC
 * 000000018000E18B: mov     r9, [rsp+58h+arg_38]
 * 000000018000E193: lea     rax, [rsp+58h+arg_48]
 * 000000018000E19B: mov     r8d, [rsp+58h+arg_28]
 * 000000018000E1A3: mov     rcx, rsi
 * 000000018000E1A6: movzx   edx, [rsp+58h+arg_20]
 * 000000018000E1AE: mov     [rsp+58h+var_10], 0
 * 000000018000E1B7: mov     [rsp+58h+var_18], 4
 * 000000018000E1C0: mov     [rsp+58h+var_20], rax
 * 000000018000E1C5: lea     rax, [rsp+58h+arg_40]
 * 000000018000E1CD: mov     [rsp+58h+var_28], 8
 * 000000018000E1D6: mov     [rsp+58h+var_30], rax
 * 000000018000E1DB: mov     [rsp+58h+var_38], bx
 * 000000018000E1E0: call    cs:__imp_WppAutoLogTrace
 * 000000018000E1E7: nop     dword ptr [rax+rax+00h]
 * 000000018000E1EC: mov     rbx, [rsp+58h+arg_0]
 * 000000018000E1F1: mov     rsi, [rsp+58h+arg_8]
 * 000000018000E1F6: add     rsp, 50h
 * 000000018000E1FA: pop     rdi
 * 000000018000E1FB: retn
 */
