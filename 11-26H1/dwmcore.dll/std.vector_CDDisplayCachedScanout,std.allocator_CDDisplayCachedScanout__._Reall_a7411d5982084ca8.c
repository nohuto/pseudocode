/*
 * XREFs of ??1_Reallocation_guard@?$vector@VCDDisplayCachedScanout@@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@VCDDisplayCachedScanout@@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@YAXPEAVCDDisplayCachedScanout@@QEAV1@AEAV?$allocator@VCDDisplayCachedScanout@@@0@@Z
 */

void __fastcall std::vector<CDDisplayCachedScanout>::_Reallocation_guard::~_Reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<CDDisplayCachedScanout>>(
      *(CDDisplayCachedScanout **)(a1 + 24),
      *(CDDisplayCachedScanout **)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), 40LL * *(_QWORD *)(a1 + 16));
  }
}
