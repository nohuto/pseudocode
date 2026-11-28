/*
 * XREFs of NtfsGetRemainingQuota @ 0x1C0192C08
 * Callers:
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsGatherAllocationInformation @ 0x1C00F9BF8 (NtfsGatherAllocationInformation.c)
 *     TxfCheckQuotaForTopsAllocation @ 0x1C01AC594 (TxfCheckQuotaForTopsAllocation.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TotalUserQuotaCharge @ 0x1C003B6DC (TotalUserQuotaCharge.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0192430 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0192DD4 (NtfsInitializeQuotaControlBlock.c)
 */

void __fastcall NtfsGetRemainingQuota(__int64 a1, unsigned int a2, _QWORD *a3, _QWORD *a4, __int64 a5)
{
  __int64 *v8; // rbx
  __int64 v9; // r15
  void *v10; // r12
  PVOID v11[2]; // [rsp+30h] [rbp-98h] BYREF
  int v12; // [rsp+40h] [rbp-88h] BYREF
  unsigned int *v13; // [rsp+48h] [rbp-80h]
  __int64 v14; // [rsp+50h] [rbp-78h]
  __int64 v15[3]; // [rsp+60h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-50h]
  _BYTE v17[24]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v18; // [rsp+98h] [rbp-30h]
  unsigned int v19; // [rsp+D8h] [rbp+10h] BYREF

  v19 = a2;
  v8 = *(__int64 **)(a1 + 64);
  v11[1] = v8;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    *a3 = -1LL;
    *a4 = -1LL;
  }
  else
  {
    Bcb = 0LL;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8[17] + 168), v8[17], 0);
    v12 = 4;
    v13 = &v19;
    v14 = 0LL;
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v8[17], (__int64)&v12, (__int64)v17, (__int64)v15, a5) >= 0 )
    {
      v9 = v18;
      v10 = (void *)NtfsInitializeQuotaControlBlock(v8, v19);
      v11[0] = v10;
      if ( (unsigned __int64)TotalUserQuotaCharge((__int64)v8, v9, (__int64)v10) < *(_QWORD *)(v9 + 32) )
        *a3 = *(_QWORD *)(v9 + 32) - TotalUserQuotaCharge((__int64)v8, v9, (__int64)v10);
      else
        *a3 = 0LL;
      NtfsDereferenceQuotaControlBlock((__int64)v8, v11, 0);
      *a4 = *(_QWORD *)(v9 + 32);
    }
    else
    {
      *a3 = 0LL;
      *a4 = 0LL;
    }
    if ( Bcb )
      CcUnpinData(Bcb);
    NtfsReleaseFcb(a1, *(_QWORD *)(v8[17] + 168));
  }
}
