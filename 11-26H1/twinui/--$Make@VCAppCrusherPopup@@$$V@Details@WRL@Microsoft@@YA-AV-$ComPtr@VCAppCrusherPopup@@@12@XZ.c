/*
 * XREFs of ??$Make@VCAppCrusherPopup@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppCrusherPopup@@@12@XZ @ 0x18014272C
 * Callers:
 *     ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180142C20 (-CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION.c)
 * Callees:
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??0CAppCrusherPopup@@QEAA@XZ @ 0x18014299C (--0CAppCrusherPopup@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CAppCrusherPopup **__fastcall Microsoft::WRL::Details::Make<CAppCrusherPopup,>(CAppCrusherPopup **a1)
{
  void *v2; // rax
  CAppCrusherPopup *v3; // rdi
  CAppCrusherPopup *v4; // rdi
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v3 = (CAppCrusherPopup *)v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x58uLL);
    v4 = CAppCrusherPopup::CAppCrusherPopup(v3);
    if ( *a1 )
      (*(void (__fastcall **)(CAppCrusherPopup *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v6);
  return a1;
}
