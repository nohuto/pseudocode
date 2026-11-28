/*
 * XREFs of ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180215760
 * Callers:
 *     ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800D25E0 (-_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802157C4 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_1802157C4.c)
 */

/*
 * Hex-Rays decompilation failed for ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180215760
 * Reason: Hex-Rays returned no pseudocode for 0x180215760
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180215760: mov     rax, rsp
 * 0000000180215763: push    rbx
 * 0000000180215764: sub     rsp, 40h
 * 0000000180215768: mov     qword ptr [rax-10h], 0
 * 0000000180215770: xor     r9d, r9d
 * 0000000180215773: mov     qword ptr [rax-18h], 0
 * 000000018021577B: mov     r8d, 2000001Ah
 * 0000000180215781: mov     qword ptr [rax-20h], 0
 * 0000000180215789: mov     qword ptr [rax-28h], 0
 * 0000000180215791: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 0000000180215796: mov     ebx, eax
 * 0000000180215798: test    eax, eax
 * 000000018021579A: jns     short loc_1802157B5
 * 000000018021579C: mov     rcx, [rsp+48h]; this
 * 00000001802157A1: lea     r8, aShellTwinuiExp_3; "shell\\twinui\\experiencemanagers\\core"...
 * 00000001802157A8: mov     r9d, eax; char *
 * 00000001802157AB: mov     edx, 63h ; 'c'; void *
 * 00000001802157B0: call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000001802157B5: mov     eax, ebx
 * 00000001802157B7: add     rsp, 40h
 * 00000001802157BB: pop     rbx
 * 00000001802157BC: retn
 */
