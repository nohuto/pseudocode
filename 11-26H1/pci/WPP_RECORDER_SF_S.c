/*
 * XREFs of WPP_RECORDER_SF_S @ 0x14002C234
 * Callers:
 *     PciUsb4NhiDriverNotificationCallback @ 0x14002B670 (PciUsb4NhiDriverNotificationCallback.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_S @ 0x14002C234
 * Reason: Hex-Rays returned no pseudocode for 0x14002C234
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014002C234: mov     rax, rsp
 * 000000014002C237: mov     [rax+8], rbx
 * 000000014002C23B: mov     [rax+10h], rbp
 * 000000014002C23F: mov     [rax+18h], rsi
 * 000000014002C243: mov     [rax+20h], rdi
 * 000000014002C247: push    r12
 * 000000014002C249: push    r14
 * 000000014002C24B: push    r15
 * 000000014002C24D: sub     rsp, 40h
 * 000000014002C251: mov     rdx, cs:WPP_GLOBAL_Control
 * 000000014002C258: lea     r15, aNull_0; "NULL"
 * 000000014002C25F: mov     rbx, [rsp+58h+arg_28]
 * 000000014002C267: xor     r14d, r14d
 * 000000014002C26A: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 000000014002C26E: mov     rbp, rcx
 * 000000014002C271: mov     eax, [rdx+2Ch]
 * 000000014002C274: lea     r12d, [r14+15h]
 * 000000014002C278: lea     esi, [rdi+0Bh]
 * 000000014002C27B: test    al, 2
 * 000000014002C27D: jz      short loc_14002C2E3
 * 000000014002C27F: cmp     byte ptr [rdx+29h], 3
 * 000000014002C283: jb      short loc_14002C2E3
 * 000000014002C285: test    rbx, rbx
 * 000000014002C288: jz      short loc_14002C2A1
 * 000000014002C28A: mov     rax, rdi
 * 000000014002C28D: inc     rax
 * 000000014002C290: cmp     [rbx+rax*2], r14w
 * 000000014002C295: jnz     short loc_14002C28D
 * 000000014002C297: lea     rdx, ds:2[rax*2]
 * 000000014002C29F: jmp     short loc_14002C2A4
 * 000000014002C2A1: mov     rdx, rsi
 * 000000014002C2A4: mov     rax, cs:pfnWppTraceMessage
 * 000000014002C2AB: lea     r8, WPP_82b96fea00c239fd5f777c25be93b533_Traceguids
 * 000000014002C2B2: test    rbx, rbx
 * 000000014002C2B5: mov     [rsp+58h+var_28], r14
 * 000000014002C2BA: mov     [rsp+58h+var_30], rdx
 * 000000014002C2BF: mov     rcx, rbx
 * 000000014002C2C2: cmovz   rcx, r15
 * 000000014002C2C6: mov     r9d, r12d
 * 000000014002C2C9: mov     [rsp+58h+var_38], rcx
 * 000000014002C2CE: mov     edx, 2Bh ; '+'
 * 000000014002C2D3: mov     rcx, cs:WPP_GLOBAL_Control
 * 000000014002C2DA: mov     rcx, [rcx+18h]
 * 000000014002C2DE: call    _guard_dispatch_icall
 * 000000014002C2E3: test    rbx, rbx
 * 000000014002C2E6: jz      short loc_14002C2FD
 * 000000014002C2E8: inc     rdi
 * 000000014002C2EB: cmp     [rbx+rdi*2], r14w
 * 000000014002C2F0: jnz     short loc_14002C2E8
 * 000000014002C2F2: lea     rsi, ds:2[rdi*2]
 * 000000014002C2FA: test    rbx, rbx
 * 000000014002C2FD: mov     [rsp+58h+var_20], r14
 * 000000014002C302: lea     r9, WPP_82b96fea00c239fd5f777c25be93b533_Traceguids
 * 000000014002C309: mov     edx, 3
 * 000000014002C30E: mov     [rsp+58h+var_28], rsi
 * 000000014002C313: cmovz   rbx, r15
 * 000000014002C317: mov     rcx, rbp
 * 000000014002C31A: mov     [rsp+58h+var_30], rbx
 * 000000014002C31F: mov     word ptr [rsp+58h+var_38], r12w
 * 000000014002C325: lea     r8d, [rdx-1]
 * 000000014002C329: call    cs:__imp_WppAutoLogTrace
 * 000000014002C330: nop     dword ptr [rax+rax+00h]
 * 000000014002C335: mov     rbx, [rsp+58h+arg_0]
 * 000000014002C33A: mov     rbp, [rsp+58h+arg_8]
 * 000000014002C33F: mov     rsi, [rsp+58h+arg_10]
 * 000000014002C344: mov     rdi, [rsp+58h+arg_18]
 * 000000014002C349: add     rsp, 40h
 * 000000014002C34D: pop     r15
 * 000000014002C34F: pop     r14
 * 000000014002C351: pop     r12
 * 000000014002C353: retn
 */
