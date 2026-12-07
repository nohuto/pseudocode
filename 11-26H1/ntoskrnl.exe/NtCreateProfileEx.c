/*
 * XREFs of NtCreateProfileEx
 * Callers:
 *     DifNtCreateProfileExWrapper
 * Callees:
 *     ExpProfileCreate
 */

NTSTATUS NtCreateProfileEx(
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
  return ExpProfileCreate(
           (__int64 *)ProfileHandle,
           (ULONG_PTR)Process,
           ProfileBase,
           ProfileSize,
           BucketSize,
           Buffer,
           BufferSize,
           ProfileSource,
           GroupCount,
           (__int128 *)GroupAffinity,
           0);
}
