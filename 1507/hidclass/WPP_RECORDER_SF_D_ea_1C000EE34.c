/*
 * XREFs of WPP_RECORDER_SF_D @ 0x1C000EE34
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0003E00 (HidpIrpMajorRead.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007900 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_D @ 0x1C000EE34
 * Reason: Hex-Rays returned no pseudocode for 0x1C000EE34
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000EE34: mov     r11, rsp
 * 00000001C000EE37: mov     [r11+8], rbx
 * 00000001C000EE3B: push    rsi
 * 00000001C000EE3C: sub     rsp, 40h
 * 00000001C000EE40: mov     rbx, rcx
 * 00000001C000EE43: mov     esi, 14h
 * 00000001C000EE48: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000EE4F: mov     eax, [rcx+2Ch]
 * 00000001C000EE52: test    al, 10h
 * 00000001C000EE54: jz      short loc_1C000EE90
 * 00000001C000EE56: cmp     byte ptr [rcx+29h], 4
 * 00000001C000EE5A: jb      short loc_1C000EE90
 * 00000001C000EE5C: and     qword ptr [r11-18h], 0
 * 00000001C000EE61: lea     rdx, [r11+30h]
 * 00000001C000EE65: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000EE6C: lea     r8, WPP_d865506b90d5d6b09e3df1402f560934_Traceguids
 * 00000001C000EE73: mov     rcx, [rcx+18h]
 * 00000001C000EE77: mov     qword ptr [r11-20h], 4
 * 00000001C000EE7F: mov     [r11-28h], rdx
 * 00000001C000EE83: lea     edx, [rsi+17h]
 * 00000001C000EE86: movzx   r9d, si
 * 00000001C000EE8A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000EE90: and     [rsp+48h+var_10], 0
 * 00000001C000EE96: lea     rax, [rsp+48h+arg_28]
 * 00000001C000EE9B: mov     edx, 4
 * 00000001C000EEA0: mov     [rsp+48h+var_18], 4
 * 00000001C000EEA9: mov     [rsp+48h+var_20], rax
 * 00000001C000EEAE: lea     r9, WPP_d865506b90d5d6b09e3df1402f560934_Traceguids
 * 00000001C000EEB5: mov     rcx, rbx
 * 00000001C000EEB8: mov     [rsp+48h+var_28], si
 * 00000001C000EEBD: lea     r8d, [rdx+1]
 * 00000001C000EEC1: call    cs:__imp_WppAutoLogTrace
 * 00000001C000EEC7: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000EECC: add     rsp, 40h
 * 00000001C000EED0: pop     rsi
 * 00000001C000EED1: retn
 */
