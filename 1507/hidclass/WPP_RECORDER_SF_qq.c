/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C00016D0
 * Callers:
 *     HidpIrpMajorWrite @ 0x1C0001270 (HidpIrpMajorWrite.c)
 *     HidpInterruptReadComplete @ 0x1C00019A0 (HidpInterruptReadComplete.c)
 *     HidpSubmitInterruptRead @ 0x1C0002240 (HidpSubmitInterruptRead.c)
 *     HidpPdoPower @ 0x1C00049B0 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004DD4 (CancelAllPingPongIrps.c)
 *     HidpStartAllPingPongs @ 0x1C00072AC (HidpStartAllPingPongs.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C000E570 (HidpPingpongBackoffTimerDpc.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0014154 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00143E0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C00147E0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpCallDriverSynchronous @ 0x1C00215A0 (HidpCallDriverSynchronous.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007900 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C00016D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00016D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00016D0: mov     [rsp+arg_0], rbx
 * 00000001C00016D5: mov     [rsp+arg_8], rbp
 * 00000001C00016DA: mov     [rsp+arg_10], rsi
 * 00000001C00016DF: mov     [rsp+arg_18], rdi
 * 00000001C00016E4: push    r15
 * 00000001C00016E6: sub     rsp, 50h
 * 00000001C00016EA: mov     ebx, r8d
 * 00000001C00016ED: mov     r15, rcx
 * 00000001C00016F0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00016F7: movzx   ebp, r9w
 * 00000001C00016FB: mov     edi, r8d
 * 00000001C00016FE: movzx   esi, dl
 * 00000001C0001701: shr     rdi, 10h
 * 00000001C0001705: lea     r11d, [rbx-1]
 * 00000001C0001709: mov     r8d, r11d
 * 00000001C000170C: and     r11d, 1Fh
 * 00000001C0001710: shr     r8, 5
 * 00000001C0001714: and     r8d, 7FFh
 * 00000001C000171B: lea     rax, [rdi+rdi*4]
 * 00000001C000171F: lea     r10, [r8+rax*4]
 * 00000001C0001723: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0001728: bt      eax, r11d
 * 00000001C000172C: jb      loc_1C00089C8
 * 00000001C0001732: mov     r9, [rsp+58h+arg_20]
 * 00000001C000173A: lea     rax, [rsp+58h+arg_30]
 * 00000001C0001742: mov     [rsp+58h+var_10], 0
 * 00000001C000174B: mov     r8d, ebx
 * 00000001C000174E: mov     [rsp+58h+var_18], 8
 * 00000001C0001757: mov     rcx, r15
 * 00000001C000175A: mov     [rsp+58h+var_20], rax
 * 00000001C000175F: lea     rax, [rsp+58h+arg_28]
 * 00000001C0001767: mov     [rsp+58h+var_28], 8
 * 00000001C0001770: mov     [rsp+58h+var_30], rax
 * 00000001C0001775: movzx   edx, sil
 * 00000001C0001779: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000177E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0001784: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0001789: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000178E: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0001793: mov     rdi, [rsp+58h+arg_18]
 * 00000001C0001798: add     rsp, 50h
 * 00000001C000179C: pop     r15
 * 00000001C000179E: retn
 * 00000001C00089C8: lea     rax, [rdi+rdi*4]
 * 00000001C00089CC: shl     rax, 4
 * 00000001C00089D0: add     rcx, rax
 * 00000001C00089D3: cmp     [rcx+29h], sil
 * 00000001C00089D7: jb      loc_1C0001732
 * 00000001C00089DD: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00089E4: lea     rdx, [rsp+58h+arg_30]
 * 00000001C00089EC: mov     r8, [rsp+58h+arg_20]
 * 00000001C00089F4: mov     rcx, [rcx+18h]
 * 00000001C00089F8: mov     [rsp+58h+var_18], 0
 * 00000001C0008A01: mov     [rsp+58h+var_20], 8
 * 00000001C0008A0A: mov     [rsp+58h+var_28], rdx
 * 00000001C0008A0F: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0008A17: mov     [rsp+58h+var_30], 8
 * 00000001C0008A20: mov     [rsp+58h+var_38], rdx
 * 00000001C0008A25: mov     edx, 2Bh ; '+'
 * 00000001C0008A2A: movzx   r9d, bp
 * 00000001C0008A2E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0008A34: nop
 * 00000001C0008A35: jmp     loc_1C0001732
 */
