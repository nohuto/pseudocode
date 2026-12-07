/*
 * XREFs of _lambda_3f789a428bb90049d8ef0e467759f661_::operator()
 * Callers:
 *     _lambda_3f789a428bb90049d8ef0e467759f661_::_lambda_invoker_cdecl_
 * Callees:
 *     ?SwapChainReleaseInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDHH@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

int __fastcall lambda_3f789a428bb90049d8ef0e467759f661_::operator()(__int64 a1, struct DXGSWAPCHAIN **a2)
{
  struct DXGSWAPCHAIN *v3; // rcx
  __int64 v4; // rdi
  int result; // eax
  struct _D3DKMT_RELEASESWAPCHAIN v6; // [rsp+50h] [rbp-48h] BYREF

  memset(&v6, 0, 0x40uLL);
  v3 = *a2;
  v6.bProducer = 1;
  v4 = (int)SwapChainReleaseInternal(v3, &v6, 0LL, 0, 1);
  result = ObfDereferenceObject(a2);
  if ( (int)v4 < 0 )
  {
    WdLogSingleEntry1(2LL, v4);
    WdLogGlobalForLineNumber = 1767;
    return DxgkLogInternalTriageEvent(
             0LL,
             0x40000LL,
             0xFFFFFFFFLL,
             L"Indirect display present failed to release a buffer with status: 0x%I64x",
             v4,
             0LL,
             0LL,
             0LL,
             0LL);
  }
  return result;
}
