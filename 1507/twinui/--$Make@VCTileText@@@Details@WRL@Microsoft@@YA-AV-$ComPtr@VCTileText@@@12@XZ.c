/*
 * XREFs of ??$Make@VCTileText@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileText@@@12@XZ @ 0x1803102BC
 * Callers:
 *     ?_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312C00 (-_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?Load@CSubtile@@UEAAJPEAUIStream@@@Z @ 0x180316C00 (-Load@CSubtile@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CTileText@@QEAA@XZ @ 0x1803109C8 (--0CTileText@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCTileText@@@WRL@Microsoft@@QEAAXPEAVCTileText@@@Z @ 0x180310E08 (-Attach@-$ComPtr@VCTileText@@@WRL@Microsoft@@QEAAXPEAVCTileText@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CTileText>(_QWORD *a1)
{
  void *v2; // rax
  CTileText *v3; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x50uLL);
    v3 = CTileText::CTileText((CTileText *)v2);
    Microsoft::WRL::ComPtr<CTileText>::Attach(a1, v3);
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v5);
  return a1;
}
