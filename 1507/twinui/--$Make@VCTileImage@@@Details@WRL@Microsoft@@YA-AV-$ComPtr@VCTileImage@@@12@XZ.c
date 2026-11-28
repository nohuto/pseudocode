/*
 * XREFs of ??$Make@VCTileImage@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileImage@@@12@XZ @ 0x18031024C
 * Callers:
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?Load@CSubtile@@UEAAJPEAUIStream@@@Z @ 0x180316C00 (-Load@CSubtile@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCTileImage@@@WRL@Microsoft@@QEAAXPEAVCTileImage@@@Z @ 0x180310DD4 (-Attach@-$ComPtr@VCTileImage@@@WRL@Microsoft@@QEAAXPEAVCTileImage@@@Z.c)
 *     ??0CTileImage@@QEAA@XZ @ 0x180315BDC (--0CTileImage@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CTileImage>(_QWORD *a1)
{
  void *v2; // rax
  CTileImage *v3; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x78uLL);
    v3 = CTileImage::CTileImage((CTileImage *)v2);
    Microsoft::WRL::ComPtr<CTileImage>::Attach(a1, v3);
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v5);
  return a1;
}
