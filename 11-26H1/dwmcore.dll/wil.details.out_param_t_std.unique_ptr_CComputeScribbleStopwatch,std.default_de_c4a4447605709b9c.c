/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCComputeScribbleStopwatch@@U?$default_delete@VCComputeScribbleStopwatch@@@std@@@std@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?Initialize@CComputeScribbleScheduler@@AEAAJPEAVIOverlaySwapChain@@@Z
 * Callees:
 *     ??R?$default_delete@VCComputeScribbleStopwatch@@@std@@QEBAXPEAVCComputeScribbleStopwatch@@@Z
 */

void __fastcall wil::details::out_param_t<std::unique_ptr<CComputeScribbleStopwatch>>::~out_param_t<std::unique_ptr<CComputeScribbleStopwatch>>(
        __int64 a1)
{
  CComputeScribbleStopwatch *v1; // rdx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(CComputeScribbleStopwatch ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      std::default_delete<CComputeScribbleStopwatch>::operator()(a1, v1);
    }
  }
}
