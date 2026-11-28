/*
 * XREFs of ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18020D580 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802157C4 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_1802157C4.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C250
 * Reason: Hex-Rays returned no pseudocode for 0x18020C250
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018020C250: mov     r11, rsp
 * 000000018020C253: push    rbx
 * 000000018020C254: sub     rsp, 40h
 * 000000018020C258: mov     rbx, rcx
 * 000000018020C25B: lea     rax, [rcx+170h]
 * 000000018020C262: mov     [r11-10h], rax
 * 000000018020C266: add     rcx, 128h
 * 000000018020C26D: mov     qword ptr [r11-18h], 0
 * 000000018020C275: xor     r9d, r9d
 * 000000018020C278: mov     qword ptr [r11-20h], 0
 * 000000018020C280: mov     r8d, 2000002Ah
 * 000000018020C286: mov     rdx, [rbx+30h]
 * 000000018020C28A: mov     qword ptr [r11-28h], 0
 * 000000018020C292: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018020C297: test    eax, eax
 * 000000018020C299: jns     short loc_18020C2B4
 * 000000018020C29B: mov     rcx, [rsp+48h]; this
 * 000000018020C2A0: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018020C2A7: mov     r9d, eax; char *
 * 000000018020C2AA: mov     edx, 45Eh; void *
 * 000000018020C2AF: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018020C2B4: lea     rcx, [rbx-30h]; this
 * 000000018020C2B8: xor     edx, edx; int
 * 000000018020C2BA: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018020C2BF: xor     eax, eax
 * 000000018020C2C1: add     rsp, 40h
 * 000000018020C2C5: pop     rbx
 * 000000018020C2C6: retn
 */
