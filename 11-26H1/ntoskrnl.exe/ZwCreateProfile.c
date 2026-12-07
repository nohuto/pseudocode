/*
 * XREFs of ZwCreateProfile
 * Callers:
 *     DifZwCreateProfileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateProfile(
        PHANDLE ProfileHandle,
        HANDLE Process,
        PVOID ProfileBase,
        SIZE_T ProfileSize,
        ULONG BucketSize,
        PULONG Buffer,
        ULONG BufferSize,
        KPROFILE_SOURCE ProfileSource,
        KAFFINITY Affinity)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
