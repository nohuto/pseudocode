/*
 * XREFs of ??$HNewAndZero@VCSubGroupLabelElement@@@DirectUI@@YAPEAVCSubGroupLabelElement@@XZ @ 0x1802EC354
 * Callers:
 *     ??$CreateElementFromMarkup@VCSubGroupLabelElement@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCSubGroupLabelElement@@@Z @ 0x1802EC294 (--$CreateElementFromMarkup@VCSubGroupLabelElement@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@.c)
 *     ?CreateInstance@?$ClassInfo@VCSubGroupLabelElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCSubGroupLabelElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802EC7D0 (-CreateInstance@-$ClassInfo@VCSubGroupLabelElement@@VTouchButton@DirectUI@@V-$StandardCreator@VC.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSubGroupLabelElement@@QEAA@XZ @ 0x1802EC408 (--0CSubGroupLabelElement@@QEAA@XZ.c)
 */

CSubGroupLabelElement *DirectUI::HNewAndZero<CSubGroupLabelElement>()
{
  CSubGroupLabelElement *v0; // rax
  CSubGroupLabelElement *v1; // rbx

  v0 = (CSubGroupLabelElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x1C8);
  v1 = v0;
  if ( v0 )
    CSubGroupLabelElement::CSubGroupLabelElement(v0);
  return v1;
}
