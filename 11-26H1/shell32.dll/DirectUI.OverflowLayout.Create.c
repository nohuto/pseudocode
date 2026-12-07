/*
 * XREFs of ?Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z
 * Callers:
 *     ?_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::OverflowLayout::Create(struct DirectUI::Layout **a1)
{
  unsigned int v1; // edi
  struct DirectUI::Layout *v3; // rax
  struct DirectUI::Layout *v4; // rbx

  v1 = 0;
  *a1 = 0LL;
  v3 = (struct DirectUI::Layout *)wil::details::heap_allocator::allocate(0x30uLL);
  v4 = v3;
  if ( v3 )
  {
    DirectUI::Layout::Layout((__int64)v3);
    *(_QWORD *)v4 = &DirectUI::OverflowLayout::`vftable';
    DirectUI::Layout::Initialize((__int64)v4);
    *a1 = v4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
