/*
 * XREFs of WPP_RECORDER_SF_D @ 0x14001A06C
 * Callers:
 *     PciBus_SendDx @ 0x1400123C4 (PciBus_SendDx.c)
 *     PciBusGetNextSlotNumber @ 0x14001324C (PciBusGetNextSlotNumber.c)
 *     PciBus_SendWWPassive @ 0x140019E00 (PciBus_SendWWPassive.c)
 *     PciBus_SendD0Unlocked @ 0x140019F90 (PciBus_SendD0Unlocked.c)
 *     PciRpDelayHandleAerInterrupt @ 0x14003D2A4 (PciRpDelayHandleAerInterrupt.c)
 *     BusPowerUnregisterPep @ 0x14006F900 (BusPowerUnregisterPep.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x14008B328 (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForLtr @ 0x14009CEF8 (PciEvaluateDsmMethodForLtr.c)
 *     PciKsrRestorePersistentContext @ 0x1400AF674 (PciKsrRestorePersistentContext.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_D @ 0x14001A06C
 * Reason: Hex-Rays returned no pseudocode for 0x14001A06C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014001A06C: mov     rax, rsp
 * 000000014001A06F: mov     [rax+8], rbx
 * 000000014001A073: mov     [rax+10h], rbp
 * 000000014001A077: mov     [rax+18h], rsi
 * 000000014001A07B: mov     [rax+20h], rdi
 * 000000014001A07F: push    r14
 * 000000014001A081: sub     rsp, 40h
 * 000000014001A085: mov     ebp, r8d
 * 000000014001A088: mov     r14, rcx
 * 000000014001A08B: mov     ebx, r8d
 * 000000014001A08E: shr     rbx, 10h
 * 000000014001A092: movzx   esi, r9w
 * 000000014001A096: lea     r11d, [rbp-1]
 * 000000014001A09A: movzx   edi, dl
 * 000000014001A09D: mov     r10d, r11d
 * 000000014001A0A0: and     r11d, 1Fh
 * 000000014001A0A4: shr     r10, 5
 * 000000014001A0A8: lea     rax, [rbx+rbx*4]
 * 000000014001A0AC: and     r10d, 7FFh
 * 000000014001A0B3: lea     rax, [r10+rax*4]
 * 000000014001A0B7: mov     r10, cs:WPP_GLOBAL_Control
 * 000000014001A0BE: mov     eax, [r10+rax*4+2Ch]
 * 000000014001A0C3: bt      eax, r11d
 * 000000014001A0C7: jb      short loc_14001A11F
 * 000000014001A0C9: mov     r9, [rsp+48h+arg_20]
 * 000000014001A0CE: lea     rax, [rsp+48h+arg_28]
 * 000000014001A0D3: mov     [rsp+48h+var_10], 0
 * 000000014001A0DC: mov     r8d, ebp
 * 000000014001A0DF: mov     [rsp+48h+var_18], 4
 * 000000014001A0E8: mov     edx, edi
 * 000000014001A0EA: mov     [rsp+48h+var_20], rax
 * 000000014001A0EF: mov     rcx, r14
 * 000000014001A0F2: mov     word ptr [rsp+48h+var_28], si
 * 000000014001A0F7: call    cs:__imp_WppAutoLogTrace
 * 000000014001A0FE: nop     dword ptr [rax+rax+00h]
 * 000000014001A103: mov     rbx, [rsp+48h+arg_0]
 * 000000014001A108: mov     rbp, [rsp+48h+arg_8]
 * 000000014001A10D: mov     rsi, [rsp+48h+arg_10]
 * 000000014001A112: mov     rdi, [rsp+48h+arg_18]
 * 000000014001A117: add     rsp, 40h
 * 000000014001A11B: pop     r14
 * 000000014001A11D: retn
 * 000000014001A11F: lea     rcx, [rbx+rbx*4]
 * 000000014001A123: add     rcx, rcx
 * 000000014001A126: cmp     [r10+rcx*8+29h], dil
 * 000000014001A12B: jb      short loc_14001A0C9
 * 000000014001A12D: mov     rax, cs:pfnWppTraceMessage
 * 000000014001A134: lea     rdx, [rsp+48h+arg_28]
 * 000000014001A139: mov     r8, [rsp+48h+arg_20]
 * 000000014001A13E: mov     r9d, esi
 * 000000014001A141: mov     rcx, [r10+rcx*8+18h]
 * 000000014001A146: mov     [rsp+48h+var_18], 0
 * 000000014001A14F: mov     [rsp+48h+var_20], 4
 * 000000014001A158: mov     [rsp+48h+var_28], rdx
 * 000000014001A15D: mov     edx, 2Bh ; '+'
 * 000000014001A162: call    _guard_dispatch_icall
 * 000000014001A167: jmp     loc_14001A0C9
 */
