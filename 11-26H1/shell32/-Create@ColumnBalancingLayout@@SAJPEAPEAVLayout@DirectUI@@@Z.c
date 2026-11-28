/*
 * XREFs of ?Create@ColumnBalancingLayout@@SAJPEAPEAVLayout@DirectUI@@@Z @ 0x1804A6728
 * Callers:
 *     ?Create@CAppControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801C7A60 (-Create@CAppControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

__int64 __fastcall ColumnBalancingLayout::Create(struct DirectUI::Layout **a1)
{
  DirectUI::Layout *v2; // rax
  struct DirectUI::Layout *v3; // rbx

  *a1 = 0LL;
  v2 = (DirectUI::Layout *)wil::details::heap_allocator::allocate(0x30uLL);
  v3 = v2;
  if ( !v2 )
    return 2147942414LL;
  DirectUI::Layout::Layout(v2);
  *a1 = v3;
  *(_QWORD *)v3 = &ColumnBalancingLayout::`vftable';
  return 0LL;
}
