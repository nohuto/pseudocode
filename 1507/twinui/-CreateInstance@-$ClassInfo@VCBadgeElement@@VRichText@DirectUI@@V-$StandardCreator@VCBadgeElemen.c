/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCBadgeElement@@VRichText@DirectUI@@V?$StandardCreator@VCBadgeElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18035D710
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CBadgeElement@@QEAA@XZ @ 0x18035D5BC (--0CBadgeElement@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CBadgeElement,DirectUI::RichText,DirectUI::StandardCreator<CBadgeElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::RichText **a4)
{
  CBadgeElement *v7; // rax
  DirectUI::RichText *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CBadgeElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x198);
  v8 = v7;
  if ( v7 )
  {
    CBadgeElement::CBadgeElement(v7);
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
