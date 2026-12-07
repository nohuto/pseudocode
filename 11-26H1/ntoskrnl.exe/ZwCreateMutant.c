/*
 * XREFs of ZwCreateMutant
 * Callers:
 *     BcdInitializeBcdSyncMutant
 *     DifZwCreateMutantWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateMutant(
        PHANDLE MutantHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        BOOLEAN InitialOwner)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
