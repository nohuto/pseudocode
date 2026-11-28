/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0007080
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C00019A0 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorCreate @ 0x1C0003390 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C00039F0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorRead @ 0x1C0003E00 (HidpIrpMajorRead.c)
 *     HidpFdoCompleteSIrp @ 0x1C000468C (HidpFdoCompleteSIrp.c)
 *     HidpPdoPower @ 0x1C00049B0 (HidpPdoPower.c)
 *     HidpFdoPower @ 0x1C0004B40 (HidpFdoPower.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0005F70 (HidpFdoRegisterWithPoFx.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0006248 (HidpFdoUpdatePdosInStableState.c)
 *     HidpRestrictAccess @ 0x1C0006C10 (HidpRestrictAccess.c)
 *     HidpCancelReadIrp @ 0x1C0007530 (HidpCancelReadIrp.c)
 *     HidpRemoteWakeComplete @ 0x1C000C5B0 (HidpRemoteWakeComplete.c)
 *     CompleteAllPendingReadsForCollection @ 0x1C000D4A0 (CompleteAllPendingReadsForCollection.c)
 *     PolledReadCancelRoutine @ 0x1C0011020 (PolledReadCancelRoutine.c)
 *     HidpConnectedStandbyCallback @ 0x1C0011E30 (HidpConnectedStandbyCallback.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C001320C (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0013410 (HidpFdoSendIdleIrpWorker.c)
 *     HidpStartDevice @ 0x1C001F564 (HidpStartDevice.c)
 *     HidpAddDevice @ 0x1C001F760 (HidpAddDevice.c)
 *     AllocateDeviceRecorderLog @ 0x1C001FDEC (AllocateDeviceRecorderLog.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020190 (HidpFdoConfigureIdleSettings.c)
 *     HidpSetProperties @ 0x1C0021770 (HidpSetProperties.c)
 *     HidpRegisterDeviceInterface @ 0x1C0021980 (HidpRegisterDeviceInterface.c)
 *     HidRegisterMinidriver @ 0x1C0021DF0 (HidRegisterMinidriver.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C00253F8 (HidpCreateRemoteWakeIrp.c)
 *     HidpRemoveCollectionPDO @ 0x1C0026894 (HidpRemoveCollectionPDO.c)
 *     HidpRemoveDevice @ 0x1C0026A08 (HidpRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007900 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C0007080
 * Reason: Hex-Rays returned no pseudocode for 0x1C0007080
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0007080: mov     [rsp+arg_0], rbx
 * 00000001C0007085: mov     [rsp+arg_8], rbp
 * 00000001C000708A: mov     [rsp+arg_10], rsi
 * 00000001C000708F: mov     [rsp+arg_18], rdi
 * 00000001C0007094: push    r15
 * 00000001C0007096: sub     rsp, 50h
 * 00000001C000709A: mov     ebx, r8d
 * 00000001C000709D: mov     r15, rcx
 * 00000001C00070A0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00070A7: movzx   ebp, r9w
 * 00000001C00070AB: mov     edi, r8d
 * 00000001C00070AE: movzx   esi, dl
 * 00000001C00070B1: shr     rdi, 10h
 * 00000001C00070B5: lea     r11d, [rbx-1]
 * 00000001C00070B9: mov     r8d, r11d
 * 00000001C00070BC: and     r11d, 1Fh
 * 00000001C00070C0: shr     r8, 5
 * 00000001C00070C4: and     r8d, 7FFh
 * 00000001C00070CB: lea     rax, [rdi+rdi*4]
 * 00000001C00070CF: lea     r10, [r8+rax*4]
 * 00000001C00070D3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00070D8: bt      eax, r11d
 * 00000001C00070DC: jb      loc_1C000B8B6
 * 00000001C00070E2: mov     r9, [rsp+58h+arg_20]
 * 00000001C00070EA: lea     rax, [rsp+58h+arg_30]
 * 00000001C00070F2: mov     [rsp+58h+var_10], 0
 * 00000001C00070FB: mov     r8d, ebx
 * 00000001C00070FE: mov     [rsp+58h+var_18], 4
 * 00000001C0007107: mov     rcx, r15
 * 00000001C000710A: mov     [rsp+58h+var_20], rax
 * 00000001C000710F: lea     rax, [rsp+58h+arg_28]
 * 00000001C0007117: mov     [rsp+58h+var_28], 8
 * 00000001C0007120: mov     [rsp+58h+var_30], rax
 * 00000001C0007125: movzx   edx, sil
 * 00000001C0007129: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000712E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007134: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0007139: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000713E: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0007143: mov     rdi, [rsp+58h+arg_18]
 * 00000001C0007148: add     rsp, 50h
 * 00000001C000714C: pop     r15
 * 00000001C000714E: retn
 * 00000001C000B8B6: lea     rax, [rdi+rdi*4]
 * 00000001C000B8BA: shl     rax, 4
 * 00000001C000B8BE: add     rcx, rax
 * 00000001C000B8C1: cmp     [rcx+29h], sil
 * 00000001C000B8C5: jb      loc_1C00070E2
 * 00000001C000B8CB: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000B8D2: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000B8DA: mov     r8, [rsp+58h+arg_20]
 * 00000001C000B8E2: mov     rcx, [rcx+18h]
 * 00000001C000B8E6: mov     [rsp+58h+var_18], 0
 * 00000001C000B8EF: mov     [rsp+58h+var_20], 4
 * 00000001C000B8F8: mov     [rsp+58h+var_28], rdx
 * 00000001C000B8FD: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000B905: mov     [rsp+58h+var_30], 8
 * 00000001C000B90E: mov     [rsp+58h+var_38], rdx
 * 00000001C000B913: mov     edx, 2Bh ; '+'
 * 00000001C000B918: movzx   r9d, bp
 * 00000001C000B91C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000B922: nop
 * 00000001C000B923: jmp     loc_1C00070E2
 */
