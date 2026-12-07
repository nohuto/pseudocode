/*
 * XREFs of ?IsCompatibleWithMonitorMode@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEBU_D3DKMDT_VIDPN_TARGET_MODE@@AEBU_D3DKMDT_MONITOR_SOURCE_MODE@@EPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 */

__int64 __fastcall DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::IsCompatibleWithMonitorMode(
        DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        const struct _D3DKMDT_VIDPN_TARGET_MODE *const a2,
        const struct _D3DKMDT_MONITOR_SOURCE_MODE *a3,
        bool *a4)
{
  bool v5; // al
  __int64 result; // rax

  if ( this && a4 )
  {
    v5 = *((_DWORD *)this + 5) == a2->VideoSignalInfo.ActiveSize.cx
      && *((_DWORD *)this + 6) == a2->VideoSignalInfo.ActiveSize.cy
      && ((_BYTE)a3
       || DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(
            (const struct _D3DDDI_RATIONAL *)((char *)this + 28),
            &a2->VideoSignalInfo.VSyncFreq,
            50));
    *a4 = v5;
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(2LL, a2, a3);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 1936;
  }
  return result;
}
