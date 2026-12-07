/*
 * XREFs of ZwSetSystemEnvironmentValue
 * Callers:
 *     DifZwSetSystemEnvironmentValueWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetSystemEnvironmentValue(PCUNICODE_STRING VariableName, PCUNICODE_STRING VariableValue)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
