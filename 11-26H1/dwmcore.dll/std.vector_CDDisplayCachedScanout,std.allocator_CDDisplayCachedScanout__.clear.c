/*
 * XREFs of ?clear@?$vector@VCDDisplayCachedScanout@@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ??1CDDisplaySwapChain@@MEAA@XZ
 *     ?SetFrontBufferRenderingMode@CDDisplaySwapChain@@UEAAJ_N@Z
 *     ?TransitionAwayCurrentPrimaries@CDDisplaySwapChain@@IEAAXXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@YAXPEAVCDDisplayCachedScanout@@QEAV1@AEAV?$allocator@VCDDisplayCachedScanout@@@0@@Z
 */

CDDisplayCachedScanout *__fastcall std::vector<CDDisplayCachedScanout>::clear(CDDisplayCachedScanout **a1)
{
  CDDisplayCachedScanout *v1; // rdx
  CDDisplayCachedScanout *result; // rax

  v1 = a1[1];
  if ( *a1 != v1 )
  {
    std::_Destroy_range<std::allocator<CDDisplayCachedScanout>>(*a1, v1);
    result = *a1;
    a1[1] = *a1;
  }
  return result;
}
