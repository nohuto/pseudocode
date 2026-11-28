/*
 * XREFs of TxfFsctlQueryRmInformation @ 0x1C01BBF84
 * Callers:
 *     TxfFsctl @ 0x1C01B92B8 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C0043664 (NtfsAcquireSharedVcbMounted.c)
 *     TxfReadRmRootFlags @ 0x1C0114B1C (TxfReadRmRootFlags.c)
 */

__int64 __fastcall TxfFsctlQueryRmInformation(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  size_t v6; // rdi
  _DWORD *v9; // r12
  __int64 v10; // r15
  struct _CLFS_MGMT_POLICY *PoolWithTag; // r13
  NTSTATUS LogFileInformation; // r14d
  __int64 v13; // r8
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  ULONG Containers; // eax
  ULONG v18; // eax
  ULONG v19; // eax
  __int64 v20; // rdx
  __int64 i; // rcx
  NTSTATUS v22; // eax
  ULONG *v23; // r12
  ULONG v24; // edx
  unsigned __int64 v25; // rbx
  ULONG Size; // [rsp+30h] [rbp-138h] BYREF
  NTSTATUS Size_4; // [rsp+34h] [rbp-134h]
  ULONG ReturnLength; // [rsp+38h] [rbp-130h] BYREF
  PVOID P; // [rsp+40h] [rbp-128h]
  int v31; // [rsp+48h] [rbp-120h]
  int v32; // [rsp+4Ch] [rbp-11Ch]
  unsigned int v33; // [rsp+50h] [rbp-118h] BYREF
  PVOID v34; // [rsp+58h] [rbp-110h]
  unsigned int v35; // [rsp+60h] [rbp-108h]
  __int64 v36; // [rsp+68h] [rbp-100h]
  ULONG pcbInfoBuffer; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v38; // [rsp+78h] [rbp-F0h]
  __int64 v39; // [rsp+80h] [rbp-E8h]
  _DWORD *v40; // [rsp+88h] [rbp-E0h]
  _BYTE TransactionManagerInformation[16]; // [rsp+90h] [rbp-D8h] BYREF
  CLFS_INFORMATION pinfoBuffer; // [rsp+A0h] [rbp-C8h] BYREF

  v6 = a3;
  v35 = a3;
  v9 = a5;
  v40 = a5;
  v10 = *(_QWORD *)(a2 + 280);
  v36 = v10;
  pcbInfoBuffer = 120;
  v33 = 0;
  PoolWithTag = 0LL;
  P = 0LL;
  v34 = 0LL;
  ReturnLength = 0;
  v31 = 0;
  v32 = 0;
  if ( a4 && a3 >= 0xB0 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 912LL), 1u);
    if ( *(_QWORD *)(v10 + 496) )
    {
      memset(a4, 0, v6);
      v14 = *(_DWORD *)(v10 + 132);
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            if ( v16 == 1 )
              a4[19] = 3;
          }
          else
          {
            a4[19] = 2;
          }
        }
        else
        {
          a4[19] = 1;
        }
      }
      else
      {
        a4[19] = 0;
      }
      NtfsAcquireSharedVcbMounted(a1, *(_QWORD *)(a2 + 88), v13);
      NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
      TxfReadRmRootFlags(a1, a2, &v33);
      NtfsReleaseFcb(a1, a2);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2176LL));
      if ( (v33 & 0x200000) != 0 )
        a4[17] |= 0x4000u;
      else
        a4[17] |= 0x8000u;
      if ( (*(_DWORD *)(v10 + 128) & 0x40000) != 0 )
        a4[17] |= 0x20000u;
      else
        a4[17] |= 0x10000u;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      LogFileInformation = ClfsFlushBuffers(*(PVOID *)(v10 + 512));
      Size_4 = LogFileInformation;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( LogFileInformation >= 0 )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v10 + 496), &pinfoBuffer, &pcbInfoBuffer);
        Size_4 = LogFileInformation;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( LogFileInformation >= 0 )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v10 + 472));
          *((_QWORD *)a4 + 2) = _InterlockedCompareExchange64(
                                  (volatile signed __int64 *)(v10 + 464),
                                  NtfsLarge0.QuadPart,
                                  NtfsLarge0.QuadPart);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v10 + 472));
          *((_QWORD *)a4 + 3) = pinfoBuffer.MinArchiveTailLsn.ullOffset;
          *((_QWORD *)a4 + 1) = pinfoBuffer.BaseLsn.ullOffset;
          if ( v10 == *(_QWORD *)(*(_QWORD *)(v10 + 16) + 6312LL) || (*(_DWORD *)(v10 + 128) & 0x10) == 0 )
            *((_WORD *)a4 + 36) = 1;
          else
            *((_WORD *)a4 + 36) = 2;
          a4[12] = pinfoBuffer.TotalContainers;
          Size = 24;
          PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x18uLL, 0x3066744Eu);
          P = PoolWithTag;
          memset(PoolWithTag, 0, sizeof(struct _CLFS_MGMT_POLICY));
          LogFileInformation = ClfsMgmtQueryPolicy(
                                 *(PLOG_FILE_OBJECT *)(v10 + 496),
                                 ClfsMgmtPolicyMaximumSize,
                                 PoolWithTag,
                                 &Size);
          Size_4 = LogFileInformation;
          if ( LogFileInformation == -1073741789 )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
            PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, Size, 0x3066744Eu);
            P = PoolWithTag;
            memset(PoolWithTag, 0, Size);
            LogFileInformation = ClfsMgmtQueryPolicy(
                                   *(PLOG_FILE_OBJECT *)(v10 + 496),
                                   ClfsMgmtPolicyMaximumSize,
                                   PoolWithTag,
                                   &Size);
            Size_4 = LogFileInformation;
          }
          if ( LogFileInformation < 0 )
          {
            if ( LogFileInformation == -1072037867 )
            {
              a4[17] |= 0x80u;
              a4[13] = 0;
              LogFileInformation = 0;
              Size_4 = 0;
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
            P = 0LL;
            Size = 24;
            PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x18uLL, 0x3066744Eu);
            P = PoolWithTag;
            memset(PoolWithTag, 0, Size);
            LogFileInformation = ClfsMgmtQueryPolicy(
                                   *(PLOG_FILE_OBJECT *)(v10 + 496),
                                   ClfsMgmtPolicyMinimumSize,
                                   PoolWithTag,
                                   &Size);
            Size_4 = LogFileInformation;
            if ( LogFileInformation == -1073741789 )
            {
              ExFreePoolWithTag(PoolWithTag, 0);
              PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, Size, 0x3066744Eu);
              P = PoolWithTag;
              memset(PoolWithTag, 0, Size);
              LogFileInformation = ClfsMgmtQueryPolicy(
                                     *(PLOG_FILE_OBJECT *)(v10 + 496),
                                     ClfsMgmtPolicyMinimumSize,
                                     PoolWithTag,
                                     &Size);
              Size_4 = LogFileInformation;
            }
            if ( LogFileInformation < 0 )
            {
              if ( LogFileInformation == -1072037867 )
              {
                a4[17] |= 0x100u;
                a4[14] = 0;
                LogFileInformation = 0;
                Size_4 = 0;
              }
            }
            else
            {
              v18 = PoolWithTag->PolicyParameters.MaximumSize.Containers;
              if ( v18 == -1 )
              {
                a4[17] |= 0x100u;
                a4[14] = 0;
              }
              else
              {
                a4[14] = v18;
              }
            }
            if ( LogFileInformation >= 0 )
            {
              ExFreePoolWithTag(PoolWithTag, 0);
              P = 0LL;
              Size = 24;
              PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x18uLL, 0x3066744Eu);
              P = PoolWithTag;
              memset(PoolWithTag, 0, Size);
              LogFileInformation = ClfsMgmtQueryPolicy(
                                     *(PLOG_FILE_OBJECT *)(v10 + 496),
                                     ClfsMgmtPolicyAutoShrink,
                                     PoolWithTag,
                                     &Size);
              Size_4 = LogFileInformation;
              if ( LogFileInformation == -1073741789 )
              {
                ExFreePoolWithTag(PoolWithTag, 0);
                PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, Size, 0x3066744Eu);
                P = PoolWithTag;
                memset(PoolWithTag, 0, Size);
                LogFileInformation = ClfsMgmtQueryPolicy(
                                       *(PLOG_FILE_OBJECT *)(v10 + 496),
                                       ClfsMgmtPolicyAutoShrink,
                                       PoolWithTag,
                                       &Size);
                Size_4 = LogFileInformation;
              }
              if ( LogFileInformation < 0 )
              {
                if ( LogFileInformation == -1072037867 )
                {
                  a4[16] = 0;
                  LogFileInformation = 0;
                  Size_4 = 0;
                }
              }
              else
              {
                a4[16] = PoolWithTag->PolicyParameters.MaximumSize.Containers;
              }
              if ( LogFileInformation >= 0 )
              {
                ExFreePoolWithTag(PoolWithTag, 0);
                P = 0LL;
                *((_QWORD *)a4 + 4) = pinfoBuffer.TotalAvailable / pinfoBuffer.TotalContainers;
                Size = 24;
                PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x18uLL, 0x3066744Eu);
                P = PoolWithTag;
                memset(PoolWithTag, 0, Size);
                LogFileInformation = ClfsMgmtQueryPolicy(
                                       *(PLOG_FILE_OBJECT *)(v10 + 496),
                                       ClfsMgmtPolicyGrowthRate,
                                       PoolWithTag,
                                       &Size);
                Size_4 = LogFileInformation;
                if ( LogFileInformation == -1073741789 )
                {
                  ExFreePoolWithTag(PoolWithTag, 0);
                  PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, Size, 0x3066744Eu);
                  P = PoolWithTag;
                  memset(PoolWithTag, 0, Size);
                  LogFileInformation = ClfsMgmtQueryPolicy(
                                         *(PLOG_FILE_OBJECT *)(v10 + 496),
                                         ClfsMgmtPolicyGrowthRate,
                                         PoolWithTag,
                                         &Size);
                  Size_4 = LogFileInformation;
                }
                if ( LogFileInformation >= 0 )
                {
                  v19 = PoolWithTag->PolicyParameters.MaximumSize.Containers;
                  if ( v19 )
                  {
                    a4[15] = v19;
                    a4[17] |= 0x10u;
                  }
                  else
                  {
                    a4[15] = PoolWithTag->PolicyParameters.GrowthRate.RelativeGrowthPercentage;
                    a4[17] |= 0x20u;
                  }
                  ExFreePoolWithTag(PoolWithTag, 0);
                  PoolWithTag = 0LL;
                  P = 0LL;
                  *((_QWORD *)a4 + 10) = pinfoBuffer.TotalAvailable;
                  *((_QWORD *)a4 + 11) = pinfoBuffer.CurrentAvailable;
                  *(_OWORD *)(a4 + 38) = *(_OWORD *)(v10 + 672);
                  *((_QWORD *)a4 + 12) = (unsigned int)(*(_DWORD *)(v10 + 320) << 12);
                  *((_QWORD *)a4 + 13) = (unsigned int)((*(_DWORD *)(v10 + 320) - *(_DWORD *)(v10 + 300)) << 12);
                  *((_QWORD *)a4 + 14) = *(unsigned int *)(v10 + 236);
                  *((_QWORD *)a4 + 17) = *(_QWORD *)(v10 + 256);
                  *((_QWORD *)a4 + 15) = *(_QWORD *)(v10 + 264);
                  *((_QWORD *)a4 + 16) = *(_QWORD *)(v10 + 272);
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 160), 1u);
                  v32 = 1;
                  v20 = 0LL;
                  v38 = 0LL;
                  for ( i = *(_QWORD *)(v10 + 152); i; i = *(_QWORD *)(i + 104) )
                  {
                    if ( *(_QWORD *)(i + 232)
                      && (*(_DWORD *)(i + 16) & 0x4000000) == 0
                      && (!v20 || *(_QWORD *)(i + 376) < *(_QWORD *)(v20 + 376)) )
                    {
                      v20 = i;
                      v38 = i;
                    }
                  }
                  if ( v20 )
                  {
                    v39 = MEMORY[0xFFFFF78000000014];
                    *((_QWORD *)a4 + 18) = (MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v38 + 376)) / 10000LL;
                    PoolWithTag = (struct _CLFS_MGMT_POLICY *)P;
                  }
                  else
                  {
                    *((_QWORD *)a4 + 18) = 0LL;
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 160));
                  v32 = 0;
                  KeWaitForSingleObject(*(PVOID *)(v10 + 544), Executive, 0, 0, 0LL);
                  v31 = 1;
                  *((_QWORD *)a4 + 5) = *(_QWORD *)(v10 + 536);
                  KeReleaseMutex(*(PRKMUTEX *)(v10 + 544), 0);
                  v31 = 0;
                  *a4 = 176;
                  v22 = ZwQueryInformationTransactionManager(
                          *(HANDLE *)(v10 + 664),
                          TransactionManagerLogPathInformation,
                          TransactionManagerInformation,
                          8u,
                          &ReturnLength);
                  Size_4 = v22;
                  LogFileInformation = -2147483643;
                  if ( v22 >= 0 || v22 == -2147483643 || v22 == -1073741789 )
                  {
                    v23 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)17, ReturnLength, 0x3066744Eu);
                    v34 = v23;
                    Size_4 = ZwQueryInformationTransactionManager(
                               *(HANDLE *)(v10 + 664),
                               TransactionManagerLogPathInformation,
                               v23,
                               ReturnLength,
                               0LL);
                    if ( Size_4 < 0 || (v24 = ReturnLength, v35 < (unsigned __int64)ReturnLength + 178) )
                    {
                      a4[42] = 0;
                      *a4 = ReturnLength + 178;
                      ReturnLength = 0;
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 2689384);
                      Size_4 = -2147483643;
                      PoolWithTag = (struct _CLFS_MGMT_POLICY *)P;
                      v23 = (ULONG *)v34;
                    }
                    else
                    {
                      *a4 = ReturnLength + 176;
                      LogFileInformation = 0;
                      Size_4 = 0;
                      if ( *v23 < v24 )
                        v24 = *v23;
                      ReturnLength = v24;
                      v25 = v24;
                      memmove(a4 + 44, v23 + 1, v24);
                      *((_WORD *)a4 + (v25 >> 1) + 88) = 0;
                      ReturnLength += 2;
                      a4[42] = 176;
                    }
                    ExFreePoolWithTag(v23, 0);
                    v34 = 0LL;
                    v9 = v40;
                  }
                  else
                  {
                    ReturnLength = 0;
                    LogFileInformation = 0;
                    Size_4 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      LogFileInformation = -1072103419;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 2688850);
      Size_4 = -1072103419;
      PoolWithTag = (struct _CLFS_MGMT_POLICY *)P;
    }
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v34 )
      ExFreePoolWithTag(v34, 0);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 912LL));
    *v9 = ReturnLength + 176;
    return (unsigned int)LogFileInformation;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 2688830);
    return 3221225507LL;
  }
}
