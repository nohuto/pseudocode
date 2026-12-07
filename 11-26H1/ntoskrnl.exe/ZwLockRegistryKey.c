/*
 * XREFs of ZwLockRegistryKey
 * Callers:
 *     NtLockProductActivationKeys
 *     SepZwLockRegistryKey
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwLockRegistryKey(HANDLE KeyHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
