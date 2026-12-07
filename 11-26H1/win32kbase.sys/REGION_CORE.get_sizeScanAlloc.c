/*
 * XREFs of ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 * Callers:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 *     ?bExpand@RGNCOREOBJ@@QEAA_NK@Z
 *     ?bFastFill@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@JPEAU_POINTFIX@@@Z
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNOBJ@@IEAAHAEAV1@PEAK@Z
 *     ?bUpload@RGNCOREOBJ@@QEAAHPEBJK@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     GreCreateRectRgnIndirect
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall REGION_CORE::get_sizeScanAlloc(REGION_CORE *this)
{
  if ( qword_1402ACAE8 )
  {
    return (*(__int64 (__fastcall **)(REGION_CORE *))(*qword_1402ACAE8 + 184LL))(this);
  }
  else
  {
    return *((unsigned int *)this + 2);
  }
}
