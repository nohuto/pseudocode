/*
 * XREFs of ZwCreateProfileEx
 * Callers:
 *     DifZwCreateProfileExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateProfileEx(
        PHANDLE ProfileHandle,
        HANDLE Process,
        PVOID ProfileBase,
        SIZE_T ProfileSize,
        ULONG BucketSize,
        PULONG Buffer,
        ULONG BufferSize,
        KPROFILE_SOURCE ProfileSource,
        USHORT GroupCount,
        PGROUP_AFFINITY GroupAffinity)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
