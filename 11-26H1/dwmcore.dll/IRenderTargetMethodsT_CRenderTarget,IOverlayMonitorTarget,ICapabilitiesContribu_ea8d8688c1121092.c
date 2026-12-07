/*
 * XREFs of ?GetSize@?$IRenderTargetMethodsT@VCRenderTarget@@VIOverlayMonitorTarget@@VICapabilitiesContributorTarget@@@@UEBA?AUD2D_SIZE_U@@XZ
 * Callers:
 *     ?GetSize@?$IRenderTargetMethodsT@VCRenderTarget@@VIOverlayMonitorTarget@@VICapabilitiesContributorTarget@@@@WEI@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@?$IRenderTargetMethodsT@VCRenderTarget@@VIOverlayMonitorTarget@@VICapabilitiesContributorTarget@@@@WFA@EBA?AUD2D_SIZE_U@@XZ
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IRenderTargetMethodsT<CRenderTarget,IOverlayMonitorTarget,ICapabilitiesContributorTarget>::GetSize(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 24);
  return a2;
}
