/*
 * XREFs of NtfsGetRemainingQuota @ 0x140120B68
 * Callers:
 *     TxfCheckQuotaForTopsAllocation @ 0x1400FB68C (TxfCheckQuotaForTopsAllocation.c)
 *     NtfsGatherAllocationInformation @ 0x140121DAC (NtfsGatherAllocationInformation.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsGatherAllocationInformationEx @ 0x140284DBC (NtfsGatherAllocationInformationEx.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     TotalUserQuotaCharge @ 0x14003306C (TotalUserQuotaCharge.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1401216A4 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x14017FD28 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall NtfsGetRemainingQuota(__int64 a1, unsigned int a2, _QWORD *a3, _QWORD *a4, __int64 a5)
{
  __int64 v8; // rdi
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 v11; // rbx
  _QWORD v12[2]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v13; // [rsp+40h] [rbp-88h]
  __int64 v14; // [rsp+50h] [rbp-78h]
  int v15; // [rsp+58h] [rbp-70h]
  __int64 v16; // [rsp+60h] [rbp-68h] BYREF
  __int128 v17; // [rsp+68h] [rbp-60h]
  PVOID Bcb; // [rsp+78h] [rbp-50h]
  __int128 v19; // [rsp+80h] [rbp-48h]
  __int64 v20; // [rsp+90h] [rbp-38h]
  __int64 v21; // [rsp+98h] [rbp-30h]
  unsigned int v22; // [rsp+D8h] [rbp+10h] BYREF

  v22 = a2;
  v19 = 0LL;
  v20 = 0LL;
  LODWORD(v21) = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v17 = 0LL;
  v8 = *(_QWORD *)(a1 + 104);
  v12[1] = v8;
  if ( (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
  {
    *a3 = -1LL;
    *a4 = -1LL;
  }
  else
  {
    Bcb = 0LL;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 136) + 184LL), *(_QWORD *)(v8 + 136), 0);
    LODWORD(v13) = 4;
    *((_QWORD *)&v13 + 1) = &v22;
    v14 = 0LL;
    if ( (int)NtOfsFindRecord(a1, *(_QWORD *)(v8 + 136), (__int64)&v16, a5) < 0 )
    {
      *a3 = 0LL;
      *a4 = 0LL;
    }
    else
    {
      v9 = v21;
      v10 = NtfsInitializeQuotaControlBlock(v8, v22);
      v12[0] = v10;
      if ( (unsigned __int64)TotalUserQuotaCharge(v8, v9, v10) >= *(_QWORD *)(v9 + 32) )
      {
        *a3 = 0LL;
      }
      else
      {
        v11 = *(_QWORD *)(v9 + 32);
        *a3 = v11 - TotalUserQuotaCharge(v8, v9, v10);
      }
      NtfsDereferenceQuotaControlBlock(v8, v12, 0LL);
      *a4 = *(_QWORD *)(v9 + 32);
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 136) + 184LL), 0);
  }
}
