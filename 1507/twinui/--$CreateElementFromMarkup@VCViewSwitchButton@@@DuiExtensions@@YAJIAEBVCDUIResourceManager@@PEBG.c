/*
 * XREFs of ??$CreateElementFromMarkup@VCViewSwitchButton@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCViewSwitchButton@@@Z @ 0x1802EF7D8
 * Callers:
 *     ?CreateViewSwitchButton@CSubView@@QEAAJU_GUID@@@Z @ 0x1802DC6C8 (-CreateViewSwitchButton@CSubView@@QEAAJU_GUID@@@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$CreateAndInit@VCViewSwitchButton@@I@DirectUI@@YAJIPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1802EF740 (--$CreateAndInit@VCViewSwitchButton@@I@DirectUI@@YAJIPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

__int64 __fastcall DuiExtensions::CreateElementFromMarkup<CViewSwitchButton>(
        __int64 a1,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        DirectUI::Element **a4)
{
  int v5; // ebx
  DirectUI::Element *v6; // rdi
  struct DirectUI::Element *v8; // [rsp+48h] [rbp+10h] BYREF
  struct DirectUI::Element *v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  v5 = DirectUI::CreateAndInit<CViewSwitchButton,unsigned int>(a1, (__int64)a2, (__int64)a3, &v9);
  if ( v5 >= 0 )
  {
    v6 = v9;
    v5 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)g_DUIresmgrTileView,
           L"ViewSwitchButton",
           v9,
           0LL,
           0LL,
           &v8);
    if ( v5 >= 0 )
    {
      *a4 = v6;
      return (unsigned int)v5;
    }
    DirectUI::Element::Destroy(v6, 0);
  }
  *a4 = 0LL;
  return (unsigned int)v5;
}
