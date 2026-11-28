/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0004400
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C0001000 (HidpInterruptWriteComplete.c)
 *     HidpIrpMajorWrite @ 0x1C0001270 (HidpIrpMajorWrite.c)
 *     HidpGetDeviceString @ 0x1C00017A0 (HidpGetDeviceString.c)
 *     HidpInterruptReadComplete @ 0x1C00019A0 (HidpInterruptReadComplete.c)
 *     HidpSubmitInterruptRead @ 0x1C0002240 (HidpSubmitInterruptRead.c)
 *     HidpMajorHandler @ 0x1C0002640 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00029E0 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorCreate @ 0x1C0003390 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C00039F0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorRead @ 0x1C0003E00 (HidpIrpMajorRead.c)
 *     HidpCallDriver @ 0x1C00044A0 (HidpCallDriver.c)
 *     HidpFdoCompleteSIrp @ 0x1C000468C (HidpFdoCompleteSIrp.c)
 *     HidpPdoPower @ 0x1C00049B0 (HidpPdoPower.c)
 *     HidpFdoPower @ 0x1C0004B40 (HidpFdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004DD4 (CancelAllPingPongIrps.c)
 *     CollectionPowerRequestCompletion @ 0x1C0004F50 (CollectionPowerRequestCompletion.c)
 *     HidpFdoPowerCompletion @ 0x1C0005000 (HidpFdoPowerCompletion.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C000519C (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoSendDxIrp @ 0x1C000529C (HidpFdoSendDxIrp.c)
 *     HidpGetSetReport @ 0x1C00064F0 (HidpGetSetReport.c)
 *     HidpGetDeviceFlags @ 0x1C00073A8 (HidpGetDeviceFlags.c)
 *     HidpCancelReadIrp @ 0x1C0007530 (HidpCancelReadIrp.c)
 *     HidpRemoteWakeComplete @ 0x1C000C5B0 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWakeWorker @ 0x1C000C8D0 (HidpToggleRemoteWakeWorker.c)
 *     HidNotifyPresence @ 0x1C000CAD0 (HidNotifyPresence.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C000D760 (HidpIrpMajorINTERNALDeviceControl.c)
 *     DequeueInterruptReadIrp @ 0x1C000EBE0 (DequeueInterruptReadIrp.c)
 *     EnqueueInterruptReadIrp @ 0x1C000ECD4 (EnqueueInterruptReadIrp.c)
 *     HidpGetIndexedString @ 0x1C000F32C (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C000F408 (HidpGetMsGenreDescriptor.c)
 *     HidpPolledReadComplete @ 0x1C0010D40 (HidpPolledReadComplete.c)
 *     HidpConnectedStandbyCallback @ 0x1C0011E30 (HidpConnectedStandbyCallback.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0012110 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0012590 (HidpFdoWaitWakeComplete.c)
 *     HidpPdoIdleOutComplete @ 0x1C0012690 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0012740 (HidpPdoPowerUpPoCompletion.c)
 *     HidpPowerUpPdos @ 0x1C0012948 (HidpPowerUpPdos.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C0013650 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0013D60 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0013F20 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0014154 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00143E0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C00147E0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     AllocCollectionResources @ 0x1C001F260 (AllocCollectionResources.c)
 *     HidpStartDevice @ 0x1C001F564 (HidpStartDevice.c)
 *     HidpQueryDeviceRelations @ 0x1C001FEC0 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020190 (HidpFdoConfigureIdleSettings.c)
 *     HidpIrpMajorPnp @ 0x1C0020B40 (HidpIrpMajorPnp.c)
 *     HidpPdoPnp @ 0x1C0020BB0 (HidpPdoPnp.c)
 *     HidpGetSessionSecurityState @ 0x1C0021A80 (HidpGetSessionSecurityState.c)
 *     HidpFdoPnp @ 0x1C0021BF0 (HidpFdoPnp.c)
 *     HidpGetFastResumeDisableState @ 0x1C0022128 (HidpGetFastResumeDisableState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C00253F8 (HidpCreateRemoteWakeIrp.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C0025510 (HidpCreateRemoteWakeIrpWorker.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0025BDC (HidpGetRemoteWakeEnableState.c)
 *     LogParserError @ 0x1C0025E88 (LogParserError.c)
 *     HidpDriverUnload @ 0x1C0026800 (HidpDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007900 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0004400
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004400
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004400: mov     [rsp+arg_0], rbx
 * 00000001C0004405: mov     [rsp+arg_8], rbp
 * 00000001C000440A: mov     [rsp+arg_10], rsi
 * 00000001C000440F: mov     [rsp+arg_18], rdi
 * 00000001C0004414: push    r15
 * 00000001C0004416: sub     rsp, 30h
 * 00000001C000441A: mov     ebx, r8d
 * 00000001C000441D: mov     r15, rcx
 * 00000001C0004420: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004427: movzx   ebp, r9w
 * 00000001C000442B: mov     edi, r8d
 * 00000001C000442E: movzx   esi, dl
 * 00000001C0004431: shr     rdi, 10h
 * 00000001C0004435: lea     r11d, [rbx-1]
 * 00000001C0004439: mov     r8d, r11d
 * 00000001C000443C: and     r11d, 1Fh
 * 00000001C0004440: shr     r8, 5
 * 00000001C0004444: and     r8d, 7FFh
 * 00000001C000444B: lea     rax, [rdi+rdi*4]
 * 00000001C000444F: lea     r10, [r8+rax*4]
 * 00000001C0004453: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004458: bt      eax, r11d
 * 00000001C000445C: jb      loc_1C000AD1A
 * 00000001C0004462: mov     r9, [rsp+38h+arg_20]
 * 00000001C0004467: mov     r8d, ebx
 * 00000001C000446A: mov     [rsp+38h+var_10], 0
 * 00000001C0004473: mov     rcx, r15
 * 00000001C0004476: movzx   edx, sil
 * 00000001C000447A: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C000447F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004485: mov     rbx, [rsp+38h+arg_0]
 * 00000001C000448A: mov     rbp, [rsp+38h+arg_8]
 * 00000001C000448F: mov     rsi, [rsp+38h+arg_10]
 * 00000001C0004494: mov     rdi, [rsp+38h+arg_18]
 * 00000001C0004499: add     rsp, 30h
 * 00000001C000449D: pop     r15
 * 00000001C000449F: retn
 * 00000001C000AD1A: lea     rax, [rdi+rdi*4]
 * 00000001C000AD1E: shl     rax, 4
 * 00000001C000AD22: add     rcx, rax
 * 00000001C000AD25: cmp     [rcx+29h], sil
 * 00000001C000AD29: jb      loc_1C0004462
 * 00000001C000AD2F: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000AD36: mov     edx, 2Bh ; '+'
 * 00000001C000AD3B: mov     r8, [rsp+38h+arg_20]
 * 00000001C000AD40: mov     rcx, [rcx+18h]
 * 00000001C000AD44: movzx   r9d, bp
 * 00000001C000AD48: mov     [rsp+38h+var_18], 0
 * 00000001C000AD51: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000AD57: nop
 * 00000001C000AD58: jmp     loc_1C0004462
 */
