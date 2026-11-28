/*
 * XREFs of NtfsAddToMatchingDeallocatedClusters @ 0x14026E524
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x14020D260 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pdq_EtwWriteTransfer @ 0x14004FEA0 (McTemplateU0pdq_EtwWriteTransfer.c)
 *     McTemplateU0qpii_EtwWriteTransfer @ 0x14004FF2C (McTemplateU0qpii_EtwWriteTransfer.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1402380A8 (NtfsAllocateDeallocatedClusters.c)
 *     FsLibGetNextExtent @ 0x14025B18C (FsLibGetNextExtent.c)
 */

__int64 __fastcall NtfsAddToMatchingDeallocatedClusters(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        char a5,
        int a6)
{
  _DWORD *v6; // rbx
  __int64 *v7; // rsi
  char *v10; // rdi
  __int64 *v11; // rcx
  __int64 v12; // r14
  int v13; // esi
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  char **v19; // rax
  LONGLONG v20; // r12
  LONGLONG v21; // r14
  NTSTATUS v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  signed __int64 v25; // rcx
  signed __int64 v26; // rax
  __int64 v27; // rtt
  signed __int64 v28; // rax
  __int64 v29; // rtt
  char *DeallocatedClusters; // rax
  __int64 v31; // rcx
  char **v32; // rcx
  __int64 v33; // rcx
  LONGLONG Vbn; // [rsp+30h] [rbp-38h] BYREF
  char *v35; // [rsp+38h] [rbp-30h]
  __int64 *v36[5]; // [rsp+40h] [rbp-28h] BYREF
  ULONG v37; // [rsp+B0h] [rbp+48h]
  LONGLONG SectorCount; // [rsp+B8h] [rbp+50h] BYREF
  __int64 *v39; // [rsp+C0h] [rbp+58h]
  __int64 *v40; // [rsp+C8h] [rbp+60h]

  v40 = (__int64 *)a4;
  v39 = a3;
  v6 = (_DWORD *)(a1 + 16);
  v35 = 0LL;
  v36[2] = 0LL;
  v7 = (__int64 *)a4;
  v37 = 0;
  Vbn = 0LL;
  SectorCount = 0LL;
  v10 = 0LL;
  if ( (!a1 || (*v6 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000000LL) != 0 )
  {
    McTemplateU0pdq_EtwWriteTransfer(a1, a2, a4, a6, a5);
  }
  v11 = v7;
  if ( !a5 )
    v11 = v7 + 1;
  v12 = *v11;
  if ( *v11 != a2 + 1608 )
  {
    v13 = a6;
    while ( 1 )
    {
      v6 = (_DWORD *)(a1 + 16);
      v10 = (char *)v12;
      if ( (!a1 || (*v6 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer((__int64)v11, (__int64)&strucsup_c17647, v12, *(_DWORD *)(v12 + 56));
      }
      if ( *(_DWORD *)(v12 + 56) == v13 )
        break;
LABEL_21:
      if ( a5 )
        v12 = *(_QWORD *)v12;
      else
        v12 = *(_QWORD *)(v12 + 8);
      v10 = 0LL;
      if ( v12 == a2 + 1608 )
      {
LABEL_25:
        v7 = v40;
        goto LABEL_26;
      }
    }
    v37 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v12 + 16));
    if ( a1 )
    {
      if ( (*v6 & 0x100000) != 0 )
      {
LABEL_19:
        if ( v37 <= 0x200 )
          goto LABEL_25;
        v35 = (char *)v12;
        goto LABEL_21;
      }
      v6 = (_DWORD *)(a1 + 16);
    }
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000000LL) != 0 )
      McTemplateU0pd_EtwWriteTransfer((__int64)v11, (__int64)&strucsup_c17658, v12, v37);
    goto LABEL_19;
  }
LABEL_26:
  if ( (!a1 || (*v6 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000000LL) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer((__int64)v11, &strucsup_c17674, (__int64)v10);
  }
  if ( v10 )
  {
LABEL_47:
    v36[0] = v39;
    v36[1] = 0LL;
    while ( 1 )
    {
      if ( !FsLibGetNextExtent(v36, &Vbn, &SectorCount) )
        return 0LL;
      v20 = Vbn;
      v21 = SectorCount;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateU0qpii_EtwWriteTransfer(
          v33,
          &strucsup_c17724,
          (*((_DWORD *)v10 + 14) & 0x10) == 0,
          v10,
          Vbn,
          SectorCount);
      }
      v22 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(v10 + 16), v20, v20, v21);
      v23 = 0LL;
      v16 = v22;
      if ( v22 < 0 )
        break;
      *((_QWORD *)v10 + 6) += v21;
      *(_QWORD *)(a2 + 312) += v21;
      if ( (*((_DWORD *)v10 + 14) & 0x20) != 0 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
        v24 = v21 + *(_QWORD *)(a2 + 328);
        *(_QWORD *)(a2 + 328) = v24;
        if ( v24 > *(_QWORD *)(a2 + 8320) )
          *(_QWORD *)(a2 + 8320) = v24;
        v25 = *(_QWORD *)(a2 + 304) - (v24 >> 8) - *(_QWORD *)(a2 + 6368) - v24;
        if ( v25 <= 0 )
          v25 = 0LL;
        do
        {
          v26 = *(_QWORD *)(a2 + 8344);
          if ( v25 >= v26 )
            break;
          v27 = *(_QWORD *)(a2 + 8344);
        }
        while ( v27 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v25, v26) );
        do
        {
          v28 = *(_QWORD *)(a2 + 8352);
          if ( v25 <= v28 )
            break;
          v29 = *(_QWORD *)(a2 + 8352);
        }
        while ( v29 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v25, v28) );
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateU0qpii_EtwWriteTransfer(v23, &strucsup_c17753, (*((_DWORD *)v10 + 14) & 0x10) == 0, v10, v20, v21);
      }
      if ( ++v37 > 0x200 )
      {
        DeallocatedClusters = NtfsAllocateDeallocatedClusters(v23, a2);
        if ( DeallocatedClusters )
        {
          v10 = DeallocatedClusters;
          *((_DWORD *)DeallocatedClusters + 14) = a6;
          if ( a5 )
          {
            v31 = *v7;
            if ( *(__int64 **)(*v7 + 8) != v7 )
              goto LABEL_77;
            *(_QWORD *)DeallocatedClusters = v31;
            *((_QWORD *)DeallocatedClusters + 1) = v7;
            *(_QWORD *)(v31 + 8) = DeallocatedClusters;
            *v7 = (__int64)DeallocatedClusters;
          }
          else
          {
            v32 = (char **)v7[1];
            if ( *v32 != (char *)v7 )
              goto LABEL_77;
            *(_QWORD *)DeallocatedClusters = v7;
            *((_QWORD *)DeallocatedClusters + 1) = v32;
            *v32 = DeallocatedClusters;
            v7[1] = (__int64)DeallocatedClusters;
          }
        }
        v37 = 0;
      }
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)v22 < 0xFFFFFFED
      && v22 != -1073741802
      && (unsigned int)(v22 + 2147483643) > 1
      && v22 != -1073741807
      && v22 != -1073741608 )
    {
      v17 = 2245966;
      goto LABEL_39;
    }
    return v16;
  }
  v10 = NtfsAllocateDeallocatedClusters((__int64)v11, a2);
  if ( v10 )
  {
LABEL_34:
    *((_DWORD *)v10 + 14) = a6;
    if ( a5 )
    {
      v15 = *v7;
      if ( *(__int64 **)(*v7 + 8) == v7 )
      {
        *(_QWORD *)v10 = v15;
        *((_QWORD *)v10 + 1) = v7;
        *(_QWORD *)(v15 + 8) = v10;
        *v7 = (__int64)v10;
        goto LABEL_43;
      }
    }
    else
    {
      v19 = (char **)v7[1];
      if ( *v19 == (char *)v7 )
      {
        *(_QWORD *)v10 = v7;
        *((_QWORD *)v10 + 1) = v19;
        *v19 = v10;
        v7[1] = (__int64)v10;
LABEL_43:
        v37 = 0;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000000LL) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(v14, &strucsup_c17714);
        }
        goto LABEL_47;
      }
    }
LABEL_77:
    __fastfail(3u);
  }
  if ( v35 )
  {
    v10 = v35;
    goto LABEL_34;
  }
  v16 = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    v17 = 2245921;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
  }
  return v16;
}
