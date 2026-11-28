/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1400187DC
 * Callers:
 *     RootPmeEventDispatcherWorker @ 0x1400115A0 (RootPmeEventDispatcherWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1400926C0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1400187DC
 * Reason: Hex-Rays returned no pseudocode for 0x1400187DC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001400187DC: mov     rax, rsp
 * 00000001400187DF: mov     [rax+8], rbx
 * 00000001400187E3: mov     [rax+10h], rbp
 * 00000001400187E7: mov     [rax+18h], rsi
 * 00000001400187EB: mov     [rax+20h], rdi
 * 00000001400187EF: push    r14
 * 00000001400187F1: sub     rsp, 40h
 * 00000001400187F5: mov     ebp, r8d
 * 00000001400187F8: mov     r14, rcx
 * 00000001400187FB: mov     ebx, r8d
 * 00000001400187FE: shr     rbx, 10h
 * 0000000140018802: movzx   esi, r9w
 * 0000000140018806: lea     r11d, [rbp-1]
 * 000000014001880A: movzx   edi, dl
 * 000000014001880D: mov     r10d, r11d
 * 0000000140018810: and     r11d, 1Fh
 * 0000000140018814: shr     r10, 5
 * 0000000140018818: lea     rax, [rbx+rbx*4]
 * 000000014001881C: and     r10d, 7FFh
 * 0000000140018823: lea     rax, [r10+rax*4]
 * 0000000140018827: mov     r10, cs:WPP_GLOBAL_Control
 * 000000014001882E: mov     eax, [r10+rax*4+2Ch]
 * 0000000140018833: bt      eax, r11d
 * 0000000140018837: jb      short loc_14001888F
 * 0000000140018839: mov     r9, [rsp+48h+arg_20]
 * 000000014001883E: lea     rax, [rsp+48h+arg_28]
 * 0000000140018843: mov     [rsp+48h+var_10], 0
 * 000000014001884C: mov     r8d, ebp
 * 000000014001884F: mov     [rsp+48h+var_18], 4
 * 0000000140018858: mov     edx, edi
 * 000000014001885A: mov     [rsp+48h+var_20], rax
 * 000000014001885F: mov     rcx, r14
 * 0000000140018862: mov     word ptr [rsp+48h+var_28], si
 * 0000000140018867: call    cs:__imp_WppAutoLogTrace
 * 000000014001886E: nop     dword ptr [rax+rax+00h]
 * 0000000140018873: mov     rbx, [rsp+48h+arg_0]
 * 0000000140018878: mov     rbp, [rsp+48h+arg_8]
 * 000000014001887D: mov     rsi, [rsp+48h+arg_10]
 * 0000000140018882: mov     rdi, [rsp+48h+arg_18]
 * 0000000140018887: add     rsp, 40h
 * 000000014001888B: pop     r14
 * 000000014001888D: retn
 * 000000014001888F: lea     rcx, [rbx+rbx*4]
 * 0000000140018893: add     rcx, rcx
 * 0000000140018896: cmp     [r10+rcx*8+29h], dil
 * 000000014001889B: jb      short loc_140018839
 * 000000014001889D: mov     rax, cs:pfnWppTraceMessage
 * 00000001400188A4: lea     rdx, [rsp+48h+arg_28]
 * 00000001400188A9: mov     r8, [rsp+48h+arg_20]
 * 00000001400188AE: mov     r9d, esi
 * 00000001400188B1: mov     rcx, [r10+rcx*8+18h]
 * 00000001400188B6: mov     [rsp+48h+var_18], 0
 * 00000001400188BF: mov     [rsp+48h+var_20], 4
 * 00000001400188C8: mov     [rsp+48h+var_28], rdx
 * 00000001400188CD: mov     edx, 2Bh ; '+'
 * 00000001400188D2: call    _guard_dispatch_icall
 * 00000001400188D7: jmp     loc_140018839
 */
