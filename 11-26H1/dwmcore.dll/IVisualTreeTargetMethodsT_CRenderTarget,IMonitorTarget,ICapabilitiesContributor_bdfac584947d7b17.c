/*
 * XREFs of ?GetPixelFormatInfo@?$IVisualTreeTargetMethodsT@VCRenderTarget@@VIMonitorTarget@@VICapabilitiesContributorTarget@@@@UEBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     ?GetPixelFormatInfo@?$IVisualTreeTargetMethodsT@VCRenderTarget@@VIMonitorTarget@@VICapabilitiesContributorTarget@@@@WFA@EBA?AUPixelFormatInfo@@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall IVisualTreeTargetMethodsT<CRenderTarget,IMonitorTarget,ICapabilitiesContributorTarget>::GetPixelFormatInfo(
        __int64 a1,
        __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 56);
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a2 + 8) = v2;
  return a2;
}
