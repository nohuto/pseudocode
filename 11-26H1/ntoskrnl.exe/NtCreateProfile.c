/*
 * XREFs of NtCreateProfile
 * Callers:
 *     DifNtCreateProfileWrapper
 * Callees:
 *     __security_check_cookie
 *     ExpProfileCreate
 *     KeQueryGroupAffinity
 *     KeQueryPrimaryGroupThread
 */

NTSTATUS NtCreateProfile(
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
  USHORT PrimaryGroupThread; // ax
  __int128 v15; // [rsp+60h] [rbp-48h] BYREF

  v15 = 0LL;
  PrimaryGroupThread = KeQueryPrimaryGroupThread((__int64)KeGetCurrentThread());
  WORD4(v15) = PrimaryGroupThread;
  if ( Affinity == -1LL )
  {
    *(_QWORD *)&v15 = KeQueryGroupAffinity(PrimaryGroupThread);
  }
  else
  {
    *(_QWORD *)&v15 = Affinity;
  }
  return ExpProfileCreate(
           (__int64 *)ProfileHandle,
           (ULONG_PTR)Process,
           ProfileBase,
           ProfileSize,
           BucketSize,
           Buffer,
           BufferSize,
           ProfileSource,
           1u,
           &v15,
           1);
}
