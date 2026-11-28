/*
 * XREFs of ??$CreateElementFromMarkup@VCGridContent@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCGridContent@@@Z @ 0x1802DDE70
 * Callers:
 *     ?CreateEmptyContent@CSubView@@QEAAJXZ @ 0x1802DC474 (-CreateEmptyContent@CSubView@@QEAAJXZ.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?Initialize@CGridContent@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18011EA90 (-Initialize@CGridContent@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??$HNewAndZero@VCGridContent@@@DirectUI@@YAPEAVCGridContent@@XZ @ 0x180135E68 (--$HNewAndZero@VCGridContent@@@DirectUI@@YAPEAVCGridContent@@XZ.c)
 */

__int64 __fastcall DuiExtensions::CreateElementFromMarkup<CGridContent>(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element **a4)
{
  struct DirectUI::Element *v5; // rdi
  CGridContent *v6; // rax
  __int64 v7; // rdx
  DirectUI::Element *v8; // rsi
  int v9; // ebx
  struct DirectUI::Element *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v5 = 0LL;
  v6 = DirectUI::HNewAndZero<CGridContent>();
  v8 = v6;
  if ( v6 )
  {
    v9 = CGridContent::Initialize(v6, v7, 0LL, 0LL);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      v5 = v8;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v9 >= 0 )
  {
    v9 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)g_DUIresmgrTileView,
           L"GridContent",
           v5,
           0LL,
           0LL,
           &v11);
    if ( v9 >= 0 )
    {
      *a4 = v5;
      return (unsigned int)v9;
    }
    DirectUI::Element::Destroy(v5, 0);
  }
  *a4 = 0LL;
  return (unsigned int)v9;
}
