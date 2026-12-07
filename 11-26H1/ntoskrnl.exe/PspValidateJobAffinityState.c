/*
 * XREFs of PspValidateJobAffinityState
 * Callers:
 *     PspInsertProcess
 * Callees:
 *     ExAcquireFastResourceShared
 *     ExInitializeFastOwnerEntry
 *     ExReleaseFastResourceShared
 *     memset_0
 *     PspCheckJobAccessState
 */

__int64 __fastcall PspValidateJobAffinityState(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rcx
  ULONG_PTR v7[15]; // [rsp+20h] [rbp-78h] BYREF

  memset_0(v7, 0, 0x48uLL);
  v4 = 0;
  ExInitializeFastOwnerEntry((__int64)v7);
  ExAcquireFastResourceShared((__int64 *)(a1 + 56), (ULONG_PTR)v7, 1);
  v5 = *(_QWORD *)(a1 + 528);
  if ( !v5 || (v4 = PspCheckJobAccessState(v5, a2), v4 >= 0) )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 500), 0x4000000u);
  }
  ExReleaseFastResourceShared(a1 + 56, (ULONG_PTR)v7);
  return (unsigned int)v4;
}
