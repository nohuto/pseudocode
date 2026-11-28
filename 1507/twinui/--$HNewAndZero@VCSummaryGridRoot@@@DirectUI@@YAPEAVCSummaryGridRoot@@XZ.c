/*
 * XREFs of ??$HNewAndZero@VCSummaryGridRoot@@@DirectUI@@YAPEAVCSummaryGridRoot@@XZ @ 0x1802DF604
 * Callers:
 *     ??$CreateElementFromMarkup@VCSummaryGridRoot@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCSummaryGridRoot@@@Z @ 0x1802DF3AC (--$CreateElementFromMarkup@VCSummaryGridRoot@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGP.c)
 *     ?CreateInstance@?$ClassInfo@VCSummaryGridRoot@@VElement@DirectUI@@V?$StandardCreator@VCSummaryGridRoot@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802EDA70 (-CreateInstance@-$ClassInfo@VCSummaryGridRoot@@VElement@DirectUI@@V-$StandardCreator@VCSummaryGr.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSummaryGridRoot@@QEAA@XZ @ 0x1802ED2FC (--0CSummaryGridRoot@@QEAA@XZ.c)
 */

CSummaryGridRoot *DirectUI::HNewAndZero<CSummaryGridRoot>()
{
  CSummaryGridRoot *v0; // rax
  CSummaryGridRoot *v1; // rbx

  v0 = (CSummaryGridRoot *)DirectUI::AccHAllocAndZero((DirectUI *)0x110);
  v1 = v0;
  if ( v0 )
    CSummaryGridRoot::CSummaryGridRoot(v0);
  return v1;
}
