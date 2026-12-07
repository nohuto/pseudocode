/*
 * XREFs of ZwLoadKey3
 * Callers:
 *     DifZwLoadKey3Wrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwLoadKey3(
        POBJECT_ATTRIBUTES TargetKey,
        POBJECT_ATTRIBUTES SourceFile,
        ULONG Flags,
        PCM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount,
        ACCESS_MASK DesiredAccess,
        PHANDLE RootHandle,
        PVOID Reserved)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
