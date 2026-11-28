/*
 * XREFs of ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C190
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18020D580 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802157C4 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_1802157C4.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C190
 * Reason: Hex-Rays returned no pseudocode for 0x18020C190
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018020C190: push    rbx
 * 000000018020C192: sub     rsp, 40h
 * 000000018020C196: lea     rbx, [rcx-30h]
 * 000000018020C19A: mov     r10, rcx
 * 000000018020C19D: mov     edx, [rbx+178h]
 * 000000018020C1A3: mov     r8d, 51h ; 'Q'
 * 000000018020C1A9: test    edx, edx
 * 000000018020C1AB: jz      short loc_18020C1D2
 * 000000018020C1AD: sub     edx, 1
 * 000000018020C1B0: jz      short loc_18020C1CA
 * 000000018020C1B2: sub     edx, 1
 * 000000018020C1B5: jz      short loc_18020C1C2
 * 000000018020C1B7: cmp     edx, 1
 * 000000018020C1BA: jnz     short loc_18020C1D8
 * 000000018020C1BC: lea     r8d, [rdx+4Fh]
 * 000000018020C1C0: jmp     short loc_18020C1D8
 * 000000018020C1C2: mov     r8d, 4Eh ; 'N'
 * 000000018020C1C8: jmp     short loc_18020C1D8
 * 000000018020C1CA: mov     r8d, 4Fh ; 'O'
 * 000000018020C1D0: jmp     short loc_18020C1D8
 * 000000018020C1D2: mov     r8d, 4Dh ; 'M'
 * 000000018020C1D8: mov     rdx, [r10+30h]
 * 000000018020C1DC: lea     rax, [rcx+170h]
 * 000000018020C1E3: mov     [rsp+48h+var_10], rax
 * 000000018020C1E8: bts     r8d, 1Dh
 * 000000018020C1ED: mov     [rsp+48h+var_18], 0
 * 000000018020C1F6: add     rcx, 128h
 * 000000018020C1FD: mov     [rsp+48h+var_20], 0
 * 000000018020C206: xor     r9d, r9d
 * 000000018020C209: mov     qword ptr [rsp+48h+var_28], 0; int
 * 000000018020C212: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018020C217: test    eax, eax
 * 000000018020C219: jns     short loc_18020C234
 * 000000018020C21B: mov     rcx, [rsp+48h]; this
 * 000000018020C220: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018020C227: mov     r9d, eax; char *
 * 000000018020C22A: mov     edx, 170h; void *
 * 000000018020C22F: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018020C234: xor     edx, edx; int
 * 000000018020C236: mov     rcx, rbx; this
 * 000000018020C239: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018020C23E: xor     eax, eax
 * 000000018020C240: add     rsp, 40h
 * 000000018020C244: pop     rbx
 * 000000018020C245: retn
 */
