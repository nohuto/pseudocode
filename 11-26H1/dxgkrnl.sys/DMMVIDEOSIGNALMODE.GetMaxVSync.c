/*
 * XREFs of ?GetMaxVSync@DMMVIDEOSIGNALMODE@@SAIXZ
 * Callers:
 *     ?_ValidateDdiVideoSignalModeInfo@DMMVIDEOSIGNALMODE@@SAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?IsValidFrequencyRange@@YAJAEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 * Callees:
 *     Feature_IncreasedRefreshRateLimits__private_IsEnabledDeviceUsageNoInline
 */

__int64 DMMVIDEOSIGNALMODE::GetMaxVSync(void)
{
  if ( DMMVIDEOSIGNALMODE::EnableExperimentalRefreshRates )
  {
    return 10000LL;
  }
  else
  {
    return (unsigned int)Feature_IncreasedRefreshRateLimits__private_IsEnabledDeviceUsageNoInline() != 0 ? 5000 : 1000;
  }
}
