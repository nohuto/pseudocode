/*
 * XREFs of ZwRaiseHardError
 * Callers:
 *     DifZwRaiseHardErrorWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRaiseHardError(
        NTSTATUS ErrorStatus,
        ULONG NumberOfParameters,
        ULONG UnicodeStringParameterMask,
        PULONG_PTR Parameters,
        ULONG ValidResponseOptions,
        PULONG Response)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
