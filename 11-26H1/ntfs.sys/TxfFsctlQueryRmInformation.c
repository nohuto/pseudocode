/*
 * XREFs of TxfFsctlQueryRmInformation
 * Callers:
 *     TxfFsctl
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcbMounted
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfReadTxfDataAttribute
 */

__int64 __fastcall TxfFsctlQueryRmInformation(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  size_t v6; // r12
  __int64 v9; // r15
  int v10; // esi
  _CLFS_MGMT_POLICY *PoolWithTag; // r13
  NTSTATUS LogFileInformation; // esi
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  NTSTATUS v20; // eax
  unsigned int v21; // r8d
  int v22; // eax
  ULONG Containers; // eax
  ULONG v24; // eax
  ULONG v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  __int64 i; // rcx
  NTSTATUS v29; // eax
  ULONG *v30; // r12
  ULONG v31; // ecx
  _DWORD *v32; // rdi
  unsigned __int64 v33; // rbx
  ULONG *v34; // rbx
  size_t Size; // [rsp+30h] [rbp-158h] BYREF
  ULONG *v37; // [rsp+38h] [rbp-150h]
  NTSTATUS InformationTransactionManager; // [rsp+40h] [rbp-148h]
  ULONG ReturnLength; // [rsp+44h] [rbp-144h] BYREF
  _CLFS_MGMT_POLICY *v40; // [rsp+48h] [rbp-140h]
  int v41; // [rsp+50h] [rbp-138h]
  int v42; // [rsp+54h] [rbp-134h]
  ULONG pcbInfoBuffer; // [rsp+58h] [rbp-130h] BYREF
  __int64 v44; // [rsp+60h] [rbp-128h]
  __int64 v45; // [rsp+68h] [rbp-120h]
  unsigned __int64 v46; // [rsp+70h] [rbp-118h]
  _DWORD *v47; // [rsp+78h] [rbp-110h]
  _OWORD v48[3]; // [rsp+80h] [rbp-108h] BYREF
  __int64 v49; // [rsp+B0h] [rbp-D8h]
  __int64 TransactionManagerInformation; // [rsp+B8h] [rbp-D0h] BYREF
  CLFS_INFORMATION pinfoBuffer; // [rsp+C0h] [rbp-C8h] BYREF

  v6 = a3;
  v47 = a5;
  v9 = *(_QWORD *)(a2 + 320);
  v44 = v9;
  memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  pcbInfoBuffer = 120;
  v10 = 0;
  PoolWithTag = 0LL;
  v40 = 0LL;
  LODWORD(Size) = 0;
  v37 = 0LL;
  TransactionManagerInformation = 0LL;
  ReturnLength = 0;
  v41 = 0;
  v42 = 0;
  if ( a4 && (unsigned int)v6 >= 0xB0 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 912LL), 1u);
    if ( !*(_QWORD *)(v9 + 496) )
    {
      LogFileInformation = STATUS_RM_NOT_ACTIVE;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x290775u);
      }
      InformationTransactionManager = STATUS_RM_NOT_ACTIVE;
      goto LABEL_127;
    }
    v46 = v6;
    memset(a4, 0, v6);
    v13 = *(_DWORD *)(v9 + 132);
    v14 = 0;
    if ( v13 )
    {
      v15 = v13 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 == 1 )
          {
            a4[19] = 3;
          }
        }
        else
        {
          a4[19] = 2;
        }
LABEL_15:
        NtfsAcquireSharedVcbMounted(a1, *(_QWORD *)(a2 + 96));
        NtfsAcquireSharedFcb((GUID *)a1, a2, 0LL, 0);
        memset(v48, 0, sizeof(v48));
        v49 = 0LL;
        if ( TxfReadTxfDataAttribute(a1, a2, (__int64)v48) )
        {
          v10 = v49 & 0xFFF00000;
        }
        NtfsReleaseFcbEx(a1, a2, 0);
        NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 96));
        v17 = a4[17];
        if ( (v10 & 0x200000) != 0 )
        {
          v18 = v17 | 0x4000;
        }
        else
        {
          v18 = v17 | 0x8000;
        }
        a4[17] = v18;
        if ( (*(_DWORD *)(v9 + 128) & 0x40000) != 0 )
        {
          v19 = v18 | 0x20000;
        }
        else
        {
          v19 = v18 | 0x10000;
        }
        a4[17] = v19;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v20 = ClfsFlushBuffers(*(PVOID *)(v9 + 512));
        LogFileInformation = v20;
        InformationTransactionManager = v20;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v20 >= 0 )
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
            *((_QWORD *)a4 + 3) = pinfoBuffer.MinArchiveTailLsn.Internal;
            *((_QWORD *)a4 + 1) = pinfoBuffer.BaseLsn.Internal;
            if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 16) + 6248LL) )
            {
              v22 = 0;
            }
            else
            {
              v22 = *(_DWORD *)(v9 + 128) & 0x10;
            }
            if ( v22 )
            {
              *((_WORD *)a4 + 36) = 2;
            }
            else
            {
              *((_WORD *)a4 + 36) = 1;
            }
            a4[12] = pinfoBuffer.TotalContainers;
            LODWORD(Size) = 24;
            PoolWithTag = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, '0ftN');
            v40 = PoolWithTag;
            memset(PoolWithTag, 0, sizeof(_CLFS_MGMT_POLICY));
            LogFileInformation = ClfsMgmtQueryPolicy(
                                   *(PLOG_FILE_OBJECT *)(v9 + 496),
                                   ClfsMgmtPolicyMaximumSize,
                                   PoolWithTag,
                                   (PULONG)&Size);
            InformationTransactionManager = LogFileInformation;
            if ( LogFileInformation == STATUS_BUFFER_TOO_SMALL )
            {
              ExFreePoolWithTag(PoolWithTag, 0);
              PoolWithTag = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                   (POOL_TYPE)(PoolType | 0x10),
                                                   (unsigned int)Size,
                                                   '0ftN');
              v40 = PoolWithTag;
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
              if ( LogFileInformation == STATUS_LOG_POLICY_NOT_INSTALLED )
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
              v40 = 0LL;
              LODWORD(Size) = 24;
              PoolWithTag = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, '0ftN');
              v40 = PoolWithTag;
              memset(PoolWithTag, 0, (unsigned int)Size);
              LogFileInformation = ClfsMgmtQueryPolicy(
                                     *(PLOG_FILE_OBJECT *)(v9 + 496),
                                     ClfsMgmtPolicyMinimumSize,
                                     PoolWithTag,
                                     (PULONG)&Size);
              InformationTransactionManager = LogFileInformation;
              if ( LogFileInformation == STATUS_BUFFER_TOO_SMALL )
              {
                ExFreePoolWithTag(PoolWithTag, 0);
                PoolWithTag = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                     (POOL_TYPE)(PoolType | 0x10),
                                                     (unsigned int)Size,
                                                     '0ftN');
                v40 = PoolWithTag;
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
                if ( LogFileInformation == STATUS_LOG_POLICY_NOT_INSTALLED )
                {
                  a4[17] |= 0x100u;
                  a4[14] = 0;
                  LogFileInformation = 0;
                  InformationTransactionManager = 0;
                }
              }
              else
              {
                v24 = PoolWithTag->PolicyParameters.MaximumSize.Containers;
                if ( v24 == -1 )
                {
                  a4[17] |= 0x100u;
                  a4[14] = 0;
                }
                else
                {
                  a4[14] = v24;
                }
              }
              if ( LogFileInformation >= 0 )
              {
                ExFreePoolWithTag(PoolWithTag, 0);
                v40 = 0LL;
                LODWORD(Size) = 24;
                PoolWithTag = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, '0ftN');
                v40 = PoolWithTag;
                memset(PoolWithTag, 0, (unsigned int)Size);
                LogFileInformation = ClfsMgmtQueryPolicy(
                                       *(PLOG_FILE_OBJECT *)(v9 + 496),
                                       ClfsMgmtPolicyAutoShrink,
                                       PoolWithTag,
                                       (PULONG)&Size);
                InformationTransactionManager = LogFileInformation;
                if ( LogFileInformation == STATUS_BUFFER_TOO_SMALL )
                {
                  ExFreePoolWithTag(PoolWithTag, 0);
                  PoolWithTag = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                       (POOL_TYPE)(PoolType | 0x10),
                                                       (unsigned int)Size,
                                                       '0ftN');
                  v40 = PoolWithTag;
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
                  if ( LogFileInformation == STATUS_LOG_POLICY_NOT_INSTALLED )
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
                  v40 = 0LL;
                  *((_QWORD *)a4 + 4) = pinfoBuffer.TotalAvailable / pinfoBuffer.TotalContainers;
                  LODWORD(Size) = 24;
                  PoolWithTag = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                       (POOL_TYPE)(PoolType | 0x10),
                                                       0x18uLL,
                                                       '0ftN');
                  v40 = PoolWithTag;
                  memset(PoolWithTag, 0, (unsigned int)Size);
                  LogFileInformation = ClfsMgmtQueryPolicy(
                                         *(PLOG_FILE_OBJECT *)(v9 + 496),
                                         ClfsMgmtPolicyGrowthRate,
                                         PoolWithTag,
                                         (PULONG)&Size);
                  InformationTransactionManager = LogFileInformation;
                  if ( LogFileInformation == STATUS_BUFFER_TOO_SMALL )
                  {
                    ExFreePoolWithTag(PoolWithTag, 0);
                    PoolWithTag = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                         (POOL_TYPE)(PoolType | 0x10),
                                                         (unsigned int)Size,
                                                         '0ftN');
                    v40 = PoolWithTag;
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
                    v25 = PoolWithTag->PolicyParameters.MaximumSize.Containers;
                    if ( v25 )
                    {
                      a4[15] = v25;
                      v26 = a4[17] | 0x10;
                    }
                    else
                    {
                      a4[15] = PoolWithTag->PolicyParameters.GrowthRate.RelativeGrowthPercentage;
                      v26 = a4[17] | 0x20;
                    }
                    a4[17] = v26;
                    ExFreePoolWithTag(PoolWithTag, 0);
                    PoolWithTag = 0LL;
                    v40 = 0LL;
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
                    v42 = 1;
                    v27 = 0LL;
                    v45 = 0LL;
                    for ( i = *(_QWORD *)(v9 + 152); i; i = *(_QWORD *)(i + 104) )
                    {
                      if ( *(_QWORD *)(i + 232)
                        && (*(_DWORD *)(i + 16) & 0x4000000) == 0
                        && (!v27 || *(_QWORD *)(i + 376) < *(_QWORD *)(v27 + 376)) )
                      {
                        v27 = i;
                        v45 = i;
                      }
                    }
                    if ( v27 )
                    {
                      *((_QWORD *)a4 + 18) = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v27 + 376))
                                           / 10000LL;
                    }
                    else
                    {
                      *((_QWORD *)a4 + 18) = 0LL;
                    }
                    ExReleaseResourceLite(*(PERESOURCE *)(v9 + 160));
                    v42 = 0;
                    KeWaitForSingleObject(*(PVOID *)(v9 + 544), Executive, 0, 0, 0LL);
                    v41 = 1;
                    *((_QWORD *)a4 + 5) = *(_QWORD *)(v9 + 536);
                    KeReleaseMutex(*(PRKMUTEX *)(v9 + 544), 0);
                    v41 = 0;
                    *a4 = 176;
                    v29 = ZwQueryInformationTransactionManager(
                            *(HANDLE *)(v9 + 664),
                            TransactionManagerLogPathInformation,
                            &TransactionManagerInformation,
                            8u,
                            &ReturnLength);
                    InformationTransactionManager = v29;
                    LogFileInformation = STATUS_BUFFER_OVERFLOW;
                    if ( v29 >= 0 || v29 == STATUS_BUFFER_OVERFLOW || v29 == STATUS_BUFFER_TOO_SMALL )
                    {
                      v30 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ReturnLength, '0ftN');
                      v37 = v30;
                      InformationTransactionManager = ZwQueryInformationTransactionManager(
                                                        *(HANDLE *)(v9 + 664),
                                                        TransactionManagerLogPathInformation,
                                                        v30,
                                                        ReturnLength,
                                                        0LL);
                      if ( InformationTransactionManager < 0
                        || (v31 = ReturnLength, v46 < (unsigned __int64)ReturnLength + 178) )
                      {
                        a4[42] = 0;
                        *a4 = ReturnLength + 178;
                        ReturnLength = 0;
                        InformationTransactionManager = STATUS_BUFFER_OVERFLOW;
                      }
                      else
                      {
                        v32 = a4 + 44;
                        *a4 = ReturnLength + 176;
                        LogFileInformation = 0;
                        InformationTransactionManager = 0;
                        if ( *v30 < v31 )
                        {
                          v31 = *v30;
                        }
                        v33 = v31;
                        ReturnLength = v31;
                        memmove(v32, v30 + 1, v31);
                        *((_WORD *)v32 + (v33 >> 1)) = 0;
                        ReturnLength += 2;
                        a4[42] = 176;
                      }
                      ExFreePoolWithTag(v30, 0);
                      v34 = 0LL;
                      v37 = 0LL;
                      goto LABEL_128;
                    }
                    ReturnLength = 0;
                    LogFileInformation = 0;
                    InformationTransactionManager = 0;
LABEL_127:
                    v34 = v37;
LABEL_128:
                    if ( PoolWithTag )
                    {
                      ExFreePoolWithTag(PoolWithTag, 0);
                    }
                    if ( v34 )
                    {
                      ExFreePoolWithTag(v34, 0);
                    }
                    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 912LL));
                    *v47 = ReturnLength + 176;
                    return (unsigned int)LogFileInformation;
                  }
                  if ( !NtfsStatusDebugFlags
                    || (unsigned int)LogFileInformation >= 0xFFFFFFED
                    || LogFileInformation == STATUS_MORE_PROCESSING_REQUIRED
                    || LogFileInformation == STATUS_END_OF_FILE
                    || (unsigned int)(LogFileInformation + 2147483643) <= 1
                    || LogFileInformation == STATUS_CANT_WAIT )
                  {
                    goto LABEL_127;
                  }
                  v21 = 2689239;
                }
                else
                {
                  if ( !NtfsStatusDebugFlags
                    || (unsigned int)LogFileInformation >= 0xFFFFFFED
                    || LogFileInformation == STATUS_MORE_PROCESSING_REQUIRED
                    || LogFileInformation == STATUS_END_OF_FILE
                    || (unsigned int)(LogFileInformation + 2147483643) <= 1
                    || LogFileInformation == STATUS_CANT_WAIT )
                  {
                    goto LABEL_127;
                  }
                  v21 = 2689199;
                }
              }
              else
              {
                if ( !NtfsStatusDebugFlags
                  || (unsigned int)LogFileInformation >= 0xFFFFFFED
                  || LogFileInformation == STATUS_MORE_PROCESSING_REQUIRED
                  || LogFileInformation == STATUS_END_OF_FILE
                  || (unsigned int)(LogFileInformation + 2147483643) <= 1
                  || LogFileInformation == STATUS_CANT_WAIT )
                {
                  goto LABEL_127;
                }
                v21 = 2689148;
              }
            }
            else
            {
              if ( !NtfsStatusDebugFlags
                || (unsigned int)LogFileInformation >= 0xFFFFFFED
                || LogFileInformation == STATUS_MORE_PROCESSING_REQUIRED
                || LogFileInformation == STATUS_END_OF_FILE
                || (unsigned int)(LogFileInformation + 2147483643) <= 1
                || LogFileInformation == STATUS_CANT_WAIT )
              {
                goto LABEL_127;
              }
              v21 = 2689088;
            }
          }
          else
          {
            if ( !NtfsStatusDebugFlags
              || (unsigned int)LogFileInformation >= 0xFFFFFFED
              || LogFileInformation == STATUS_MORE_PROCESSING_REQUIRED
              || LogFileInformation == STATUS_END_OF_FILE
              || (unsigned int)(LogFileInformation + 2147483643) <= 1
              || LogFileInformation == STATUS_CANT_WAIT )
            {
              goto LABEL_127;
            }
            v21 = 2688999;
          }
        }
        else
        {
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v20 >= 0xFFFFFFED
            || v20 == STATUS_MORE_PROCESSING_REQUIRED
            || v20 == STATUS_END_OF_FILE
            || (unsigned int)(v20 + 2147483643) <= 1
            || v20 == STATUS_CANT_WAIT )
          {
            goto LABEL_127;
          }
          v21 = 2688981;
        }
        NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, v21);
        goto LABEL_127;
      }
      v14 = 1;
    }
    a4[19] = v14;
    goto LABEL_15;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x290761u);
  }
  return 3221225507LL;
}
