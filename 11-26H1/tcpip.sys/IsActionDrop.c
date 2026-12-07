/*
 * XREFs of IsActionDrop
 * Callers:
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsActionDrop(int a1)
{
  return a1 != 1;
}
