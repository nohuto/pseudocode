/*
 * XREFs of PopUsb4DisplayPresenceUpdatedWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopEvaluateInputSuppressionAction
 *     PopOkayToQueueNextWorkItem
 *     PopReleasePolicyLock
 *     SSHSupportIsPlatformAoAc
 */

__int64 PopUsb4DisplayPresenceUpdatedWorker()
{
  char v0; // bl

  PopAcquirePolicyLock();
  do
  {
    v0 = PopUsb4DisplayPresent;
    PopReleasePolicyLock();
    if ( SSHSupportIsPlatformAoAc() )
    {
      PopEvaluateInputSuppressionAction();
    }
    PopAcquirePolicyLock();
  }
  while ( v0 != PopUsb4DisplayPresent );
  PopOkayToQueueNextWorkItem((__int64)&PopUsb4DisplayPresenceUpdatedWorkItem);
  return PopReleasePolicyLock();
}
