/*
 * XREFs of ??$CreateAndInit@VCShellItemThumbnailElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18038F168
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18038F6E0 (-CreateInstance@-$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V-$StandardCreator@V.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x18030DA70 (--0-$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CShellItemThumbnailElement,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)wil::details::heap_allocator::allocate(0xE0uLL);
  v8 = v7;
  if ( v7 )
  {
    CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>((__int64)v7);
    *((_QWORD *)v8 + 27) = 0LL;
    *(_QWORD *)v8 = &CShellItemThumbnailElement::`vftable';
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
