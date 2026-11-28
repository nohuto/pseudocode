/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C00063A0
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C00062E8 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0013270 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007900 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C00063A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00063A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00063A0: mov     [rsp+arg_0], rbx
 * 00000001C00063A5: push    rdi
 * 00000001C00063A6: sub     rsp, 50h
 * 00000001C00063AA: mov     rdi, rcx
 * 00000001C00063AD: movzx   ebx, r9w
 * 00000001C00063B1: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00063B8: test    dword ptr [rcx+2Ch], 100h
 * 00000001C00063BF: jnz     loc_1C000B58C
 * 00000001C00063C5: and     [rsp+58h+var_10], 0
 * 00000001C00063CB: lea     rax, [rsp+58h+arg_30]
 * 00000001C00063D3: mov     [rsp+58h+var_18], 4
 * 00000001C00063DC: lea     r9, WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids
 * 00000001C00063E3: mov     [rsp+58h+var_20], rax
 * 00000001C00063E8: mov     edx, 4
 * 00000001C00063ED: lea     rax, [rsp+58h+arg_28]
 * 00000001C00063F5: mov     [rsp+58h+var_28], 8
 * 00000001C00063FE: mov     [rsp+58h+var_30], rax
 * 00000001C0006403: mov     rcx, rdi
 * 00000001C0006406: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C000640B: lea     r8d, [rdx+5]
 * 00000001C000640F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006415: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000641A: add     rsp, 50h
 * 00000001C000641E: pop     rdi
 * 00000001C000641F: retn
 * 00000001C000B58C: cmp     byte ptr [rcx+29h], 4
 * 00000001C000B590: jb      loc_1C00063C5
 * 00000001C000B596: and     [rsp+58h+var_18], 0
 * 00000001C000B59C: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000B5A4: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000B5AB: lea     r8, WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids
 * 00000001C000B5B2: mov     rcx, [rcx+18h]
 * 00000001C000B5B6: mov     [rsp+58h+var_20], 4
 * 00000001C000B5BF: mov     [rsp+58h+var_28], rdx
 * 00000001C000B5C4: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000B5CC: mov     [rsp+58h+var_30], 8
 * 00000001C000B5D5: mov     [rsp+58h+var_38], rdx
 * 00000001C000B5DA: mov     edx, 2Bh ; '+'
 * 00000001C000B5DF: movzx   r9d, bx
 * 00000001C000B5E3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000B5E9: nop
 * 00000001C000B5EA: jmp     loc_1C00063C5
 */
