/*
 * XREFs of NtfsScanEntireBitmap @ 0x1C00B79A4
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 *     NtfsGatherAllocationInformation @ 0x1C00F9BF8 (NtfsGatherAllocationInformation.c)
 *     NtfsGetVolumeData @ 0x1C0103DF8 (NtfsGetVolumeData.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0129FA8 (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsAcquirePagingResourceShared @ 0x1C0004830 (NtfsAcquirePagingResourceShared.c)
 *     NtfsPerformPrefetch @ 0x1C0006C70 (NtfsPerformPrefetch.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C00B5114 (NtfsPositionCachedLcnByLength.c)
 *     NtfsMapStream @ 0x1C00B5F5C (NtfsMapStream.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00B6544 (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddCachedRun @ 0x1C00B8524 (NtfsAddCachedRun.c)
 *     NtfsDeviceIoControl @ 0x1C00DA7A4 (NtfsDeviceIoControl.c)
 *     NtfsReinitializeCachedRuns @ 0x1C01024B4 (NtfsReinitializeCachedRuns.c)
 */

int __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3)
{
  int v3; // r12d
  __int64 v5; // r13
  PVOID PoolWithTag; // r14
  signed __int64 v7; // rsi
  ULONG SizeOfBitMap; // edx
  __int64 v9; // rsi
  LONGLONG v10; // rsi
  ULONG v11; // r12d
  ULONG v12; // eax
  ULONG ClearRuns; // r12d
  unsigned __int16 j; // si
  __int64 v15; // rcx
  ULONG v16; // ecx
  unsigned int v17; // r12d
  char v18; // al
  ULONG v19; // r12d
  ULONG SetBits; // eax
  ULONG ClearBits; // r12d
  ULONG v22; // r12d
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r9
  ULONG v25; // r10d
  unsigned __int64 v26; // rax
  unsigned int v27; // eax
  ULONG v28; // eax
  ULONG v29; // r9d
  PULONG Buffer; // r10
  ULONG v31; // r8d
  ULONG k; // esi
  signed __int64 v33; // rax
  signed __int64 v34; // rax
  signed __int64 v35; // rcx
  int result; // eax
  char v37; // [rsp+50h] [rbp-308h]
  char v38; // [rsp+52h] [rbp-306h]
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-300h] BYREF
  unsigned __int16 v40[2]; // [rsp+68h] [rbp-2F0h] BYREF
  ULONG v41; // [rsp+6Ch] [rbp-2ECh]
  ULONG v42; // [rsp+70h] [rbp-2E8h]
  PVOID Bcb; // [rsp+78h] [rbp-2E0h] BYREF
  unsigned int v44; // [rsp+80h] [rbp-2D8h]
  PVOID v45; // [rsp+88h] [rbp-2D0h]
  unsigned int v46; // [rsp+90h] [rbp-2C8h]
  __int64 i; // [rsp+98h] [rbp-2C0h]
  signed __int64 v48; // [rsp+A0h] [rbp-2B8h]
  int v49; // [rsp+A8h] [rbp-2B0h]
  signed __int64 v50; // [rsp+B0h] [rbp-2A8h]
  __int64 v51; // [rsp+B8h] [rbp-2A0h]
  __int64 v52; // [rsp+C0h] [rbp-298h]
  _BYTE *v53; // [rsp+C8h] [rbp-290h]
  PULONG BitMapBuffer; // [rsp+D0h] [rbp-288h] BYREF
  _RTL_BITMAP v55; // [rsp+D8h] [rbp-280h] BYREF
  LONGLONG v56; // [rsp+F8h] [rbp-260h]
  _DWORD v57[2]; // [rsp+100h] [rbp-258h] BYREF
  LONGLONG v58; // [rsp+108h] [rbp-250h]
  _RTL_BITMAP_RUN RunArray[64]; // [rsp+110h] [rbp-248h] BYREF

  v3 = a3;
  v5 = a1;
  v51 = a1;
  v52 = a2;
  v44 = 0;
  v46 = 0;
  PoolWithTag = 0LL;
  v45 = 0LL;
  v7 = 0LL;
  v48 = 0LL;
  v50 = 0LL;
  Bcb = 0LL;
  if ( !a3 )
  {
    if ( (*(_DWORD *)(a2 + 5572) & 1) != 0 )
    {
      v37 = 1;
      if ( !KeAreAllApcsDisabled() )
        goto LABEL_4;
    }
    goto LABEL_33;
  }
  if ( *(__int64 *)(a2 + 1512) >= 1024 )
    goto LABEL_33;
  v18 = NtfsPositionCachedLcnByLength(a2, *(_QWORD *)(a2 + 4944), 0LL, 0LL, 1, v40);
  if ( !v18 )
  {
    a1 = v40[0];
    if ( v40[0] < *(_WORD *)(a2 + 4958) )
    {
      a1 = *(_QWORD *)(a2 + 4912);
      v18 = *(_WORD *)(a1 + 2LL * v40[0]) != 0xFFFF;
    }
    if ( !v18 )
    {
LABEL_33:
      v37 = 0;
LABEL_4:
      NtfsReinitializeCachedRuns(a1, a2 + 4904);
      *(_DWORD *)(v5 + 12) |= 0x800u;
      SizeOfBitMap = 0x8000;
      BitMapHeader.SizeOfBitMap = 0x8000;
      v9 = 0LL;
      for ( i = 0LL; ; i = v9 )
      {
        if ( v9 >= *(_QWORD *)(a2 + 280) )
        {
          *(_QWORD *)(a2 + 1512) = 0LL;
          *(_QWORD *)(a2 + 4944) = 0LL;
          v7 = v48;
          v3 = a3;
          goto LABEL_66;
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
          SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        }
        if ( !(v9 % (SizeOfBitMap << 8)) && NtfsAcquirePagingResourceShared(SizeOfBitMap << 8, *(_QWORD *)(a2 + 72), 0) )
        {
          NtfsPerformPrefetch(
            *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 72) + 264LL),
            (v9 / BitMapHeader.SizeOfBitMap) << 12,
            0x100000u);
          NtfsReleasePagingResourcePriv(v15, *(_QWORD *)(a2 + 72));
        }
        v10 = v9 & 0xFFFFFFFFFFFF8000uLL;
        v56 = v10;
        if ( *(_QWORD *)(a2 + 280) - v10 < 0x8000 )
          v11 = *(_DWORD *)(a2 + 280) - v10;
        else
          v11 = 0x8000;
        NtfsMapStream(v5, *(_QWORD *)(a2 + 72), (LARGE_INTEGER)(v10 >> 3), (v11 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v11);
        if ( !a3 )
        {
          v53 = 0LL;
          if ( (BitMapHeader.SizeOfBitMap & 7) != 0 )
          {
            v53 = (char *)BitMapHeader.Buffer + ((BitMapHeader.SizeOfBitMap + 7) >> 3) - 1;
            v38 = *v53 & byte_1C004F2B0[BitMapHeader.SizeOfBitMap & 7];
          }
          v12 = RtlNumberOfClearBits(&BitMapHeader);
          v48 += v12;
          v50 = v48;
          if ( *(_QWORD *)(a2 + 8104) && ((*(_DWORD *)(a2 + 8124) & 2) != 0 || *(_DWORD *)(a2 + 8096) == 1) )
          {
            v19 = 0;
            do
            {
              SetBits = RtlFindSetBits(&BitMapHeader, 1u, v19);
              v42 = SetBits;
              if ( SetBits == -1 || SetBits < v19 )
                break;
              ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
              if ( ClearBits == -1 || ClearBits < v42 )
                ClearBits = BitMapHeader.SizeOfBitMap;
              v22 = ClearBits - v42;
              v23 = (v10 + v42) << *(_BYTE *)(a2 + 472);
              v24 = *(_QWORD *)(a2 + 8144);
              v25 = v23 < v24
                  ? 0
                  : (*(_QWORD *)(a2 + 8144) != 0LL) + (unsigned int)((v23 - v24) / *(_QWORD *)(a2 + 8112));
              v26 = v22 * (unsigned __int64)*(unsigned int *)(a2 + 340) + v23 - 1;
              v27 = v26 < v24
                  ? 0
                  : (*(_QWORD *)(a2 + 8144) != 0LL) + (unsigned int)((v26 - v24) / *(_QWORD *)(a2 + 8112));
              RtlAreBitsSet((PRTL_BITMAP)(a2 + 8096), v25, v27 - v25 + 1);
              v19 = v42 + v22;
            }
            while ( v19 < BitMapHeader.SizeOfBitMap );
          }
          if ( v53 )
            *v53 |= v38;
        }
        NtfsAddRecentlyDeallocated(v5, a2, v10, &BitMapHeader);
        if ( v37 )
          break;
LABEL_18:
        ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
        if ( ClearRuns )
        {
          for ( j = 0; j < ClearRuns; ++j )
            NtfsAddCachedRun(v5, a2, i + RunArray[j].StartingIndex, RunArray[j].NumberOfBits, 2);
        }
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        v9 = BitMapHeader.SizeOfBitMap + i;
      }
      v57[0] = *(_DWORD *)(a2 + 340);
      v16 = BitMapHeader.SizeOfBitMap;
      v57[1] = BitMapHeader.SizeOfBitMap;
      v58 = v10;
      if ( PoolWithTag )
      {
        v17 = v44;
        if ( 4 * (unsigned __int64)(8 * v44) >= BitMapHeader.SizeOfBitMap )
        {
LABEL_29:
          if ( PoolWithTag )
          {
            memset(PoolWithTag, 0, v17);
            v49 = NtfsDeviceIoControl(v5, *(_QWORD *)(a2 + 208), 5652562LL, 0LL, v57, 16, PoolWithTag, v17, 0LL);
            if ( v49 >= 0 )
            {
              v28 = BitMapHeader.SizeOfBitMap;
              v29 = BitMapHeader.SizeOfBitMap >> 5;
              v55.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
              Buffer = (PULONG)PoolWithTag;
              v55.Buffer = (PULONG)PoolWithTag;
              v31 = 0;
              v41 = 0;
              while ( v31 < v29 )
              {
                Buffer[v31] |= BitMapHeader.Buffer[v31];
                v41 = ++v31;
                v28 = BitMapHeader.SizeOfBitMap;
                Buffer = v55.Buffer;
              }
              for ( k = 32 * v29; ; ++k )
              {
                v41 = k;
                if ( k >= v28 )
                  break;
                if ( RtlTestBit(&BitMapHeader, k) )
                  RtlSetBit(&v55, k);
                v28 = BitMapHeader.SizeOfBitMap;
              }
              BitMapHeader.Buffer = (PULONG)PoolWithTag;
            }
            else
            {
              v37 = 0;
              *(_DWORD *)(a2 + 5572) &= ~1u;
            }
          }
          goto LABEL_18;
        }
        ExFreePoolWithTag(PoolWithTag, 0);
        v45 = 0LL;
        v16 = BitMapHeader.SizeOfBitMap;
      }
      v17 = 4 * ((v16 + 31) >> 5);
      v44 = v17;
      v46 = v17;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x4246744Eu);
      v45 = PoolWithTag;
      goto LABEL_29;
    }
  }
LABEL_66:
  if ( !v3 )
  {
    *(_QWORD *)(a2 + 288) = v7;
    v33 = *(_QWORD *)(a2 + 8248);
    if ( v33 > v7 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8248), v7, v33);
      PoolWithTag = v45;
    }
    v34 = *(_QWORD *)(a2 + 8256);
    v35 = *(_QWORD *)(a2 + 288);
    if ( v34 < v35 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8256), v35, v34);
      PoolWithTag = v45;
    }
    *(_DWORD *)(a2 + 4) &= ~0x80u;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  result = *(_DWORD *)(v5 + 12);
  if ( (result & 0x800) != 0 )
  {
    result &= ~0x800u;
    *(_DWORD *)(v5 + 12) = result;
  }
  return result;
}
