/*
 * XREFs of RcContinueExit
 * Callers:
 *     RtlRestoreContext
 * Callees:
 *     ZwContinue
 */

// positive sp value has been detected, the output may be wrong!
NTSTATUS __fastcall RcContinueExit(struct _CONTEXT *a1)
{
  NTSTATUS result; // eax

  result = ZwContinue(a1, 0);
  if ( result == STATUS_SET_CONTEXT_DENIED )
  {
    __fastfail(0x30u);
  }
  return result;
}
