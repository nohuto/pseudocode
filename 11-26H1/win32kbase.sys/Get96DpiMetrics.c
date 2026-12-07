/*
 * XREFs of Get96DpiMetrics
 * Callers:
 *     CleanupGDI
 * Callees:
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 */

__int64 Get96DpiMetrics()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    return *(_QWORD *)(W32GetUserSessionState(v1, v0) + 21040) + 7736LL;
  }
  else
  {
    return W32GetUserSessionState(v1, v0) + 67232;
  }
}
