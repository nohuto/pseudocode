/*
 * XREFs of PopDelayedPdcRegistrationWorker
 * Callers:
 *     <none>
 * Callees:
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     PopAdaptiveStandbyInitializeActivator
 */

void PopDelayedPdcRegistrationWorker()
{
  if ( !(unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
  {
    PopAdaptiveStandbyInitializeActivator();
  }
}
