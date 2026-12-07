/*
 * XREFs of ?Create@ColumnBalancingLayout@@SAJPEAPEAVLayout@DirectUI@@@Z
 * Callers:
 *     ?Create@CAppControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall ColumnBalancingLayout::Create(struct DirectUI::Layout **a1)
{
  struct DirectUI::Layout *v2; // rax
  struct DirectUI::Layout *v3; // rbx

  *a1 = 0LL;
  v2 = (struct DirectUI::Layout *)wil::details::heap_allocator::allocate(0x30uLL);
  v3 = v2;
  if ( !v2 )
  {
    return 2147942414LL;
  }
  DirectUI::Layout::Layout((__int64)v2);
  *a1 = v3;
  *(_QWORD *)v3 = &ColumnBalancingLayout::`vftable';
  return 0LL;
}
