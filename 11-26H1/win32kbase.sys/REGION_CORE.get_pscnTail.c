/*
 * XREFs of ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 * Callers:
 *     ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 *     ?bEqual@RGNCOREOBJ@@QEBA_NAEBV1@@Z
 *     ?bEqual@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?UploadForFloodFill@RGNCOREOBJ@@QEAAJPEBJKPEAJK@Z
 *     ?vTighten@RGNOBJ@@QEAAXXZ
 *     GreEqualRgn
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 * Callees:
 *     _guard_dispatch_icall
 */

struct SCAN *__fastcall REGION_CORE::get_pscnTail(REGION_CORE *this)
{
  if ( qword_1402ACAE8 )
  {
    return (struct SCAN *)(*(__int64 (__fastcall **)(REGION_CORE *))(*qword_1402ACAE8 + 224LL))(this);
  }
  else
  {
    return (struct SCAN *)(*(_QWORD *)this + *((_QWORD *)this + 2));
  }
}
