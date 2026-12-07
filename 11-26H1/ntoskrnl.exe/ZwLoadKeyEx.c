/*
 * XREFs of ZwLoadKeyEx
 * Callers:
 *     DifZwLoadKeyExWrapper
 *     PiDrvDbLoadHive
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwLoadKeyEx(
        POBJECT_ATTRIBUTES TargetKey,
        POBJECT_ATTRIBUTES SourceFile,
        ULONG Flags,
        HANDLE TrustClassKey,
        HANDLE Event,
        ACCESS_MASK DesiredAccess,
        PHANDLE RootHandle,
        PVOID Reserved)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
