/*
 * XREFs of Feature_RebaseTimersAfterTimeAdjustments__private_IsEnabledNoReportingNoInline
 * Callers:
 *     KiAdjustTimerDueTimes
 *     KiComputeDueTime
 *     KiTimerWaitTest
 * Callees:
 *     Feature_RebaseTimersAfterTimeAdjustments__private_IsEnabledFallback
 */

__int64 Feature_RebaseTimersAfterTimeAdjustments__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_RebaseTimersAfterTimeAdjustments__private_featureState & 2) != 0 )
  {
    return Feature_RebaseTimersAfterTimeAdjustments__private_featureState & 1;
  }
  else
  {
    return Feature_RebaseTimersAfterTimeAdjustments__private_IsEnabledFallback(
             (unsigned int)Feature_RebaseTimersAfterTimeAdjustments__private_featureState,
             0LL);
  }
}
