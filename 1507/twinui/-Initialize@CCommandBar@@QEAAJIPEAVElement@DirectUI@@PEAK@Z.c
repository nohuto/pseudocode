/*
 * XREFs of ?Initialize@CCommandBar@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18010D324
 * Callers:
 *     ??$CreateElementFromMarkup@VCCommandBar@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCCommandBar@@@Z @ 0x18010FF5C (--$CreateElementFromMarkup@VCCommandBar@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEA.c)
 *     ?CreateInstance@?$ClassInfo@VCCommandBar@@VElement@DirectUI@@V?$StandardCreator@VCCommandBar@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802E2240 (-CreateInstance@-$ClassInfo@VCCommandBar@@VElement@DirectUI@@V-$StandardCreator@VCCommandBar@@@3.c)
 * Callees:
 *     ?_UpdateHighContrastMode@CCommandBar@@AEAAXXZ @ 0x18010C668 (-_UpdateHighContrastMode@CCommandBar@@AEAAXXZ.c)
 */

__int64 __fastcall CCommandBar::Initialize(
        CCommandBar *this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  int v5; // ebx

  v5 = DirectUI::Element::Initialize(this, 0, a3, a4);
  if ( v5 >= 0 )
    CCommandBar::_UpdateHighContrastMode(this);
  return (unsigned int)v5;
}
