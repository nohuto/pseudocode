/*
 * XREFs of RcContinueExit
 * Callers:
 *     <none>
 * Callees:
 *     ZwContinue
 */

// positive sp value has been detected, the output may be wrong!
NTSTATUS __fastcall RcContinueExit(_CONTEXT *a1)
{
  return ZwContinue(a1, 0);
}
