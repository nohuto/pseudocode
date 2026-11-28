/*
 * XREFs of NtfsGatherAllocationInformation @ 0x140121DAC
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x140122420 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsGetCallersUserId @ 0x14011F860 (NtfsGetCallersUserId.c)
 *     NtfsGetRemainingQuota @ 0x140120B68 (NtfsGetRemainingQuota.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1401D45D0 (NtfsQueryStoragePoolAvailableAllocation.c)
 */

void __fastcall NtfsGatherAllocationInformation(__int64 a1, __int64 a2, unsigned __int64 *a3, __int64 *a4, __int64 *a5)
{
  char v9; // r15
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int CallersUserId; // eax
  int v15; // ecx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-48h] BYREF
  __int64 v20; // [rsp+48h] [rbp-40h] BYREF
  __int64 v21; // [rsp+50h] [rbp-38h]

  v9 = 0;
  if ( (*(_DWORD *)(a2 + 4504) & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 184LL), *(_QWORD *)(a2 + 136), 0);
    v9 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
    NtfsScanEntireBitmap(a1, a2, 10LL);
  *a3 = *(_QWORD *)(a2 + 296);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
  v21 = *(_QWORD *)(a2 + 328) + *(_QWORD *)(a2 + 6368) + (*(__int64 *)(a2 + 328) >> 8);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
  v10 = *(_QWORD *)(a2 + 304) - v21;
  *a4 = v10;
  if ( v10 < 0 )
  {
    *a4 = 0LL;
    v10 = 0LL;
  }
  *a5 = v10;
  if ( (*(_DWORD *)(a2 + 4504) & 0x20) != 0 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL) + 48LL) + 32LL);
    if ( !v13 || (CallersUserId = *(_DWORD *)(v13 + 92)) == 0 )
      CallersUserId = NtfsGetCallersUserId(a1);
    NtfsGetRemainingQuota(a1, CallersUserId, &v18, &v19, 0LL);
    v15 = *(_DWORD *)(a2 + 488);
    v16 = v18 >> v15;
    v18 = v16;
    v17 = v19 >> v15;
    v19 >>= v15;
    if ( v16 < *a4 )
      *a4 = v16;
    if ( v17 < *(_QWORD *)(a2 + 296) )
      *a3 = v17;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x20000200) == 0x20000200 && dword_1400998B8 < 0 )
  {
    v20 = 0LL;
    v11 = *(_QWORD *)(a2 + 304) + *(_QWORD *)(a2 + 288) - *(_QWORD *)(a2 + 296) - v21;
    NtfsQueryStoragePoolAvailableAllocation(a1, a2, &v20);
    v12 = v11 + v20;
    if ( v11 + v20 < *a5 )
    {
      *a5 = v12;
      if ( *a4 > v12 )
        *a4 = v12;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
  if ( v9 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 184LL), 0);
}
