/*
 * XREFs of ??$CreateElementFromMarkup@VCSummaryGridRoot@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCSummaryGridRoot@@@Z @ 0x1802DF3AC
 * Callers:
 *     ?CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z @ 0x1802DF790 (-CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$HNewAndZero@VCSummaryGridRoot@@@DirectUI@@YAPEAVCSummaryGridRoot@@XZ @ 0x1802DF604 (--$HNewAndZero@VCSummaryGridRoot@@@DirectUI@@YAPEAVCSummaryGridRoot@@XZ.c)
 *     ?Initialize@CSummaryGridRoot@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802EE188 (-Initialize@CSummaryGridRoot@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DuiExtensions::CreateElementFromMarkup<CSummaryGridRoot>(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element **a4)
{
  struct DirectUI::Element *v5; // rdi
  CSummaryGridRoot *v6; // rax
  DirectUI::Element *v7; // rsi
  int v8; // ebx
  struct DirectUI::Element *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v5 = 0LL;
  v6 = (CSummaryGridRoot *)DirectUI::HNewAndZero<CSummaryGridRoot>();
  v7 = v6;
  if ( v6 )
  {
    v8 = CSummaryGridRoot::Initialize(v6, 0, 0LL, 0LL);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      v5 = v7;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
  {
    v8 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)g_DUIresmgrTileView,
           L"SummaryGridElement",
           v5,
           0LL,
           0LL,
           &v10);
    if ( v8 >= 0 )
    {
      *a4 = v5;
      return (unsigned int)v8;
    }
    DirectUI::Element::Destroy(v5, 0);
  }
  *a4 = 0LL;
  return (unsigned int)v8;
}
