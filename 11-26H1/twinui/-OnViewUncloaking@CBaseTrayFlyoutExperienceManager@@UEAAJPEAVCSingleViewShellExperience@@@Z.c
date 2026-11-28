/*
 * XREFs of ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C900
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18020D580 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802157C4 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_1802157C4.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C900
 * Reason: Hex-Rays returned no pseudocode for 0x18020C900
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018020C900: push    rbx
 * 000000018020C902: sub     rsp, 40h
 * 000000018020C906: lea     rbx, [rcx-30h]
 * 000000018020C90A: mov     r10, rcx
 * 000000018020C90D: mov     edx, [rbx+178h]
 * 000000018020C913: mov     r8d, 51h ; 'Q'
 * 000000018020C919: test    edx, edx
 * 000000018020C91B: jz      short loc_18020C942
 * 000000018020C91D: sub     edx, 1
 * 000000018020C920: jz      short loc_18020C93A
 * 000000018020C922: sub     edx, 1
 * 000000018020C925: jz      short loc_18020C932
 * 000000018020C927: cmp     edx, 1
 * 000000018020C92A: jnz     short loc_18020C948
 * 000000018020C92C: lea     r8d, [rdx+4Eh]
 * 000000018020C930: jmp     short loc_18020C948
 * 000000018020C932: mov     r8d, 4Dh ; 'M'
 * 000000018020C938: jmp     short loc_18020C948
 * 000000018020C93A: mov     r8d, 50h ; 'P'
 * 000000018020C940: jmp     short loc_18020C948
 * 000000018020C942: mov     r8d, 4Eh ; 'N'
 * 000000018020C948: mov     rdx, [r10+30h]
 * 000000018020C94C: lea     rax, [rcx+170h]
 * 000000018020C953: mov     [rsp+48h+var_10], rax
 * 000000018020C958: bts     r8d, 15h
 * 000000018020C95D: mov     [rsp+48h+var_18], 0
 * 000000018020C966: add     rcx, 108h
 * 000000018020C96D: mov     [rsp+48h+var_20], 0
 * 000000018020C976: xor     r9d, r9d
 * 000000018020C979: mov     qword ptr [rsp+48h+var_28], 0; int
 * 000000018020C982: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018020C987: test    eax, eax
 * 000000018020C989: jns     short loc_18020C9A4
 * 000000018020C98B: mov     rcx, [rsp+48h]; this
 * 000000018020C990: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018020C997: mov     r9d, eax; char *
 * 000000018020C99A: mov     edx, 18Eh; void *
 * 000000018020C99F: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018020C9A4: mov     edx, 1; int
 * 000000018020C9A9: mov     rcx, rbx; this
 * 000000018020C9AC: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018020C9B1: xor     eax, eax
 * 000000018020C9B3: add     rsp, 40h
 * 000000018020C9B7: pop     rbx
 * 000000018020C9B8: retn
 */
