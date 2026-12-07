/*
 * XREFs of ZwCreateSectionEx
 * Callers:
 *     DifZwCreateSectionExWrapper
 *     PsCheckProcessFileSigningLevel
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateSectionEx(
        PHANDLE SectionHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PLARGE_INTEGER MaximumSize,
        ULONG SectionPageProtection,
        ULONG AllocationAttributes,
        HANDLE FileHandle,
        PMEM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
