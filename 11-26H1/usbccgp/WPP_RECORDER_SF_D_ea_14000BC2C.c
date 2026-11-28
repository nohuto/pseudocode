/*
 * XREFs of WPP_RECORDER_SF_D @ 0x14000BC2C
 * Callers:
 *     DispatchPdoUrbSelectConfiguration @ 0x140002290 (DispatchPdoUrbSelectConfiguration.c)
 *     MemDup @ 0x1400029C4 (MemDup.c)
 *     USBC_Dispatch @ 0x140002FE0 (USBC_Dispatch.c)
 *     DispatchPdoUrb @ 0x1400038C0 (DispatchPdoUrb.c)
 *     ParentIdleNotificationRequestComplete @ 0x140006100 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1400063F0 (ParentIdleNotificationCallback.c)
 *     CancelFdoIdleIrp @ 0x140007F40 (CancelFdoIdleIrp.c)
 *     PoCallbackIdleSetDx @ 0x14000BBC0 (PoCallbackIdleSetDx.c)
 *     GetMsExtendedConfigDescriptor @ 0x140025C58 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x140025FC4 (GetMsOs20DescriptorSet.c)
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 *     ParentSelectConfiguration @ 0x140027914 (ParentSelectConfiguration.c)
 *     QueryParentDeviceRelations @ 0x140028830 (QueryParentDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_D @ 0x14000BC2C
 * Reason: Hex-Rays returned no pseudocode for 0x14000BC2C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014000BC2C: mov     rax, rsp
 * 000000014000BC2F: mov     [rax+8], rbx
 * 000000014000BC33: mov     [rax+10h], rbp
 * 000000014000BC37: mov     [rax+18h], rsi
 * 000000014000BC3B: mov     [rax+20h], rdi
 * 000000014000BC3F: push    r14
 * 000000014000BC41: sub     rsp, 40h
 * 000000014000BC45: mov     ebp, r8d
 * 000000014000BC48: mov     r14, rcx
 * 000000014000BC4B: mov     ebx, r8d
 * 000000014000BC4E: shr     rbx, 10h
 * 000000014000BC52: movzx   esi, r9w
 * 000000014000BC56: lea     r11d, [rbp-1]
 * 000000014000BC5A: movzx   edi, dl
 * 000000014000BC5D: mov     r10d, r11d
 * 000000014000BC60: and     r11d, 1Fh
 * 000000014000BC64: shr     r10, 5
 * 000000014000BC68: lea     rax, [rbx+rbx*4]
 * 000000014000BC6C: and     r10d, 7FFh
 * 000000014000BC73: lea     rax, [r10+rax*4]
 * 000000014000BC77: mov     r10, cs:WPP_GLOBAL_Control
 * 000000014000BC7E: mov     eax, [r10+rax*4+2Ch]
 * 000000014000BC83: bt      eax, r11d
 * 000000014000BC87: jnb     short loc_14000BCD1
 * 000000014000BC89: lea     rcx, [rbx+rbx*4]
 * 000000014000BC8D: add     rcx, rcx
 * 000000014000BC90: cmp     [r10+rcx*8+29h], dil
 * 000000014000BC95: jb      short loc_14000BCD1
 * 000000014000BC97: mov     rax, cs:pfnWppTraceMessage
 * 000000014000BC9E: lea     rdx, [rsp+48h+arg_28]
 * 000000014000BCA3: mov     r8, [rsp+48h+arg_20]
 * 000000014000BCA8: mov     r9d, esi
 * 000000014000BCAB: mov     rcx, [r10+rcx*8+18h]
 * 000000014000BCB0: mov     [rsp+48h+var_18], 0
 * 000000014000BCB9: mov     [rsp+48h+var_20], 4
 * 000000014000BCC2: mov     [rsp+48h+var_28], rdx
 * 000000014000BCC7: mov     edx, 2Bh ; '+'
 * 000000014000BCCC: call    _guard_dispatch_icall
 * 000000014000BCD1: mov     r9, [rsp+48h+arg_20]
 * 000000014000BCD6: lea     rax, [rsp+48h+arg_28]
 * 000000014000BCDB: mov     [rsp+48h+var_10], 0
 * 000000014000BCE4: mov     r8d, ebp
 * 000000014000BCE7: mov     [rsp+48h+var_18], 4
 * 000000014000BCF0: mov     edx, edi
 * 000000014000BCF2: mov     [rsp+48h+var_20], rax
 * 000000014000BCF7: mov     rcx, r14
 * 000000014000BCFA: mov     word ptr [rsp+48h+var_28], si
 * 000000014000BCFF: call    cs:__imp_WppAutoLogTrace
 * 000000014000BD06: nop     dword ptr [rax+rax+00h]
 * 000000014000BD0B: mov     rbx, [rsp+48h+arg_0]
 * 000000014000BD10: mov     rbp, [rsp+48h+arg_8]
 * 000000014000BD15: mov     rsi, [rsp+48h+arg_10]
 * 000000014000BD1A: mov     rdi, [rsp+48h+arg_18]
 * 000000014000BD1F: add     rsp, 40h
 * 000000014000BD23: pop     r14
 * 000000014000BD25: retn
 */
