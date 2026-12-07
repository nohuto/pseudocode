/*
 * XREFs of ZwQuerySecurityPolicy
 * Callers:
 *     DifZwQuerySecurityPolicyWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySecurityPolicy(
        PCUNICODE_STRING Policy,
        PCUNICODE_STRING KeyName,
        PCUNICODE_STRING ValueName,
        SECURE_SETTING_VALUE_TYPE ValueType,
        PVOID Value,
        PULONG ValueSize)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
