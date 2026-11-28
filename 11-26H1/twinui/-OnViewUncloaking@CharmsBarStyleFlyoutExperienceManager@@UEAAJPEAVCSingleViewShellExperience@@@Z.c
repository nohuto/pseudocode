/*
 * XREFs of ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18020D580 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802157C4 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_1802157C4.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C9C0
 * Reason: Hex-Rays returned no pseudocode for 0x18020C9C0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018020C9C0: mov     r11, rsp
 * 000000018020C9C3: push    rbx
 * 000000018020C9C4: sub     rsp, 40h
 * 000000018020C9C8: lea     rax, [rcx+170h]
 * 000000018020C9CF: xor     r9d, r9d
 * 000000018020C9D2: mov     [r11-10h], rax
 * 000000018020C9D6: lea     rbx, [rcx-30h]
 * 000000018020C9DA: mov     rdx, [rbx+60h]
 * 000000018020C9DE: add     rcx, 108h
 * 000000018020C9E5: mov     qword ptr [r11-18h], 0
 * 000000018020C9ED: mov     r8d, 20002Ah
 * 000000018020C9F3: mov     qword ptr [r11-20h], 0
 * 000000018020C9FB: mov     qword ptr [r11-28h], 0
 * 000000018020CA03: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018020CA08: test    eax, eax
 * 000000018020CA0A: jns     short loc_18020CA25
 * 000000018020CA0C: mov     rcx, [rsp+48h]; this
 * 000000018020CA11: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018020CA18: mov     r9d, eax; char *
 * 000000018020CA1B: mov     edx, 46Ah; void *
 * 000000018020CA20: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018020CA25: mov     edx, 1; int
 * 000000018020CA2A: mov     rcx, rbx; this
 * 000000018020CA2D: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018020CA32: xor     eax, eax
 * 000000018020CA34: add     rsp, 40h
 * 000000018020CA38: pop     rbx
 * 000000018020CA39: retn
 */
