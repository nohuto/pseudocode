/*
 * XREFs of ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 * Callers:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?bEqual@RGNCOREOBJ@@QEBA_NAEBV1@@Z
 *     ?bEqual@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bExpand@RGNCOREOBJ@@QEAA_NK@Z
 *     ?bFastFill@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@JPEAU_POINTFIX@@@Z
 *     ?bInside@RGNCOREOBJ@@QEBAHPEAU_RECTL@@@Z
 *     ?bInside@RGNOBJ@@QEAAHPEAU_POINTL@@@Z
 *     ?bInside@RGNOBJ@@QEAAHPEAU_RECTL@@@Z
 *     ?bOffset@RGNCOREOBJ@@QEAA_NPEBU_POINTL@@@Z
 *     ?bOutline@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?bUpload@RGNCOREOBJ@@QEAAHPEBJK@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     ?GetRegionData@CRegion@@UEAAJPEAKPEAUtagRECT@@PEAW4Type@IRegion@@@Z
 *     ?GrepGetRegionPtrData@@YAKPEAVREGION@@KPEAU_RGNDATA@@@Z
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?numRect@RGNCOREOBJ@@QEBAKXZ
 *     ?sizeSave@RGNOBJ@@QEAAKXZ
 *     ?UploadForFloodFill@RGNCOREOBJ@@QEAAJPEBJKPEAJK@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vScale@RGNOBJ@@QEAAXVPOINTFL@@@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vTighten@RGNOBJ@@QEAAXXZ
 *     GreCreateRectRgnIndirect
 *     GreEqualRgn
 *     GreGetRegionData
 *     GrePtInRegion
 *     GreRectInRegion
 *     GreSetRectRgn
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     _guard_dispatch_icall
 */

struct SCAN *__fastcall REGION_CORE::get_pScan(REGION_CORE *this)
{
  if ( qword_1402ACAE8 )
  {
    return (struct SCAN *)(*(__int64 (__fastcall **)(REGION_CORE *))(*qword_1402ACAE8 + 208LL))(this);
  }
  else
  {
    return *(struct SCAN **)this;
  }
}
