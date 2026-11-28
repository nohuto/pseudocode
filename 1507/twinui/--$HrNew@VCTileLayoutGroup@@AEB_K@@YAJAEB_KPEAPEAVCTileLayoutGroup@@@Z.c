/*
 * XREFs of ??$HrNew@VCTileLayoutGroup@@AEB_K@@YAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180593040
 * Callers:
 *     ?AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z @ 0x180593790 (-AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTileLayoutGroup@@QEAA@_K@Z @ 0x18059AF60 (--0CTileLayoutGroup@@QEAA@_K@Z.c)
 */

__int64 __fastcall HrNew<CTileLayoutGroup,unsigned __int64 const &>(unsigned __int64 *a1, CTileLayoutGroup **a2)
{
  CTileLayoutGroup *v4; // rcx
  CTileLayoutGroup *v5; // rax

  v4 = (CTileLayoutGroup *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
    v5 = CTileLayoutGroup::CTileLayoutGroup(v4, *a1);
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
