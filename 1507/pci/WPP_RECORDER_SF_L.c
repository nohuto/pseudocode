/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1C000DA38
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0007BE0 (RootPmeEventDispatcher.c)
 *     PciBus_QueryDeviceRelations @ 0x1C002CB20 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1C000DA38
 * Reason: Hex-Rays returned no pseudocode for 0x1C000DA38
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000DA38: mov     rax, rsp
 * 00000001C000DA3B: mov     [rax+8], rbx
 * 00000001C000DA3F: mov     [rax+10h], rbp
 * 00000001C000DA43: mov     [rax+18h], rsi
 * 00000001C000DA47: mov     [rax+20h], rdi
 * 00000001C000DA4B: push    r15
 * 00000001C000DA4D: sub     rsp, 40h
 * 00000001C000DA51: mov     esi, r8d
 * 00000001C000DA54: mov     dil, dl
 * 00000001C000DA57: mov     ebx, r8d
 * 00000001C000DA5A: mov     rbp, rcx
 * 00000001C000DA5D: shr     rbx, 10h
 * 00000001C000DA61: mov     r15d, 0Ah
 * 00000001C000DA67: lea     r11d, [rsi-1]
 * 00000001C000DA6B: mov     r9d, r11d
 * 00000001C000DA6E: and     r11d, 1Fh
 * 00000001C000DA72: shr     r9, 5
 * 00000001C000DA76: lea     rax, [rbx+rbx*4]
 * 00000001C000DA7A: and     r9d, 7FFh
 * 00000001C000DA81: mov     edx, r11d
 * 00000001C000DA84: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C000DA8B: lea     r10, [r9+rax*4]
 * 00000001C000DA8F: mov     eax, [r11+r10*4+2Ch]
 * 00000001C000DA94: bt      eax, edx
 * 00000001C000DA97: jnb     short loc_1C000DADF
 * 00000001C000DA99: lea     rcx, [rbx+rbx*4]
 * 00000001C000DA9D: add     rcx, rcx
 * 00000001C000DAA0: cmp     [r11+rcx*8+29h], dil
 * 00000001C000DAA5: jb      short loc_1C000DADF
 * 00000001C000DAA7: and     [rsp+48h+var_18], 0
 * 00000001C000DAAD: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000DAB2: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000DAB9: mov     r8, [rsp+48h+arg_20]
 * 00000001C000DABE: mov     rcx, [r11+rcx*8+18h]
 * 00000001C000DAC3: mov     [rsp+48h+var_20], 4
 * 00000001C000DACC: mov     [rsp+48h+var_28], rdx
 * 00000001C000DAD1: lea     edx, [r15+21h]
 * 00000001C000DAD5: movzx   r9d, r15w
 * 00000001C000DAD9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000DADF: and     [rsp+48h+var_10], 0
 * 00000001C000DAE5: lea     rax, [rsp+48h+arg_28]
 * 00000001C000DAEA: mov     r9, [rsp+48h+arg_20]
 * 00000001C000DAEF: mov     r8d, esi
 * 00000001C000DAF2: mov     [rsp+48h+var_18], 4
 * 00000001C000DAFB: mov     rcx, rbp
 * 00000001C000DAFE: mov     [rsp+48h+var_20], rax
 * 00000001C000DB03: movzx   edx, dil
 * 00000001C000DB07: mov     word ptr [rsp+48h+var_28], r15w
 * 00000001C000DB0D: call    cs:__imp_WppAutoLogTrace
 * 00000001C000DB13: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000DB18: mov     rbp, [rsp+48h+arg_8]
 * 00000001C000DB1D: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000DB22: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000DB27: add     rsp, 40h
 * 00000001C000DB2B: pop     r15
 * 00000001C000DB2D: retn
 */
