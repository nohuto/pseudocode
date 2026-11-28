/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C00106DC
 * Callers:
 *     HidpDbgBreak @ 0x1C000F1A0 (HidpDbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007900 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C00106DC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00106DC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00106DC: mov     rax, rsp
 * 00000001C00106DF: mov     [rax+8], rbx
 * 00000001C00106E3: mov     [rax+10h], rbp
 * 00000001C00106E7: mov     [rax+18h], rsi
 * 00000001C00106EB: mov     [rax+20h], rdi
 * 00000001C00106EF: push    r12
 * 00000001C00106F1: sub     rsp, 40h
 * 00000001C00106F5: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00106FC: lea     rsi, aNull; "NULL"
 * 00000001C0010703: mov     rbp, cs:WPP_MAIN_CB.Dpc.DeferredContext
 * 00000001C001070A: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001070E: mov     rdi, [rsp+48h+arg_28]
 * 00000001C0010713: mov     eax, [r10+2Ch]
 * 00000001C0010717: lea     r12d, [rbx+44h]
 * 00000001C001071B: test    al, al
 * 00000001C001071D: jns     short loc_1C001077C
 * 00000001C001071F: cmp     byte ptr [r10+29h], 2
 * 00000001C0010724: jb      short loc_1C001077C
 * 00000001C0010726: test    rdi, rdi
 * 00000001C0010729: jz      short loc_1C001073C
 * 00000001C001072B: mov     rdx, rbx
 * 00000001C001072E: inc     rdx
 * 00000001C0010731: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0010735: jnz     short loc_1C001072E
 * 00000001C0010737: inc     rdx
 * 00000001C001073A: jmp     short loc_1C0010741
 * 00000001C001073C: mov     edx, 5
 * 00000001C0010741: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0010748: lea     r8, WPP_04b261be17e8d3f458963b2976afc208_Traceguids
 * 00000001C001074F: test    rdi, rdi
 * 00000001C0010752: movzx   r9d, r12w
 * 00000001C0010756: mov     rcx, rsi
 * 00000001C0010759: cmovnz  rcx, rdi
 * 00000001C001075D: and     [rsp+48h+var_18], 0
 * 00000001C0010763: mov     [rsp+48h+var_20], rdx
 * 00000001C0010768: mov     edx, 2Bh ; '+'
 * 00000001C001076D: mov     [rsp+48h+var_28], rcx
 * 00000001C0010772: mov     rcx, [r10+18h]
 * 00000001C0010776: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001077C: test    rdi, rdi
 * 00000001C001077F: jz      short loc_1C001078F
 * 00000001C0010781: inc     rbx
 * 00000001C0010784: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0010788: jnz     short loc_1C0010781
 * 00000001C001078A: inc     rbx
 * 00000001C001078D: jmp     short loc_1C0010794
 * 00000001C001078F: mov     ebx, 5
 * 00000001C0010794: test    rdi, rdi
 * 00000001C0010797: lea     r9, WPP_04b261be17e8d3f458963b2976afc208_Traceguids
 * 00000001C001079E: mov     edx, 2
 * 00000001C00107A3: mov     rcx, rbp
 * 00000001C00107A6: cmovnz  rsi, rdi
 * 00000001C00107AA: and     [rsp+48h+var_10], 0
 * 00000001C00107B0: mov     [rsp+48h+var_18], rbx
 * 00000001C00107B5: mov     [rsp+48h+var_20], rsi
 * 00000001C00107BA: lea     r8d, [rdx+6]
 * 00000001C00107BE: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C00107C4: call    cs:__imp_WppAutoLogTrace
 * 00000001C00107CA: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00107CF: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00107D4: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00107D9: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00107DE: add     rsp, 40h
 * 00000001C00107E2: pop     r12
 * 00000001C00107E4: retn
 */
