/*
 * XREFs of NtfsGatherAllocationInformationEx @ 0x140284DBC
 * Callers:
 *     NtfsQueryFsFullSizeInfoEx @ 0x1400B9F28 (NtfsQueryFsFullSizeInfoEx.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsGetCallersUserId @ 0x14011F860 (NtfsGetCallersUserId.c)
 *     NtfsGetRemainingQuota @ 0x140120B68 (NtfsGetRemainingQuota.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1401D45D0 (NtfsQueryStoragePoolAvailableAllocation.c)
 */

void __fastcall NtfsGatherAllocationInformationEx(__int64 a1, __int64 a2, _QWORD *a3)
{
  char v6; // r12
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned int CallersUserId; // eax
  int v13; // ecx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // r8
  _QWORD v18[8]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4504) & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 184LL), *(_QWORD *)(a2 + 136), 0);
    v6 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
    NtfsScanEntireBitmap(a1, a2, 10, 2);
  v7 = *(_QWORD *)(a2 + 296);
  *a3 = v7;
  a3[3] = v7;
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 10792), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
  a3[7] = *(_QWORD *)(a2 + 328) + *(_QWORD *)(a2 + 6368) + (*(__int64 *)(a2 + 328) >> 8);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  a3[8] = *(_QWORD *)(a2 + 11288);
  ExReleaseResourceLite((PERESOURCE)(a2 + 10792));
  a3[6] = *(_QWORD *)(a2 + 296) - *(_QWORD *)(a2 + 304);
  v8 = a3[7];
  v9 = *(_QWORD *)(a2 + 304) - v8;
  a3[1] = v9;
  if ( v9 < 0 )
  {
    a3[1] = 0LL;
    v9 = 0LL;
  }
  a3[4] = v9;
  v10 = v8 + *(_QWORD *)(a2 + 296) - *(_QWORD *)(a2 + 304);
  if ( (*(_DWORD *)(a2 + 4504) & 0x20) != 0 )
  {
    v19 = 0LL;
    v18[0] = 0LL;
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL) + 48LL) + 32LL);
    if ( !v11 || (CallersUserId = *(_DWORD *)(v11 + 92)) == 0 )
      CallersUserId = NtfsGetCallersUserId(a1);
    NtfsGetRemainingQuota(a1, CallersUserId, &v19, v18, 0LL);
    v13 = *(_DWORD *)(a2 + 488);
    v14 = v19 >> v13;
    v19 = v14;
    v15 = v18[0] >> v13;
    v18[0] >>= v13;
    if ( v14 < a3[4] )
      a3[4] = v14;
    if ( v15 < *(_QWORD *)(a2 + 296) )
      a3[3] = v15;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x20000200) == 0x20000200 )
  {
    a3[9] = *(_QWORD *)(a2 + 288) - v10;
    NtfsQueryStoragePoolAvailableAllocation(a1, a2, a3 + 10);
    v16 = a3[9] + a3[10];
    if ( v16 < a3[1] )
    {
      a3[1] = v16;
      v17 = a3[7];
      a3[2] = *(_QWORD *)(a2 + 304) - v17 - v16;
      if ( a3[4] > v16 )
      {
        a3[4] = v16;
        a3[5] = a3[3] - a3[6] - v17 - v16;
      }
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
  if ( v6 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 184LL), 0);
}
