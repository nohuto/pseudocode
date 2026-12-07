/*
 * XREFs of ?RustOnZeroSizedScanCallback@@YAXXZ
 * Callers:
 *     ??0RGNCOREMEMOBJ@@QEAA@XZ
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     ?vInit@RGNMEMOBJ@@QEAAXXZ
 *     ?vSet@RGNCOREOBJ@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 */

void RustOnZeroSizedScanCallback(void)
{
  GrepCaptureLiveMemoryDump(0x190u, 64LL, 0LL, 0LL, 0LL, 0);
}
