/*
 * XREFs of ??$HNewAndZero@VCSummaryGridTileElement@@@DirectUI@@YAPEAVCSummaryGridTileElement@@XZ @ 0x1802C78C0
 * Callers:
 *     ??$CreateElementFromMarkup@VCSummaryGridTileElement@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCSummaryGridTileElement@@@Z @ 0x1802C7808 (--$CreateElementFromMarkup@VCSummaryGridTileElement@@@DuiExtensions@@YAJIAEBVCDUIResourceManager.c)
 *     ?CreateInstance@?$ClassInfo@VCSummaryGridTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCSummaryGridTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802DD2C0 (-CreateInstance@-$ClassInfo@VCSummaryGridTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSummaryGridTileElement@@QEAA@XZ @ 0x1802DCFBC (--0CSummaryGridTileElement@@QEAA@XZ.c)
 */

CSummaryGridTileElement *DirectUI::HNewAndZero<CSummaryGridTileElement>()
{
  CSummaryGridTileElement *v0; // rax
  CSummaryGridTileElement *v1; // rbx

  v0 = (CSummaryGridTileElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x1D8);
  v1 = v0;
  if ( v0 )
    CSummaryGridTileElement::CSummaryGridTileElement(v0);
  return v1;
}
