/*
 * XREFs of ?IsCoalesableMouseMoveInputSource@CMouseProcessor@@AEBA_NPEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CMouseProcessor::IsCoalesableMouseMoveInputSource(
        CMouseProcessor *this,
        const struct tagINPUT_MESSAGE_SOURCE *a2)
{
  INPUT_MESSAGE_ORIGIN_ID originId; // ecx
  char result; // al

  originId = a2->originId;
  result = 0;
  if ( originId == IMO_UNAVAILABLE || originId == IMO_SYSTEM )
  {
    return 1;
  }
  return result;
}
