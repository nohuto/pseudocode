/*
 * XREFs of ?get_sizeScan@REGION_CORE@@IEBAKXZ
 * Callers:
 *     ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 *     ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?bExpand@RGNCOREOBJ@@QEAA_NK@Z
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNOBJ@@IEAAHAEAV1@PEAK@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?UploadForFloodFill@RGNCOREOBJ@@QEAAJPEBJKPEAJK@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSetup@XCLIPOBJ@@QEAAXPEAVREGION@@AEBVERECTL@@H@Z
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 *     GreExtCreateRegion
 *     GreGetRgnBox
 *     GreIntersectVisRect
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetRectRgn
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall REGION_CORE::get_sizeScan(REGION_CORE *this)
{
  if ( qword_1402ACAE8 )
  {
    return (*(__int64 (__fastcall **)(REGION_CORE *))(*qword_1402ACAE8 + 176LL))(this);
  }
  else
  {
    return *((unsigned int *)this + 4);
  }
}
