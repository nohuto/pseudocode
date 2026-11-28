/*
 * XREFs of ??$CreateAndInit@VCNotificationElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180360378
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCNotificationElement@@VElement@DirectUI@@V?$StandardCreator@VCNotificationElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180360D60 (-CreateInstance@-$ClassInfo@VCNotificationElement@@VElement@DirectUI@@V-$StandardCreator@VCNotif.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CNotificationElement>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::Element *)DirectUI::AccHAllocAndZero((DirectUI *)0xD0);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::Element::Element(v6);
    *(_QWORD *)v7 = &CNotificationElement::`vftable';
    v8 = DirectUI::Element::Initialize(v7, 0, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
