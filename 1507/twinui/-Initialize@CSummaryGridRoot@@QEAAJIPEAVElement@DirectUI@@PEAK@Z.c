/*
 * XREFs of ?Initialize@CSummaryGridRoot@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802EE188
 * Callers:
 *     ??$CreateElementFromMarkup@VCSummaryGridRoot@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCSummaryGridRoot@@@Z @ 0x1802DF3AC (--$CreateElementFromMarkup@VCSummaryGridRoot@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGP.c)
 *     ?CreateInstance@?$ClassInfo@VCSummaryGridRoot@@VElement@DirectUI@@V?$StandardCreator@VCSummaryGridRoot@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802EDA70 (-CreateInstance@-$ClassInfo@VCSummaryGridRoot@@VElement@DirectUI@@V-$StandardCreator@VCSummaryGr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSummaryGridRoot::Initialize(
        CSummaryGridRoot *this,
        unsigned int a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  int v5; // ebx
  struct HGADGET__ *DisplayNode; // rax

  v5 = DirectUI::Element::Initialize(this, a2, a3, a4);
  if ( v5 >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    SetGadgetFlags(DisplayNode, 1025LL, 1025LL);
  }
  return (unsigned int)v5;
}
