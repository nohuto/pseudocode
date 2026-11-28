/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSummaryGridTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCSummaryGridTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802DD2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HNewAndZero@VCSummaryGridTileElement@@@DirectUI@@YAPEAVCSummaryGridTileElement@@XZ @ 0x1802C78C0 (--$HNewAndZero@VCSummaryGridTileElement@@@DirectUI@@YAPEAVCSummaryGridTileElement@@XZ.c)
 *     ?Initialize@CSummaryGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802DD69C (-Initialize@CSummaryGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CSummaryGridTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CSummaryGridTileElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  CSummaryGridTileElement *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = DirectUI::HNewAndZero<CSummaryGridTileElement>();
  v8 = v7;
  if ( v7 )
  {
    v9 = CSummaryGridTileElement::Initialize(v7, 0xBu, a2, a3);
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
