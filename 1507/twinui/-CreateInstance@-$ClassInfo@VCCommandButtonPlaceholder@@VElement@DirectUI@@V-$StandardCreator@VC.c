/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCCommandButtonPlaceholder@@VElement@DirectUI@@V?$StandardCreator@VCCommandButtonPlaceholder@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802EF360
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CCommandButtonPlaceholder@@QEAA@XZ @ 0x1802EF1D0 (--0CCommandButtonPlaceholder@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CCommandButtonPlaceholder,DirectUI::Element,DirectUI::StandardCreator<CCommandButtonPlaceholder>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  CCommandButtonPlaceholder *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CCommandButtonPlaceholder *)DirectUI::AccHAllocAndZero((DirectUI *)0x100);
  v8 = v7;
  if ( v7 )
  {
    CCommandButtonPlaceholder::CCommandButtonPlaceholder(v7);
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
