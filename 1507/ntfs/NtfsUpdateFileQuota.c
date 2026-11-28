/*
 * XREFs of NtfsUpdateFileQuota @ 0x1C01949A0
 * Callers:
 *     NtfsConditionallyUpdateQuota @ 0x1C0014640 (NtfsConditionallyUpdateQuota.c)
 *     NtfsAddSparseAllocation @ 0x1C0090D88 (NtfsAddSparseAllocation.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsCreateAttribute @ 0x1C00E0824 (NtfsCreateAttribute.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsMoveQuotaOwner @ 0x1C00F60D0 (NtfsMoveQuotaOwner.c)
 *     NtfsCreateIndex @ 0x1C00FE958 (NtfsCreateIndex.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     NtfsDeleteAllocationForward @ 0x1C015B1AC (NtfsDeleteAllocationForward.c)
 *     NtfsFixupQuota @ 0x1C019255C (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C0193B90 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C01CADC4 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TotalUserQuotaCharge @ 0x1C003B6DC (TotalUserQuotaCharge.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLogEvent @ 0x1C0049DEC (NtfsLogEvent.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0190F3C (NtfsAcquireQuotaControl.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0192F30 (NtfsMarkQuotaCorrupt.c)
 *     NtfsPostUserLimit @ 0x1C01934C4 (NtfsPostUserLimit.c)
 *     NtOfsUpdateRecord @ 0x1C01E36D0 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateFileQuota(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rax
  _WORD *v13; // rax
  int v14; // edx
  _WORD *v15; // rcx
  __int64 v16; // rdi
  bool v17; // sf
  unsigned __int64 v18; // rbx
  int v19; // edx
  ULONG v20; // eax
  unsigned __int64 v21; // rax
  __int64 v22; // rbx
  ULONG v23; // eax
  __int64 v24; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-148h]
  int Lengtha; // [rsp+20h] [rbp-148h]
  int v27; // [rsp+50h] [rbp-118h]
  _BYTE v28[8]; // [rsp+60h] [rbp-108h] BYREF
  __int64 v29; // [rsp+68h] [rbp-100h]
  unsigned int v30; // [rsp+70h] [rbp-F8h]
  _WORD *v31; // [rsp+78h] [rbp-F0h]
  int v32[2]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v33[3]; // [rsp+88h] [rbp-E0h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-C8h]
  int v35; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-B8h]
  __int64 v37; // [rsp+B8h] [rbp-B0h]
  __int64 v38[19]; // [rsp+D0h] [rbp-98h] BYREF

  v8 = *(_QWORD *)(a2 + 200);
  v9 = *(_QWORD *)(a2 + 88);
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 2757269);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2757269LL);
  }
  memset(v38, 0, 0x58uLL);
  Bcb = 0LL;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v38) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 2757300, v10, (_DWORD *)(a2 + 8), a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A12B4LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2757300);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2757300LL);
  }
  v11 = v38[0] + *(unsigned __int16 *)(v38[0] + 20);
  *(_QWORD *)v32 = *(_QWORD *)(v11 + 56) + *a3;
  v12 = *(_QWORD *)v32;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  if ( v12 < 0 )
    v12 = 0LL;
  *(_QWORD *)v32 = v12;
  if ( a4 )
  {
    LODWORD(Length) = 8;
    NtfsChangeAttributeValue(a1, a2, 0x38u, v32, Length, 0, 0, 0, 0, v38);
  }
  else
  {
    *(_QWORD *)(v11 + 56) = v12;
  }
  NtfsAcquireQuotaControl(a1, v8);
  v13 = NtfsAddStructToRollbackList(a1, 1858, v8, 1);
  v14 = *((_DWORD *)v13 + 1);
  if ( (v14 & 1) == 0 )
  {
    *((_QWORD *)v13 + 4) = *(_QWORD *)(v8 + 64);
    *((_DWORD *)v13 + 1) = v14 | 1;
  }
  v35 = 4;
  v36 = v8 + 4;
  v37 = 0LL;
  if ( (int)NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v9 + 136), (__int64)&v35, (__int64)v28, (__int64)v33, v8 + 16) >= 0
    && v30 >= 0x38
    && (v15 = v31, 4 * *((unsigned __int8 *)v31 + 49) + 56 == v30) )
  {
    v16 = v8 + 56;
    *(_OWORD *)(v8 + 56) = *(_OWORD *)v31;
    *(_OWORD *)(v8 + 72) = *((_OWORD *)v15 + 1);
    *(_OWORD *)(v8 + 88) = *((_OWORD *)v15 + 2);
    v17 = *a3 + *(_QWORD *)(v8 + 64) < 0;
    *(_QWORD *)(v8 + 64) += *a3;
    if ( v17 )
      *(_QWORD *)(v8 + 64) = 0LL;
    v27 = 16;
    if ( *(_BYTE *)(a1 + 24) == 18 )
    {
      v16 = v8 + 56;
      *(_QWORD *)(v8 + 72) = MEMORY[0xFFFFF78000000014];
      v27 = 24;
    }
    if ( a5 && *a3 > 0 )
    {
      if ( (unsigned __int64)TotalUserQuotaCharge(v9, v16, v8) > *(_QWORD *)(v16 + 32)
        && TotalUserQuotaCharge(v9, v16, v8) >= *(_QWORD *)(v16 + 32) + (unsigned __int64)*(unsigned int *)(v9 + 340) )
      {
        v18 = MEMORY[0xFFFFF78000000014];
        v16 = v8 + 56;
        *(_QWORD *)(v8 + 72) = MEMORY[0xFFFFF78000000014];
        v19 = *(_DWORD *)(v9 + 4456);
        if ( (v19 & 0x100) == 0
          || (*(_DWORD *)(v8 + 60) & 2) != 0 && v18 <= NtfsMaxQuotaNotifyRate + *(_QWORD *)(v8 + 96) )
        {
          if ( (v19 & 0x20) != 0 && *(_DWORD *)(v9 + 4640) != *(_DWORD *)(v8 + 4) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741697, 2757494);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757494LL);
          }
        }
        else
        {
          if ( (v19 & 0x20) != 0 && *(_DWORD *)(v9 + 4640) != *(_DWORD *)(v8 + 4) )
          {
            NtfsPostUserLimit(a1, v9, v8);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741697, 2757460);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757460LL);
          }
          v20 = RtlLengthSid(v31 + 24);
          if ( NtfsLogEvent(a1, v31, v20 + 48, 1, 1074004005, 0) )
          {
            *(_QWORD *)(v8 + 96) = v18;
            *(_DWORD *)(v8 + 60) |= 2u;
            v27 = 48;
          }
        }
      }
      if ( (unsigned __int64)TotalUserQuotaCharge(v9, v16, v8) > *(_QWORD *)(v16 + 24) )
      {
        v21 = MEMORY[0xFFFFF78000000014];
        v22 = MEMORY[0xFFFFF78000000014];
        v16 = v8 + 56;
        *(_QWORD *)(v8 + 72) = MEMORY[0xFFFFF78000000014];
        if ( v21 > NtfsMaxQuotaNotifyRate + *(_QWORD *)(v8 + 96) )
        {
          if ( (*(_DWORD *)(v9 + 4456) & 0x80u) != 0 )
          {
            v23 = RtlLengthSid(v31 + 24);
            if ( NtfsLogEvent(a1, v31, v23 + 48, 1, 1074004004, 0) )
            {
              *(_QWORD *)(v8 + 96) = v22;
              v27 = 48;
            }
          }
          *(_DWORD *)(v8 + 60) &= ~2u;
        }
      }
    }
    *(_DWORD *)(v16 + 4) &= ~4u;
    v29 = v8 + 4;
    v31 = (_WORD *)v16;
    v30 = v27;
    NtOfsUpdateRecord(a1, *(_QWORD *)(v9 + 136), Lengtha, v8 + 16, (__int64)v33);
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 64));
  }
  NtfsCleanupAttributeContext(v24, v38);
  if ( Bcb )
    CcUnpinData(Bcb);
}
