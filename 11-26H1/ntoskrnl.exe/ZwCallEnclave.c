/*
 * XREFs of ZwCallEnclave
 * Callers:
 *     DifZwCallEnclaveWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCallEnclave(PENCLAVE_ROUTINE Routine, PVOID Reserved, ULONG Flags, PVOID *RoutineParamReturn)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
