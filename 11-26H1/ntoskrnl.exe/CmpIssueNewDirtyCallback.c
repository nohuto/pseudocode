/*
 * XREFs of CmpIssueNewDirtyCallback
 * Callers:
 *     HvMarkBaseBlockDirty
 *     HvpMarkDirty
 * Callees:
 *     PoIssueCoalescingNotification
 */

unsigned __int64 CmpIssueNewDirtyCallback()
{
  unsigned __int64 result; // rax

  result = (unsigned int)CmpHoldLazyFlush;
  if ( (CmpHoldLazyFlush & 8) != 0 )
  {
    if ( CmpCoalescingCallbackActive )
    {
      return (unsigned __int64)PoIssueCoalescingNotification(CmpCoalescingRegistration, 0);
    }
  }
  return result;
}
