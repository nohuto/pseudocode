/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCTileDisplayNameElement@@VRichText@DirectUI@@V?$StandardCreator@VCTileDisplayNameElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803633A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CTileDisplayNameElement@@QEAA@XZ @ 0x180363218 (--0CTileDisplayNameElement@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CTileDisplayNameElement,DirectUI::RichText,DirectUI::StandardCreator<CTileDisplayNameElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::RichText **a4)
{
  CTileDisplayNameElement *v7; // rax
  DirectUI::RichText *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CTileDisplayNameElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x160);
  v8 = v7;
  if ( v7 )
  {
    CTileDisplayNameElement::CTileDisplayNameElement(v7);
    v9 = DirectUI::RichText::Initialize(v8, a2, a3);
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
