/*
 * XREFs of ?Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CDUISizerElement@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall CDUISizerElement::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  CDUISizerElement *v6; // rax
  struct DirectUI::Element *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CDUISizerElement *)wil::details::heap_allocator::allocate(0xB80uLL);
  v7 = v6;
  if ( v6 )
  {
    CDUISizerElement::CDUISizerElement(v6);
    v8 = DirectUI::Element::Initialize((__int64)v7, 0LL, (__int64)a1, (__int64)a2);
    if ( v8 >= 0 )
    {
      *a3 = v7;
      return (unsigned int)DirectUI::Element::SetActive((__int64)v7, 1LL);
    }
    else
    {
      DirectUI::Element::Destroy((__int64)v7, 0LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
