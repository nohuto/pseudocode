/*
 * XREFs of VfIsVerifierExtensionEnabled
 * Callers:
 *     PopMarkComponentsBootPhase
 *     VfNotifyOfHibernate
 * Callees:
 *     <none>
 */

__int64 VfIsVerifierExtensionEnabled()
{
  return (unsigned int)VfXdvEnabled;
}
