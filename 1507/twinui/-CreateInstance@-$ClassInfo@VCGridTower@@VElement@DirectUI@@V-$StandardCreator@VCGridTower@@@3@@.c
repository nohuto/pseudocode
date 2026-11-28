/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCGridTower@@VElement@DirectUI@@V?$StandardCreator@VCGridTower@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802EACF0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CGridTower@@QEAA@XZ @ 0x1802EA984 (--0CGridTower@@QEAA@XZ.c)
 *     ?Initialize@CGridTower@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802EAECC (-Initialize@CGridTower@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CGridTower,DirectUI::Element,DirectUI::StandardCreator<CGridTower>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CGridTower **a4)
{
  CGridTower *v7; // rax
  CGridTower *v8; // rbx
  unsigned int v9; // edx
  int v10; // edi

  *a4 = 0LL;
  v7 = (CGridTower *)DirectUI::AccHAllocAndZero((DirectUI *)0x160);
  v8 = v7;
  if ( v7 )
  {
    CGridTower::CGridTower(v7);
    v10 = CGridTower::Initialize(v8, v9, a2, a3);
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
