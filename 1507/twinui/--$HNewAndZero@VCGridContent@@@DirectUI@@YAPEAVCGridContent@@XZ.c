/*
 * XREFs of ??$HNewAndZero@VCGridContent@@@DirectUI@@YAPEAVCGridContent@@XZ @ 0x180135E68
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCGridContent@@VElement@DirectUI@@V?$StandardCreator@VCGridContent@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18012F860 (-CreateInstance@-$ClassInfo@VCGridContent@@VElement@DirectUI@@V-$StandardCreator@VCGridContent@@.c)
 *     ??$CreateElementFromMarkup@VCGridContent@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCGridContent@@@Z @ 0x1802DDE70 (--$CreateElementFromMarkup@VCGridContent@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPE.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CGridContent@@QEAA@XZ @ 0x18011EC4C (--0CGridContent@@QEAA@XZ.c)
 */

CGridContent *DirectUI::HNewAndZero<CGridContent>()
{
  CGridContent *v0; // rax
  CGridContent *v1; // rbx

  v0 = (CGridContent *)DirectUI::AccHAllocAndZero((DirectUI *)0x100);
  v1 = v0;
  if ( v0 )
    CGridContent::CGridContent(v0);
  return v1;
}
