/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC
 * Callers:
 *     HidpInterruptReadComplete @ 0x180002310 (HidpInterruptReadComplete.c)
 *     HidpSetMaxReportSize @ 0x180009568 (HidpSetMaxReportSize.c)
 *     HidpGetDeviceFlags @ 0x18000A848 (HidpGetDeviceFlags.c)
 *     HidFdoRunTimePolicyEngine @ 0x18000D12C (HidFdoRunTimePolicyEngine.c)
 *     HidpFdoPowerCompletion @ 0x180010120 (HidpFdoPowerCompletion.c)
 *     HidpFdoCompletePoFxPowerRequired @ 0x180010904 (HidpFdoCompletePoFxPowerRequired.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x180010A50 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x180010C80 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendD0IrpInS0Idle @ 0x1800125A4 (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x18001506C (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoPower @ 0x1800167F0 (HidpFdoPower.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x180016F08 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpFdoCompletePoFxPowerNotRequired @ 0x180017624 (HidpFdoCompletePoFxPowerNotRequired.c)
 *     HidpFdoSendIdleIrp @ 0x180017B14 (HidpFdoSendIdleIrp.c)
 *     HidpSystemInputSuppressionWnfCallbackRoutine @ 0x180018180 (HidpSystemInputSuppressionWnfCallbackRoutine.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x180018A28 (HidpFdoUnRegisterWithPoFx.c)
 *     HidpFdoSendD0Irp @ 0x180018B34 (HidpFdoSendD0Irp.c)
 *     HidpFdoQueryDeviceRelations @ 0x18001A570 (HidpFdoQueryDeviceRelations.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x18001BF08 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpAllocatePingPongIrps @ 0x18003834C (HidpAllocatePingPongIrps.c)
 *     HidpFdoAllocCollectionResources @ 0x18003AF90 (HidpFdoAllocCollectionResources.c)
 *     HidpPdoPnp @ 0x18003D980 (HidpPdoPnp.c)
 *     HidpFdoConfigureIdleSettings @ 0x180043560 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC
 * Reason: Hex-Rays returned no pseudocode for 0x180010BBC
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180010BBC: mov     [rsp+arg_0], rbx
 * 0000000180010BC1: mov     [rsp+arg_8], rsi
 * 0000000180010BC6: push    rdi
 * 0000000180010BC7: sub     rsp, 40h
 * 0000000180010BCB: movzx   ebx, [rsp+48h+arg_30]
 * 0000000180010BD3: mov     rsi, r9
 * 0000000180010BD6: mov     dil, r8b
 * 0000000180010BD9: test    dl, dl
 * 0000000180010BDB: jnz     short loc_180010C38
 * 0000000180010BDD: test    dil, dil
 * 0000000180010BE0: jz      short loc_180010C27
 * 0000000180010BE2: mov     r9, [rsp+48h+arg_38]
 * 0000000180010BEA: lea     rax, [rsp+48h+arg_40]
 * 0000000180010BF2: mov     r8d, [rsp+48h+arg_28]
 * 0000000180010BF7: mov     rcx, rsi
 * 0000000180010BFA: movzx   edx, [rsp+48h+arg_20]
 * 0000000180010BFF: mov     [rsp+48h+var_10], 0
 * 0000000180010C08: mov     [rsp+48h+var_18], 8
 * 0000000180010C11: mov     [rsp+48h+var_20], rax
 * 0000000180010C16: mov     word ptr [rsp+48h+var_28], bx
 * 0000000180010C1B: call    cs:__imp_WppAutoLogTrace
 * 0000000180010C22: nop     dword ptr [rax+rax+00h]
 * 0000000180010C27: mov     rbx, [rsp+48h+arg_0]
 * 0000000180010C2C: mov     rsi, [rsp+48h+arg_8]
 * 0000000180010C31: add     rsp, 40h
 * 0000000180010C35: pop     rdi
 * 0000000180010C36: retn
 * 0000000180010C38: mov     rax, cs:pfnWppTraceMessage
 * 0000000180010C3F: lea     rdx, [rsp+48h+arg_40]
 * 0000000180010C47: mov     r8, [rsp+48h+arg_38]
 * 0000000180010C4F: mov     r9d, ebx
 * 0000000180010C52: mov     [rsp+48h+var_18], 0
 * 0000000180010C5B: mov     [rsp+48h+var_20], 8
 * 0000000180010C64: mov     [rsp+48h+var_28], rdx
 * 0000000180010C69: mov     edx, 2Bh ; '+'
 * 0000000180010C6E: call    _guard_dispatch_icall
 * 0000000180010C73: jmp     loc_180010BDD
 */
