/*
 * XREFs of ??$HNewAndZero@VCCommandBar@@@DirectUI@@YAPEAVCCommandBar@@XZ @ 0x18010BFAC
 * Callers:
 *     ??$CreateElementFromMarkup@VCCommandBar@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCCommandBar@@@Z @ 0x18010FF5C (--$CreateElementFromMarkup@VCCommandBar@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEA.c)
 *     ?CreateInstance@?$ClassInfo@VCCommandBar@@VElement@DirectUI@@V?$StandardCreator@VCCommandBar@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802E2240 (-CreateInstance@-$ClassInfo@VCCommandBar@@VElement@DirectUI@@V-$StandardCreator@VCCommandBar@@@3.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CCommandBar@@QEAA@XZ @ 0x18010D3E8 (--0CCommandBar@@QEAA@XZ.c)
 */

CCommandBar *DirectUI::HNewAndZero<CCommandBar>()
{
  CCommandBar *v0; // rax
  CCommandBar *v1; // rbx

  v0 = (CCommandBar *)DirectUI::AccHAllocAndZero((DirectUI *)0x2A0);
  v1 = v0;
  if ( v0 )
    CCommandBar::CCommandBar(v0);
  return v1;
}
