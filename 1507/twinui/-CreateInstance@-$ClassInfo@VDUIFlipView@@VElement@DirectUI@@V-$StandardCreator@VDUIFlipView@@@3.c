/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDUIFlipView@@VElement@DirectUI@@V?$StandardCreator@VDUIFlipView@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1804E92F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0DUIFlipView@@QEAA@XZ @ 0x1804E8EE8 (--0DUIFlipView@@QEAA@XZ.c)
 *     ?Initialize@DUIFlipView@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1804E9404 (-Initialize@DUIFlipView@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<DUIFlipView,DirectUI::Element,DirectUI::StandardCreator<DUIFlipView>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DUIFlipView **a4)
{
  DUIFlipView *v7; // rax
  DUIFlipView *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DUIFlipView *)DirectUI::AccHAllocAndZero((DirectUI *)0x120);
  v8 = v7;
  if ( v7 )
  {
    DUIFlipView::DUIFlipView(v7);
    v9 = DUIFlipView::Initialize(v8, a2, a3);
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
