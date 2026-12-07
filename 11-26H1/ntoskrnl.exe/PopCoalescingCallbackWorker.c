/*
 * XREFs of PopCoalescingCallbackWorker
 * Callers:
 *     <none>
 * Callees:
 *     PoIssueCoalescingNotification
 *     PopAcquirePolicyLock
 *     PopCoalescingSetActiveState
 *     PopReleasePolicyLock
 */

__int64 PopCoalescingCallbackWorker()
{
  int v0; // edx

  while ( 1 )
  {
    PopAcquirePolicyLock();
    if ( (PopCoalescingState & 2) == 0 )
    {
      break;
    }
    if ( (PopCoalescingState & 1) != 0 )
    {
      if ( (PopCoalescingState & 4) == 0 )
      {
        goto LABEL_6;
      }
      PopCoalescingState &= ~4u;
      PopReleasePolicyLock();
      v0 = 3;
    }
    else
    {
      PopCoalescingState &= ~4u;
      PopCoalescingSetActiveState(1);
      PopReleasePolicyLock();
      v0 = 1;
    }
LABEL_8:
    PoIssueCoalescingNotification(PopCoalescingRegistration, v0);
  }
  if ( (PopCoalescingState & 1) != 0 )
  {
    PopCoalescingSetActiveState(0);
    PopReleasePolicyLock();
    v0 = 2;
    goto LABEL_8;
  }
LABEL_6:
  PopCoalescingState &= ~8u;
  return PopReleasePolicyLock();
}
