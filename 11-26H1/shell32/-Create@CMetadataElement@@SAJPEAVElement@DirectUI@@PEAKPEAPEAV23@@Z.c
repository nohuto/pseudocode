/*
 * XREFs of ?Create@CMetadataElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180112968
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180112950 (-CreateInstance@-$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V-$StandardCreator@VCMetadataEle.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CMetadataLabel@@QEAA@XZ @ 0x180112E34 (--0CMetadataLabel@@QEAA@XZ.c)
 */

__int64 __fastcall CMetadataElement::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  CMetadataLabel *v6; // rax
  DirectUI::Element *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = (CMetadataLabel *)wil::details::heap_allocator::allocate(0x110uLL);
  v7 = v6;
  if ( v6 )
  {
    CMetadataLabel::CMetadataLabel(v6);
    *(_QWORD *)v7 = &CMetadataElement::`vftable';
    v8 = DirectUI::Element::Initialize(v7, 0, a1, a2);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy(v7, 0);
    }
    else
    {
      *a3 = v7;
      DirectUI::Element::SetActive(v7, 1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
