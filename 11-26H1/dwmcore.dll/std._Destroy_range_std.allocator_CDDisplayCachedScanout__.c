/*
 * XREFs of ??$_Destroy_range@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@YAXPEAVCDDisplayCachedScanout@@QEAV1@AEAV?$allocator@VCDDisplayCachedScanout@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAVCDDisplayCachedScanout@@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@YAPEAVCDDisplayCachedScanout@@QEAV1@0PEAV1@AEAV?$allocator@VCDDisplayCachedScanout@@@0@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@YAPEAVCDDisplayCachedScanout@@PEAV1@_KAEAV?$allocator@VCDDisplayCachedScanout@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@VCDDisplayCachedScanout@@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@QEAA@XZ
 *     ??1CDDisplaySwapChain@@MEAA@XZ
 *     ?_Change_array@?$vector@VCDDisplayCachedScanout@@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@AEAAXQEAVCDDisplayCachedScanout@@_K1@Z
 *     ?clear@?$vector@VCDDisplayCachedScanout@@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@QEAAXXZ
 * Callees:
 *     ??1CDDisplayCachedScanout@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<CDDisplayCachedScanout>>(
        CDDisplayCachedScanout *this,
        CDDisplayCachedScanout *a2)
{
  CDDisplayCachedScanout *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      CDDisplayCachedScanout::~CDDisplayCachedScanout(v3);
      v3 = (CDDisplayCachedScanout *)((char *)v3 + 40);
    }
    while ( v3 != a2 );
  }
}
