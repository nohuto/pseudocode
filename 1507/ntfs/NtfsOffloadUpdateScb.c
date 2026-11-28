/*
 * XREFs of NtfsOffloadUpdateScb @ 0x1C017EB20
 * Callers:
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014C20 (NtfsSetBothCacheSizes.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 */

void __fastcall NtfsOffloadUpdateScb(__int64 a1, __int64 a2, _FILE_OBJECT *a3, LARGE_INTEGER a4)
{
  __int64 v8; // rax
  LARGE_INTEGER v9; // rax
  __int64 v10; // rax
  struct _CC_FILE_SIZES v11; // [rsp+48h] [rbp-50h] BYREF

  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveScbEx(a1, a2);
  v8 = *(_QWORD *)(a2 + 480);
  if ( v8 )
    *(_QWORD *)(v8 + 96) = a1;
  if ( a4.QuadPart > *(_QWORD *)(a2 + 32) )
    a4 = *(LARGE_INTEGER *)(a2 + 32);
  *(_OWORD *)&v11.AllocationSize.LowPart = *(_OWORD *)(a2 + 24);
  v9 = *(LARGE_INTEGER *)(a2 + 40);
  if ( a4.QuadPart > v9.QuadPart )
    v9 = a4;
  v11.ValidDataLength = v9;
  NtfsWriteFileSizes(a1, a2, &v11, 1, 1, 0);
  FsRtlAcquireHeaderMutex(a2 + 104);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
  if ( a4.QuadPart > *(_QWORD *)(a2 + 40) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 1218672);
    *(LARGE_INTEGER *)(a2 + 40) = a4;
  }
  v10 = *((_QWORD *)a3 + 5);
  if ( v10 && *(_QWORD *)(v10 + 8) )
    NtfsSetBothCacheSizes(a1, a3, &v11, a2);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
  FsRtlReleaseHeaderMutex(a2 + 104);
  NtfsPurgeFileRecordCache(a1);
  NtfsCommitCurrentTransaction(a1);
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
}
