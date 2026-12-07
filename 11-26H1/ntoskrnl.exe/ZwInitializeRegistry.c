/*
 * XREFs of ZwInitializeRegistry
 * Callers:
 *     NtInitializeRegistry
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwInitializeRegistry(USHORT BootCondition)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
