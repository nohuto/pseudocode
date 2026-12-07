/*
 * XREFs of ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 * Callers:
 *     ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 *     ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 *     ?bFastFill@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@JPEAU_POINTFIX@@@Z
 *     ?bUpload@RGNCOREOBJ@@QEAAHPEBJK@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?UploadForFloodFill@RGNCOREOBJ@@QEAAJPEBJKPEAJK@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     GreCreateRectRgnIndirect
 *     GreSetRectRgn
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall REGION_CORE::set_sizeScan(REGION_CORE *this, unsigned int a2)
{
  unsigned __int64 v3; // rcx
  unsigned int (__fastcall **v4)(const struct REGION_CORE *); // rdi

  if ( qword_1402ACAE8 )
  {
    v4 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
    (*(void (**)(void))(*qword_1402ACAE8 + 192LL))();
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v4, this);
  }
  else
  {
    *((_QWORD *)this + 2) = a2;
    v3 = *((_QWORD *)this + 1);
    if ( v3 < a2 )
    {
      *((_QWORD *)this + 2) = v3;
      RustOnZeroSizedScanCallback();
    }
  }
}
