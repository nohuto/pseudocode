/*
 * XREFs of ?Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801AB1F8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801AB1E0 (-CreateInstance@-$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V-$StandardCreator@VCDUISizerE.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CDUISizerElement@@QEAA@XZ @ 0x1801AB28C (--0CDUISizerElement@@QEAA@XZ.c)
 */

__int64 __fastcall CDUISizerElement::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  CDUISizerElement *v6; // rax
  DirectUI::Element *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CDUISizerElement *)wil::details::heap_allocator::allocate(0xB80uLL);
  v7 = v6;
  if ( v6 )
  {
    CDUISizerElement::CDUISizerElement(v6);
    v8 = DirectUI::Element::Initialize(v7, 0, a1, a2);
    if ( v8 >= 0 )
    {
      *a3 = v7;
      return (unsigned int)DirectUI::Element::SetActive(v7, 1);
    }
    else
    {
      DirectUI::Element::Destroy(v7, 0);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
