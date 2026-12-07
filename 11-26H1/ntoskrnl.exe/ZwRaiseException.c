/*
 * XREFs of ZwRaiseException
 * Callers:
 *     DifZwRaiseExceptionWrapper
 *     RtlRaiseException
 *     RtlRaiseNoncontinuableException
 *     RtlUnwindEx
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRaiseException(PEXCEPTION_RECORD ExceptionRecord, PCONTEXT ContextRecord, BOOLEAN FirstChance)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
