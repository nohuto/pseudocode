/*
 * XREFs of ??1?$unique_ptr@VCComputeScribbleScheduler@@U?$default_delete@VCComputeScribbleScheduler@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CComputeScribbleRenderer@@EEAA@XZ
 *     ?Create@CComputeScribbleScheduler@@SAJPEAVCComputeScribbleRenderer@@PEAVIOverlaySwapChain@@PEAUID3D12CommandQueue@@PEAUIDCompositionDirectInkSuperWetRenderer@@PEAPEAV1@@Z
 * Callees:
 *     ??R?$default_delete@VCComputeScribbleScheduler@@@std@@QEBAXPEAVCComputeScribbleScheduler@@@Z
 */

void __fastcall std::unique_ptr<CComputeScribbleScheduler>::~unique_ptr<CComputeScribbleScheduler>(
        CComputeScribbleScheduler **a1)
{
  if ( *a1 )
  {
    std::default_delete<CComputeScribbleScheduler>::operator()((__int64)a1, *a1);
  }
}
