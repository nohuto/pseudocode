/*
 * XREFs of ?Create@CMetadataElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CMetadataLabel@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall CMetadataElement::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  CMetadataLabel *v6; // rax
  struct DirectUI::Element *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = (CMetadataLabel *)wil::details::heap_allocator::allocate(0x110uLL);
  v7 = v6;
  if ( v6 )
  {
    CMetadataLabel::CMetadataLabel(v6);
    *(_QWORD *)v7 = &CMetadataElement::`vftable';
    v8 = DirectUI::Element::Initialize((__int64)v7, 0LL, (__int64)a1, (__int64)a2);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy((__int64)v7, 0LL);
    }
    else
    {
      *a3 = v7;
      DirectUI::Element::SetActive((__int64)v7, 1LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
