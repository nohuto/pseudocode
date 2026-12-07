/*
 * XREFs of ZwContinueEx
 * Callers:
 *     DifZwContinueExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwContinueEx(PCONTEXT ContextRecord, PVOID ContinueArgument)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
