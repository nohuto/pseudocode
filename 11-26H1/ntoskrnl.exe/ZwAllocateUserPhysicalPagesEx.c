/*
 * XREFs of ZwAllocateUserPhysicalPagesEx
 * Callers:
 *     DifZwAllocateUserPhysicalPagesExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAllocateUserPhysicalPagesEx(
        HANDLE ProcessHandle,
        PULONG_PTR NumberOfPages,
        PULONG_PTR UserPfnArray,
        PMEM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
