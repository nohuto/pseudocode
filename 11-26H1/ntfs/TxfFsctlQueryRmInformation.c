/*
 * XREFs of TxfFsctlQueryRmInformation @ 0x14026B12C
 * Callers:
 *     TxfFsctl @ 0x1402476B8 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireSharedVcbMounted @ 0x140036040 (NtfsAcquireSharedVcbMounted.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfReadTxfDataAttribute @ 0x1401C0644 (TxfReadTxfDataAttribute.c)
 */

__int64 __fastcall TxfFsctlQueryRmInformation(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  size_t v6; // r12
  __int64 v9; // r15
  int v10; // esi
  struct _CLFS_MGMT_POLICY *PoolWithTag; // r13
  NTSTATUS LogFileInformation; // esi
  __int64 v13; // r8
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  NTSTATUS v21; // eax
  unsigned int v22; // r8d
  int v23; // eax
  ULONG Containers; // eax
  ULONG v25; // eax
  ULONG v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  __int64 i; // rcx
  NTSTATUS v30; // eax
  ULONG *v31; // r12
  ULONG v32; // ecx
  void *v33; // rdi
  unsigned __int64 v34; // rbx
  ULONG *v35; // rbx
  size_t Size; // [rsp+30h] [rbp-158h] BYREF
  ULONG *v38; // [rsp+38h] [rbp-150h]
  NTSTATUS InformationTransactionManager; // [rsp+40h] [rbp-148h]
  ULONG ReturnLength; // [rsp+44h] [rbp-144h] BYREF
  struct _CLFS_MGMT_POLICY *v41; // [rsp+48h] [rbp-140h]
  int v42; // [rsp+50h] [rbp-138h]
  int v43; // [rsp+54h] [rbp-134h]
  ULONG pcbInfoBuffer; // [rsp+58h] [rbp-130h] BYREF
  __int64 v45; // [rsp+60h] [rbp-128h]
  __int64 v46; // [rsp+68h] [rbp-120h]
  unsigned __int64 v47; // [rsp+70h] [rbp-118h]
  _DWORD *v48; // [rsp+78h] [rbp-110h]
  _OWORD v49[3]; // [rsp+80h] [rbp-108h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-D8h]
  __int64 TransactionManagerInformation; // [rsp+B8h] [rbp-D0h] BYREF
  CLFS_INFORMATION pinfoBuffer; // [rsp+C0h] [rbp-C8h] BYREF

  v6 = a3;
  v48 = a5;
  v9 = *(_QWORD *)(a2 + 320);
  v45 = v9;
  memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  pcbInfoBuffer = 120;
  v10 = 0;
  PoolWithTag = 0LL;
  v41 = 0LL;
  LODWORD(Size) = 0;
  v38 = 0LL;
  TransactionManagerInformation = 0LL;
  ReturnLength = 0;
  v42 = 0;
  v43 = 0;
  if ( a4 && (unsigned int)v6 >= 0xB0 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 912LL), 1u);
    if ( !*(_QWORD *)(v9 + 496) )
    {
      LogFileInformation = -1072103419;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x290775u);
      InformationTransactionManager = -1072103419;
      goto LABEL_127;
    }
    v47 = v6;
    memset(a4, 0, v6);
    v14 = *(_DWORD *)(v9 + 132);
    v15 = 0;
    if ( v14 )
    {
      v16 = v14 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 == 1 )
            a4[19] = 3;
        }
        else
        {
          a4[19] = 2;
        }
LABEL_15:
        NtfsAcquireSharedVcbMounted(a1, *(_QWORD *)(a2 + 96), v13);
        NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
        memset(v49, 0, sizeof(v49));
        v50 = 0LL;
        if ( TxfReadTxfDataAttribute(a1, a2, (__int64)v49) )
          v10 = v50 & 0xFFF00000;
        NtfsReleaseFcbEx(a1, a2, 0);
        NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 96));
        v18 = a4[17];
        if ( (v10 & 0x200000) != 0 )
          v19 = v18 | 0x4000;
        else
          v19 = v18 | 0x8000;
        a4[17] = v19;
        if ( (*(_DWORD *)(v9 + 128) & 0x40000) != 0 )
          v20 = v19 | 0x20000;
        else
          v20 = v19 | 0x10000;
        a4[17] = v20;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v21 = ClfsFlushBuffers(*(PVOID *)(v9 + 512));
        LogFileInformation = v21;
        InformationTransactionManager = v21;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v21 >= 0 )
        {
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v9 + 496), &pinfoBuffer, &pcbInfoBuffer);
          InformationTransactionManager = LogFileInformation;
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          if ( LogFileInformation >= 0 )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(v9 + 472));
            *((_QWORD *)a4 + 2) = _InterlockedCompareExchange64(
                                    (volatile signed __int64 *)(v9 + 464),
                                    NtfsLarge0.QuadPart,
                                    NtfsLarge0.QuadPart);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(v9 + 472));
            *((_QWORD *)a4 + 3) = pinfoBuffer.MinArchiveTailLsn.ullOffset;
            *((_QWORD *)a4 + 1) = pinfoBuffer.BaseLsn.ullOffset;
            if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 16) + 6248LL) )
              v23 = 0;
            else
              v23 = *(_DWORD *)(v9 + 128) & 0x10;
            if ( v23 )
              *((_WORD *)a4 + 36) = 2;
            else
              *((_WORD *)a4 + 36) = 1;
            a4[12] = pinfoBuffer.TotalContainers;
            LODWORD(Size) = 24;
            PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                        (POOL_TYPE)(PoolType | 0x10),
                                                        0x18uLL,
                                                        0x3066744Eu);
            v41 = PoolWithTag;
            memset(PoolWithTag, 0, sizeof(struct _CLFS_MGMT_POLICY));
            LogFileInformation = ClfsMgmtQueryPolicy(
                                   *(PLOG_FILE_OBJECT *)(v9 + 496),
                                   ClfsMgmtPolicyMaximumSize,
                                   PoolWithTag,
                                   (PULONG)&Size);
            InformationTransactionManager = LogFileInformation;
            if ( LogFileInformation == -1073741789 )
            {
              ExFreePoolWithTag(PoolWithTag, 0);
              PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                          (POOL_TYPE)(PoolType | 0x10),
                                                          (unsigned int)Size,
                                                          0x3066744Eu);
              v41 = PoolWithTag;
              memset(PoolWithTag, 0, (unsigned int)Size);
              LogFileInformation = ClfsMgmtQueryPolicy(
                                     *(PLOG_FILE_OBJECT *)(v9 + 496),
                                     ClfsMgmtPolicyMaximumSize,
                                     PoolWithTag,
                                     (PULONG)&Size);
              InformationTransactionManager = LogFileInformation;
            }
            if ( LogFileInformation < 0 )
            {
              if ( LogFileInformation == -1072037867 )
              {
                a4[17] |= 0x80u;
                a4[13] = 0;
                LogFileInformation = 0;
                InformationTransactionManager = 0;
              }
            }
            else
            {
              Containers = PoolWithTag->PolicyParameters.MaximumSize.Containers;
              if ( Containers == -1 )
              {
                a4[17] |= 0x80u;
                a4[13] = 0;
              }
              else
              {
                a4[13] = Containers;
              }
            }
            if ( LogFileInformation >= 0 )
            {
              ExFreePoolWithTag(PoolWithTag, 0);
              v41 = 0LL;
              LODWORD(Size) = 24;
              PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                          (POOL_TYPE)(PoolType | 0x10),
                                                          0x18uLL,
                                                          0x3066744Eu);
              v41 = PoolWithTag;
              memset(PoolWithTag, 0, (unsigned int)Size);
              LogFileInformation = ClfsMgmtQueryPolicy(
                                     *(PLOG_FILE_OBJECT *)(v9 + 496),
                                     ClfsMgmtPolicyMinimumSize,
                                     PoolWithTag,
                                     (PULONG)&Size);
              InformationTransactionManager = LogFileInformation;
              if ( LogFileInformation == -1073741789 )
              {
                ExFreePoolWithTag(PoolWithTag, 0);
                PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            (unsigned int)Size,
                                                            0x3066744Eu);
                v41 = PoolWithTag;
                memset(PoolWithTag, 0, (unsigned int)Size);
                LogFileInformation = ClfsMgmtQueryPolicy(
                                       *(PLOG_FILE_OBJECT *)(v9 + 496),
                                       ClfsMgmtPolicyMinimumSize,
                                       PoolWithTag,
                                       (PULONG)&Size);
                InformationTransactionManager = LogFileInformation;
              }
              if ( LogFileInformation < 0 )
              {
                if ( LogFileInformation == -1072037867 )
                {
                  a4[17] |= 0x100u;
                  a4[14] = 0;
                  LogFileInformation = 0;
                  InformationTransactionManager = 0;
                }
              }
              else
              {
                v25 = PoolWithTag->PolicyParameters.MaximumSize.Containers;
                if ( v25 == -1 )
                {
                  a4[17] |= 0x100u;
                  a4[14] = 0;
                }
                else
                {
                  a4[14] = v25;
                }
              }
              if ( LogFileInformation >= 0 )
              {
                ExFreePoolWithTag(PoolWithTag, 0);
                v41 = 0LL;
                LODWORD(Size) = 24;
                PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            0x18uLL,
                                                            0x3066744Eu);
                v41 = PoolWithTag;
                memset(PoolWithTag, 0, (unsigned int)Size);
                LogFileInformation = ClfsMgmtQueryPolicy(
                                       *(PLOG_FILE_OBJECT *)(v9 + 496),
                                       ClfsMgmtPolicyAutoShrink,
                                       PoolWithTag,
                                       (PULONG)&Size);
                InformationTransactionManager = LogFileInformation;
                if ( LogFileInformation == -1073741789 )
                {
                  ExFreePoolWithTag(PoolWithTag, 0);
                  PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                              (POOL_TYPE)(PoolType | 0x10),
                                                              (unsigned int)Size,
                                                              0x3066744Eu);
                  v41 = PoolWithTag;
                  memset(PoolWithTag, 0, (unsigned int)Size);
                  LogFileInformation = ClfsMgmtQueryPolicy(
                                         *(PLOG_FILE_OBJECT *)(v9 + 496),
                                         ClfsMgmtPolicyAutoShrink,
                                         PoolWithTag,
                                         (PULONG)&Size);
                  InformationTransactionManager = LogFileInformation;
                }
                if ( LogFileInformation < 0 )
                {
                  if ( LogFileInformation == -1072037867 )
                  {
                    a4[16] = 0;
                    LogFileInformation = 0;
                    InformationTransactionManager = 0;
                  }
                }
                else
                {
                  a4[16] = PoolWithTag->PolicyParameters.MaximumSize.Containers;
                }
                if ( LogFileInformation >= 0 )
                {
                  ExFreePoolWithTag(PoolWithTag, 0);
                  v41 = 0LL;
                  *((_QWORD *)a4 + 4) = pinfoBuffer.TotalAvailable / pinfoBuffer.TotalContainers;
                  LODWORD(Size) = 24;
                  PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                              (POOL_TYPE)(PoolType | 0x10),
                                                              0x18uLL,
                                                              0x3066744Eu);
                  v41 = PoolWithTag;
                  memset(PoolWithTag, 0, (unsigned int)Size);
                  LogFileInformation = ClfsMgmtQueryPolicy(
                                         *(PLOG_FILE_OBJECT *)(v9 + 496),
                                         ClfsMgmtPolicyGrowthRate,
                                         PoolWithTag,
                                         (PULONG)&Size);
                  InformationTransactionManager = LogFileInformation;
                  if ( LogFileInformation == -1073741789 )
                  {
                    ExFreePoolWithTag(PoolWithTag, 0);
                    PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                                (POOL_TYPE)(PoolType | 0x10),
                                                                (unsigned int)Size,
                                                                0x3066744Eu);
                    v41 = PoolWithTag;
                    memset(PoolWithTag, 0, (unsigned int)Size);
                    LogFileInformation = ClfsMgmtQueryPolicy(
                                           *(PLOG_FILE_OBJECT *)(v9 + 496),
                                           ClfsMgmtPolicyGrowthRate,
                                           PoolWithTag,
                                           (PULONG)&Size);
                    InformationTransactionManager = LogFileInformation;
                  }
                  if ( LogFileInformation >= 0 )
                  {
                    v26 = PoolWithTag->PolicyParameters.MaximumSize.Containers;
                    if ( v26 )
                    {
                      a4[15] = v26;
                      v27 = a4[17] | 0x10;
                    }
                    else
                    {
                      a4[15] = PoolWithTag->PolicyParameters.GrowthRate.RelativeGrowthPercentage;
                      v27 = a4[17] | 0x20;
                    }
                    a4[17] = v27;
                    ExFreePoolWithTag(PoolWithTag, 0);
                    PoolWithTag = 0LL;
                    v41 = 0LL;
                    *((_QWORD *)a4 + 10) = pinfoBuffer.TotalAvailable;
                    *((_QWORD *)a4 + 11) = pinfoBuffer.CurrentAvailable;
                    *(_OWORD *)(a4 + 38) = *(_OWORD *)(v9 + 672);
                    *((_QWORD *)a4 + 12) = (unsigned int)(*(_DWORD *)(v9 + 320) << 12);
                    *((_QWORD *)a4 + 13) = (unsigned int)((*(_DWORD *)(v9 + 320) - *(_DWORD *)(v9 + 300)) << 12);
                    *((_QWORD *)a4 + 14) = *(unsigned int *)(v9 + 236);
                    *((_QWORD *)a4 + 17) = *(_QWORD *)(v9 + 256);
                    *((_QWORD *)a4 + 15) = *(_QWORD *)(v9 + 264);
                    *((_QWORD *)a4 + 16) = *(_QWORD *)(v9 + 272);
                    ExAcquireResourceSharedLite(*(PERESOURCE *)(v9 + 160), 1u);
                    v43 = 1;
                    v28 = 0LL;
                    v46 = 0LL;
                    for ( i = *(_QWORD *)(v9 + 152); i; i = *(_QWORD *)(i + 104) )
                    {
                      if ( *(_QWORD *)(i + 232)
                        && (*(_DWORD *)(i + 16) & 0x4000000) == 0
                        && (!v28 || *(_QWORD *)(i + 376) < *(_QWORD *)(v28 + 376)) )
                      {
                        v28 = i;
                        v46 = i;
                      }
                    }
                    if ( v28 )
                      *((_QWORD *)a4 + 18) = (MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v28 + 376)) / 10000LL;
                    else
                      *((_QWORD *)a4 + 18) = 0LL;
                    ExReleaseResourceLite(*(PERESOURCE *)(v9 + 160));
                    v43 = 0;
                    KeWaitForSingleObject(*(PVOID *)(v9 + 544), Executive, 0, 0, 0LL);
                    v42 = 1;
                    *((_QWORD *)a4 + 5) = *(_QWORD *)(v9 + 536);
                    KeReleaseMutex(*(PRKMUTEX *)(v9 + 544), 0);
                    v42 = 0;
                    *a4 = 176;
                    v30 = ZwQueryInformationTransactionManager(
                            *(HANDLE *)(v9 + 664),
                            TransactionManagerLogPathInformation,
                            &TransactionManagerInformation,
                            8u,
                            &ReturnLength);
                    InformationTransactionManager = v30;
                    LogFileInformation = -2147483643;
                    if ( v30 >= 0 || v30 == -2147483643 || v30 == -1073741789 )
                    {
                      v31 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ReturnLength, 0x3066744Eu);
                      v38 = v31;
                      InformationTransactionManager = ZwQueryInformationTransactionManager(
                                                        *(HANDLE *)(v9 + 664),
                                                        TransactionManagerLogPathInformation,
                                                        v31,
                                                        ReturnLength,
                                                        0LL);
                      if ( InformationTransactionManager < 0
                        || (v32 = ReturnLength, v47 < (unsigned __int64)ReturnLength + 178) )
                      {
                        a4[42] = 0;
                        *a4 = ReturnLength + 178;
                        ReturnLength = 0;
                        InformationTransactionManager = -2147483643;
                      }
                      else
                      {
                        v33 = a4 + 44;
                        *a4 = ReturnLength + 176;
                        LogFileInformation = 0;
                        InformationTransactionManager = 0;
                        if ( *v31 < v32 )
                          v32 = *v31;
                        v34 = v32;
                        ReturnLength = v32;
                        memmove(v33, v31 + 1, v32);
                        *((_WORD *)v33 + (v34 >> 1)) = 0;
                        ReturnLength += 2;
                        a4[42] = 176;
                      }
                      ExFreePoolWithTag(v31, 0);
                      v35 = 0LL;
                      v38 = 0LL;
                      goto LABEL_128;
                    }
                    ReturnLength = 0;
                    LogFileInformation = 0;
                    InformationTransactionManager = 0;
LABEL_127:
                    v35 = v38;
LABEL_128:
                    if ( PoolWithTag )
                      ExFreePoolWithTag(PoolWithTag, 0);
                    if ( v35 )
                      ExFreePoolWithTag(v35, 0);
                    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 912LL));
                    *v48 = ReturnLength + 176;
                    return (unsigned int)LogFileInformation;
                  }
                  if ( !NtfsStatusDebugFlags
                    || (unsigned int)LogFileInformation >= 0xFFFFFFED
                    || LogFileInformation == -1073741802
                    || LogFileInformation == -1073741807
                    || (unsigned int)(LogFileInformation + 2147483643) <= 1
                    || LogFileInformation == -1073741608 )
                  {
                    goto LABEL_127;
                  }
                  v22 = 2689239;
                }
                else
                {
                  if ( !NtfsStatusDebugFlags
                    || (unsigned int)LogFileInformation >= 0xFFFFFFED
                    || LogFileInformation == -1073741802
                    || LogFileInformation == -1073741807
                    || (unsigned int)(LogFileInformation + 2147483643) <= 1
                    || LogFileInformation == -1073741608 )
                  {
                    goto LABEL_127;
                  }
                  v22 = 2689199;
                }
              }
              else
              {
                if ( !NtfsStatusDebugFlags
                  || (unsigned int)LogFileInformation >= 0xFFFFFFED
                  || LogFileInformation == -1073741802
                  || LogFileInformation == -1073741807
                  || (unsigned int)(LogFileInformation + 2147483643) <= 1
                  || LogFileInformation == -1073741608 )
                {
                  goto LABEL_127;
                }
                v22 = 2689148;
              }
            }
            else
            {
              if ( !NtfsStatusDebugFlags
                || (unsigned int)LogFileInformation >= 0xFFFFFFED
                || LogFileInformation == -1073741802
                || LogFileInformation == -1073741807
                || (unsigned int)(LogFileInformation + 2147483643) <= 1
                || LogFileInformation == -1073741608 )
              {
                goto LABEL_127;
              }
              v22 = 2689088;
            }
          }
          else
          {
            if ( !NtfsStatusDebugFlags
              || (unsigned int)LogFileInformation >= 0xFFFFFFED
              || LogFileInformation == -1073741802
              || LogFileInformation == -1073741807
              || (unsigned int)(LogFileInformation + 2147483643) <= 1
              || LogFileInformation == -1073741608 )
            {
              goto LABEL_127;
            }
            v22 = 2688999;
          }
        }
        else
        {
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v21 >= 0xFFFFFFED
            || v21 == -1073741802
            || v21 == -1073741807
            || (unsigned int)(v21 + 2147483643) <= 1
            || v21 == -1073741608 )
          {
            goto LABEL_127;
          }
          v22 = 2688981;
        }
        NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, v22);
        goto LABEL_127;
      }
      v15 = 1;
    }
    a4[19] = v15;
    goto LABEL_15;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x290761u);
  return 3221225507LL;
}
