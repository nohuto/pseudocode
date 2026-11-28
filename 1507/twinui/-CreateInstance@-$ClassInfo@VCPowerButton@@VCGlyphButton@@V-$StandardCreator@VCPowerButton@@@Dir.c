/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCPowerButton@@VCGlyphButton@@V?$StandardCreator@VCPowerButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18029DA80
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CPowerButton@@QEAA@XZ @ 0x18029D9B4 (--0CPowerButton@@QEAA@XZ.c)
 *     ?Initialize@CGlyphButton@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802A02D8 (-Initialize@CGlyphButton@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CPowerButton,CGlyphButton,DirectUI::StandardCreator<CPowerButton>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CGlyphButton **a4)
{
  CPowerButton *v7; // rax
  CGlyphButton *v8; // rbx
  unsigned int v9; // edx
  int v10; // edi

  *a4 = 0LL;
  v7 = (CPowerButton *)DirectUI::AccHAllocAndZero((DirectUI *)0x180);
  v8 = v7;
  if ( v7 )
  {
    CPowerButton::CPowerButton(v7);
    v10 = CGlyphButton::Initialize(v8, v9, a2, a3);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
