/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C00048F4
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0003E00 (HidpIrpMajorRead.c)
 *     HIDSM_AckingPowerRequired @ 0x1C00048A0 (HIDSM_AckingPowerRequired.c)
 *     HidpFdoPower @ 0x1C0004B40 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0005000 (HidpFdoPowerCompletion.c)
 *     HIDSM_SendingD0OnS0 @ 0x1C0005320 (HIDSM_SendingD0OnS0.c)
 *     HidpSetMaxReportSize @ 0x1C0005530 (HidpSetMaxReportSize.c)
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C001227C (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0013170 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C00131C0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendIdleIrp @ 0x1C0013370 (HidpFdoSendIdleIrp.c)
 *     HIDSM_AckingPowerNotRequired @ 0x1C00138E0 (HIDSM_AckingPowerNotRequired.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0014154 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpAllocatePingPongIrps @ 0x1C001F000 (HidpAllocatePingPongIrps.c)
 *     HidpQueryDeviceRelations @ 0x1C001FEC0 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020190 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007900 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C00048F4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00048F4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00048F4: mov     [rsp+arg_0], rbx
 * 00000001C00048F9: mov     [rsp+arg_8], rbp
 * 00000001C00048FE: mov     [rsp+arg_10], rsi
 * 00000001C0004903: push    rdi
 * 00000001C0004904: push    r14
 * 00000001C0004906: push    r15
 * 00000001C0004908: sub     rsp, 40h
 * 00000001C000490C: mov     r14d, r8d
 * 00000001C000490F: mov     sil, dl
 * 00000001C0004912: mov     edi, r8d
 * 00000001C0004915: movzx   ebp, r9w
 * 00000001C0004919: shr     rdi, 10h
 * 00000001C000491D: mov     r15, rcx
 * 00000001C0004920: lea     ebx, [r14-1]
 * 00000001C0004924: mov     r10d, ebx
 * 00000001C0004927: and     ebx, 1Fh
 * 00000001C000492A: shr     r10, 5
 * 00000001C000492E: lea     rax, [rdi+rdi*4]
 * 00000001C0004932: and     r10d, 7FFh
 * 00000001C0004939: mov     edx, ebx
 * 00000001C000493B: mov     ebx, 8
 * 00000001C0004940: lea     r11, [r10+rax*4]
 * 00000001C0004944: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000494B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0004950: bt      eax, edx
 * 00000001C0004953: jb      loc_1C000ADE4
 * 00000001C0004959: and     [rsp+58h+var_20], 0
 * 00000001C000495F: lea     rax, [rsp+58h+arg_28]
 * 00000001C0004967: mov     r9, [rsp+58h+arg_20]
 * 00000001C000496F: mov     r8d, r14d
 * 00000001C0004972: mov     [rsp+58h+var_28], rbx
 * 00000001C0004977: mov     rcx, r15
 * 00000001C000497A: mov     [rsp+58h+var_30], rax
 * 00000001C000497F: movzx   edx, sil
 * 00000001C0004983: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0004988: call    cs:__imp_WppAutoLogTrace
 * 00000001C000498E: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0004993: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0004998: mov     rsi, [rsp+58h+arg_10]
 * 00000001C000499D: add     rsp, 40h
 * 00000001C00049A1: pop     r15
 * 00000001C00049A3: pop     r14
 * 00000001C00049A5: pop     rdi
 * 00000001C00049A6: retn
 * 00000001C000ADE4: lea     rcx, [rdi+rdi*4]
 * 00000001C000ADE8: add     rcx, rcx
 * 00000001C000ADEB: cmp     [r10+rcx*8+29h], sil
 * 00000001C000ADF0: jb      loc_1C0004959
 * 00000001C000ADF6: and     [rsp+58h+var_28], 0
 * 00000001C000ADFC: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000AE04: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000AE0B: mov     r8, [rsp+58h+arg_20]
 * 00000001C000AE13: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000AE18: mov     [rsp+58h+var_30], rbx
 * 00000001C000AE1D: mov     [rsp+58h+var_38], rdx
 * 00000001C000AE22: mov     edx, 2Bh ; '+'
 * 00000001C000AE27: movzx   r9d, bp
 * 00000001C000AE2B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000AE31: nop
 * 00000001C000AE32: jmp     loc_1C0004959
 */
