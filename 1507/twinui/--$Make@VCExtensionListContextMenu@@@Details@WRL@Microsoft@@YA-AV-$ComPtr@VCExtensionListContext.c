/*
 * XREFs of ??$Make@VCExtensionListContextMenu@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenu@@@12@XZ @ 0x1801CD20C
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x1801CDCCC (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CExtensionListContextMenu@@QEAA@XZ @ 0x1801CD604 (--0CExtensionListContextMenu@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@@@Z @ 0x1801CD864 (-Attach@-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CExtensionListContextMenu>(_QWORD *a1)
{
  void *v2; // rax
  CExtensionListContextMenu *v3; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    v3 = CExtensionListContextMenu::CExtensionListContextMenu((CExtensionListContextMenu *)v2);
    Microsoft::WRL::ComPtr<CExtensionListContextMenu>::Attach(a1, v3);
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v5);
  return a1;
}
