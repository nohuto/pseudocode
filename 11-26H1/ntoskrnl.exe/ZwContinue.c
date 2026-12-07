/*
 * XREFs of ZwContinue
 * Callers:
 *     DifZwContinueWrapper
 *     RcContinueExit
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwContinue(PCONTEXT ContextRecord, BOOLEAN TestAlert)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
