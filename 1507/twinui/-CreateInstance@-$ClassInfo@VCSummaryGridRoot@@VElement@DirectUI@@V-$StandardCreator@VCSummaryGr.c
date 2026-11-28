/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSummaryGridRoot@@VElement@DirectUI@@V?$StandardCreator@VCSummaryGridRoot@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802EDA70
 * Callers:
 *     <none>
 * Callees:
 *     ??$HNewAndZero@VCSummaryGridRoot@@@DirectUI@@YAPEAVCSummaryGridRoot@@XZ @ 0x1802DF604 (--$HNewAndZero@VCSummaryGridRoot@@@DirectUI@@YAPEAVCSummaryGridRoot@@XZ.c)
 *     ?Initialize@CSummaryGridRoot@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802EE188 (-Initialize@CSummaryGridRoot@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CSummaryGridRoot,DirectUI::Element,DirectUI::StandardCreator<CSummaryGridRoot>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  CSummaryGridRoot *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = DirectUI::HNewAndZero<CSummaryGridRoot>();
  v8 = v7;
  if ( v7 )
  {
    v9 = CSummaryGridRoot::Initialize(v7, 3u, a2, a3);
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
