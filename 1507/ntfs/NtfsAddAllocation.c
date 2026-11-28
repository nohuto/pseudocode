/*
 * XREFs of NtfsAddAllocation @ 0x1C00E233C
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0014B14 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     TxfExtendTopsStream @ 0x1C0045C40 (TxfExtendTopsStream.c)
 *     NtfsReplaceAttribute @ 0x1C009B1A4 (NtfsReplaceAttribute.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     NtfsAllocateAttribute @ 0x1C00DD250 (NtfsAllocateAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtOfsSetLength @ 0x1C00E62EC (NtOfsSetLength.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsExtendDataStream @ 0x1C00FE670 (NtfsExtendDataStream.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     NtfsModifyAttributeFlags @ 0x1C015F8C4 (NtfsModifyAttributeFlags.c)
 *     NtfsExtendBitmap @ 0x1C0164478 (NtfsExtendBitmap.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C018B698 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsGetAllocationHint @ 0x1C00146C4 (NtfsGetAllocationHint.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014C20 (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsPreAllocateClusters @ 0x1C00B5AFC (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClusters @ 0x1C00B6678 (NtfsAllocateClusters.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0190F3C (NtfsAcquireQuotaControl.c)
 *     NtfsGetRemainingQuota @ 0x1C0192C08 (NtfsGetRemainingQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsAddAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        LONGLONG a5,
        char a6,
        __int64 a7)
{
  char v9; // r12
  __int64 v10; // r13
  unsigned __int64 AllocationHint; // r14
  __int64 result; // rax
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  LONGLONG v17; // rbx
  unsigned __int16 v18; // r9
  LONGLONG v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  char Clusters; // al
  int v23; // r9d
  LONGLONG v24; // rbx
  __int64 v25; // rdx
  _FILE_OBJECT *v26; // rcx
  __int64 v27; // rax
  LONGLONG v28; // r14
  int v29; // ebx
  int v30; // r8d
  char v31; // [rsp+51h] [rbp-C7h]
  LONGLONG v32; // [rsp+58h] [rbp-C0h] BYREF
  LONGLONG v33; // [rsp+60h] [rbp-B8h]
  __int64 v34; // [rsp+68h] [rbp-B0h] BYREF
  _QWORD v35[19]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v37; // [rsp+138h] [rbp+20h] BYREF

  v37 = a4;
  v9 = 0;
  v10 = *(_QWORD *)(a1 + 64);
  AllocationHint = -1LL;
  v34 = -1LL;
  v31 = *(_DWORD *)(a3 + 240) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) < 0x10u || (a6 & 2) != 0;
  result = *(_QWORD *)(a3 + 176);
  if ( (*(_DWORD *)(result + 4) & 0x10) == 0 )
  {
    v13 = a4 + a5;
    v33 = a4 + a5;
    if ( HIDWORD(a5) || HIDWORD(a4) || HIDWORD(v13) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741697, 67428);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67428LL);
    }
    v14 = (unsigned int)v13 - 1LL;
    NtfsPreloadAllocation(a1, a3, a4, v14);
    if ( (v37 + a5) << *(_BYTE *)(v10 + 472) > *(_QWORD *)(a3 + 24) )
    {
      v9 = 1;
      if ( v37 > 0 )
      {
        AllocationHint = NtfsGetAllocationHint(a1, a3, v37);
        v34 = AllocationHint;
      }
    }
    NtfsSnapshotScb(a1, a3);
    v15 = *(_QWORD *)(a3 + 480);
    if ( v15 )
    {
      if ( v37 < *(_QWORD *)(v15 + 64) )
        *(_QWORD *)(v15 + 64) = v37;
      v33 = v14;
      v16 = *(_QWORD *)(a3 + 480);
      if ( v14 > *(_QWORD *)(v16 + 72) )
      {
        if ( v9 )
          v14 = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v16 + 72) = v14;
      }
    }
    if ( (a6 & 1) == 0 )
      goto LABEL_68;
    v17 = a5;
    if ( a7 )
    {
      v18 = *(_WORD *)(a7 + 90);
      if ( v18 )
      {
        v30 = -(1 << v18);
        if ( (__int64)((v30 & (unsigned __int64)(v37 + (a5 << v18) + (1 << v18) - 1)) - v37) < a5
          || (v17 = (v30 & (unsigned __int64)(v37 + (a5 << v18) + (1 << v18) - 1)) - v37,
              (__int64)(v30 & (unsigned __int64)(v37 + (a5 << v18) + (1 << v18) - 1)) < v37) )
        {
          v17 = a5;
        }
        if ( v17 + v37 > 0xFFFFFFFFLL )
          v17 = a5;
      }
      if ( v18 < 4u )
        *(_WORD *)(a7 + 90) = v18 + 1;
    }
    v19 = a5 + (*(__int64 *)(v10 + 288) >> 10);
    if ( *(_QWORD *)(v10 + 4760) - v37 < v19 )
      v19 = *(_QWORD *)(v10 + 4760) - v37;
    if ( v17 > v19 )
      v17 = v19;
    v32 = v17;
    v20 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL);
    if ( v20 )
    {
      NtfsGetRemainingQuota(a1, v20 + 16);
      v33 = (unsigned __int64)v33 >> *(_DWORD *)(v10 + 472);
      if ( v17 > v33 )
LABEL_68:
        v32 = a5;
    }
    memset(v35, 0, 0x58uLL);
    if ( v9 && (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL) )
      NtfsAcquireQuotaControl(a1);
    while ( 1 )
    {
      v21 = *(_QWORD *)(a3 + 176);
      if ( AllocationHint == -1LL )
        break;
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v21 + 72));
      if ( (signed __int64)(AllocationHint + a5) > *(_QWORD *)(v10 + 280)
        || (signed __int64)(AllocationHint + a5) > *(_QWORD *)(v10 + 5416) )
      {
        AllocationHint = -1LL;
        v34 = -1LL;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL));
      }
      else
      {
        v29 = NtfsPreAllocateClusters(a1, *(BASE_MCB **)(a3 + 176), AllocationHint, a5, &v32, 0, v37, a3);
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL));
        if ( v29 >= 0 )
        {
          Clusters = NtfsAllocateClusters(
                       a1,
                       *(_QWORD *)(a3 + 176),
                       a3,
                       v37,
                       v31,
                       v32,
                       (__int64)&v34,
                       1,
                       0,
                       (__int64)&v32);
          v34 = v32 + AllocationHint;
LABEL_35:
          if ( Clusters )
          {
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(a3 + 168),
                    (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                    *(_DWORD *)(a3 + 240),
                    (PCUNICODE_STRING)(a3 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v35)
              && (*(_DWORD *)(a3 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(a1, 2, 67756, v23, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000108ACLL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 67756);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 67756LL);
            }
            if ( v9 )
            {
              v24 = *(_QWORD *)(a3 + 24);
              v33 = v24;
              NtfsAddAttributeAllocation(a1, a3, v35, 0LL, 0LL, 0);
              if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
              {
                v33 = *(_QWORD *)(a3 + 24) - v24;
                v25 = *(_QWORD *)(a3 + 168);
                if ( *(_QWORD *)(v25 + 200) )
                {
                  if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
                    NtfsUpdateFileQuota(a1, v25, 1);
                }
              }
            }
            else
            {
              NtfsAddAttributeAllocation(a1, a3, v35, &v37, &a5, 0);
            }
          }
          else
          {
            v32 = a5;
          }
          v26 = a2;
          if ( a2 )
          {
            if ( v9 )
            {
              v27 = *((_QWORD *)a2 + 5);
              if ( v27 )
              {
                if ( *(_QWORD *)(v27 + 8) )
                  NtfsSetBothCacheSizes(a1, a2, (struct _CC_FILE_SIZES *)(a3 + 24), a3);
              }
            }
          }
          _InterlockedOr((volatile signed __int32 *)(a3 + 184), 1u);
          v28 = v32;
          if ( v32 >= a5 )
            return NtfsCleanupAttributeContext(v26, v35);
          NtfsCleanupAttributeContext(v26, v35);
          NtfsCheckpointCurrentTransaction(a1);
          v37 += v28;
          a5 -= v28;
          v32 = a5;
          memset(v35, 0, 0x58uLL);
          AllocationHint = v34;
        }
        else
        {
          AllocationHint = -1LL;
          v34 = -1LL;
        }
      }
    }
    Clusters = NtfsAllocateClusters(a1, v21, a3, v37, v31, a5, 0LL, 0, 0, (__int64)&v32);
    goto LABEL_35;
  }
  return result;
}
