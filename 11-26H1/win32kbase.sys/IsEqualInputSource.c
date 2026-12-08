/*
 * XREFs of IsEqualInputSource
 * Callers:
 *     ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?ComputeCoalescingStrategy@CMouseProcessor@@AEBA?AW4CoalescingStrategy@1@PEBVMouseInputDataEx@1@AEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@AEBUtagINPUT_MESSAGE_SOURCE@@W4RawMouseProcessingOptions@@PEBUMouseInputProcessingState@@@Z
 *     GetCoalesceableMouseMessage
 * Callees:
 *     <none>
 */

bool __fastcall IsEqualInputSource(struct tagINPUT_MESSAGE_SOURCE *a1, struct tagINPUT_MESSAGE_SOURCE *a2)
{
  bool v2; // r8

  v2 = 0;
  if ( !a1 || !a2 )
  {
    return 0;
  }
  if ( a1->deviceType == a2->deviceType )
  {
    return a1->originId == a2->originId;
  }
  return v2;
}
