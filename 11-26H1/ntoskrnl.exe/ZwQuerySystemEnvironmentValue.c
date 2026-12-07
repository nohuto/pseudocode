/*
 * XREFs of ZwQuerySystemEnvironmentValue
 * Callers:
 *     DifZwQuerySystemEnvironmentValueWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySystemEnvironmentValue(
        PCUNICODE_STRING VariableName,
        PWSTR VariableValue,
        USHORT ValueLength,
        PUSHORT ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
