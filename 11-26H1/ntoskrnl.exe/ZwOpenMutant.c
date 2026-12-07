/*
 * XREFs of ZwOpenMutant
 * Callers:
 *     BiAcquireBcdSyncMutant
 *     DifZwOpenMutantWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenMutant(PHANDLE MutantHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
