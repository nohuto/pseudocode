/*
 * XREFs of ?GetRequestedVBlankDurationHns@RefreshRateInfo@@QEBAIXZ
 * Callers:
 *     ?ExecutePresent@CDDisplaySwapChain@@IEAAJPEAUIDisplayScanout@Core@Display@Devices@Windows@@PEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 *     ?SetVBlankDuration@CLegacySwapChain@@UEAA_NI_K@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RefreshRateInfo::GetRequestedVBlankDurationHns(RefreshRateInfo *this)
{
  if ( *((_QWORD *)this + 4) )
  {
    return (unsigned __int64)(10000000LL * *((_QWORD *)this + 4)) / g_qpcFrequency.QuadPart;
  }
  else
  {
    return 0LL;
  }
}
