/*
 * XREFs of ?Create@CMetadataLabel@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180009E54
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18001D2E0 (-CreateInstance@-$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V-$StandardCreator@VCMetadataLab.c)
 * Callees:
 *     ??0CMetadataLabel@@QEAA@XZ @ 0x180009F14 (--0CMetadataLabel@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CMetadataLabel::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  CMetadataLabel *v6; // rax
  DirectUI::Element *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = (CMetadataLabel *)DirectUI::HAllocAndZero((DirectUI *)0xC0, (unsigned __int64)a2);
  v7 = v6;
  if ( v6 )
  {
    CMetadataLabel::CMetadataLabel(v6);
    v8 = DirectUI::Element::Initialize(v7, 0, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
    DirectUI::Element::SetActive(*a3, 0);
  return (unsigned int)v8;
}
