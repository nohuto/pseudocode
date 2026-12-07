/*
 * XREFs of ZwInitiatePowerAction
 * Callers:
 *     PoShutdownBugCheck
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwInitiatePowerAction(
        POWER_ACTION SystemAction,
        SYSTEM_POWER_STATE LightestSystemState,
        ULONG Flags,
        BOOLEAN Asynchronous)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
