/*
 * XREFs of NtfsDeallocateClusters @ 0x1C00B8CAC
 * Callers:
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsReallocateRange @ 0x1C00B4A5C (NtfsReallocateRange.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DD5C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E29E8 (NtfsDeleteAllocationInternal.c)
 * Callees:
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0006468 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     RtlULongAdd @ 0x1C00142E8 (RtlULongAdd.c)
 *     NtfsReserveClusters @ 0x1C001A478 (NtfsReserveClusters.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsWriteBytes @ 0x1C001FAF0 (NtfsWriteBytes.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C00337B0 (WPP_SF_q.c)
 *     WPP_SF_qqq @ 0x1C00337EC (WPP_SF_qqq.c)
 *     WPP_SF_qxxx @ 0x1C0033840 (WPP_SF_qxxx.c)
 *     NtfsCheckForTrimThrottling @ 0x1C00B6650 (NtfsCheckForTrimThrottling.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00B7650 (NtfsGetDeallocatedClusters.c)
 *     NtfsFreeBitmapRun @ 0x1C00B775C (NtfsFreeBitmapRun.c)
 *     NtfsScanEntireBitmap @ 0x1C00B79A4 (NtfsScanEntireBitmap.c)
 *     NtfsInitializeMftZone @ 0x1C00FBFD0 (NtfsInitializeMftZone.c)
 *     NtfsExtendAllocationForTrim @ 0x1C0164384 (NtfsExtendAllocationForTrim.c)
 */

char __fastcall NtfsDeallocateClusters(__int64 a1, __int64 a2, __int64 a3, __int64 a4, LONGLONG a5, _QWORD *a6)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  LONGLONG v10; // rbx
  LONGLONG v11; // r8
  LONGLONG v12; // rbx
  _QWORD *DeallocatedClusters; // rax
  char v14; // al
  LONGLONG v15; // rax
  __int64 v16; // rcx
  LONGLONG v17; // rax
  bool v18; // sf
  char v19; // cl
  __int64 v20; // rcx
  struct _ERESOURCE *v21; // rcx
  int v22; // eax
  int CompressionWorkSpaceSize; // ebx
  unsigned __int64 v24; // rcx
  ULONG v25; // ebx
  char *PoolWithTag; // r14
  __int64 v27; // rax
  UCHAR *v28; // rsi
  char *WorkSpace; // rdi
  _QWORD *v31; // rdi
  char v32; // [rsp+51h] [rbp-97h]
  char v33; // [rsp+52h] [rbp-96h]
  LONGLONG SectorCount; // [rsp+58h] [rbp-90h] BYREF
  ULONG pulResult; // [rsp+60h] [rbp-88h] BYREF
  char v36; // [rsp+64h] [rbp-84h]
  __int64 v37; // [rsp+68h] [rbp-80h]
  LONGLONG v38; // [rsp+70h] [rbp-78h] BYREF
  LONGLONG Lbn; // [rsp+78h] [rbp-70h]
  _QWORD *v40; // [rsp+80h] [rbp-68h]
  LONGLONG v41; // [rsp+88h] [rbp-60h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+90h] [rbp-58h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+94h] [rbp-54h] BYREF
  LONGLONG v44; // [rsp+98h] [rbp-50h] BYREF
  LONGLONG v45; // [rsp+A0h] [rbp-48h] BYREF
  LONGLONG v46; // [rsp+A8h] [rbp-40h]
  __int64 v47; // [rsp+B0h] [rbp-38h]
  LONGLONG v48; // [rsp+B8h] [rbp-30h]

  v6 = a4;
  v37 = a4;
  v7 = a3;
  v10 = 0LL;
  v38 = 0LL;
  v33 = 0;
  v32 = 0;
  v40 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qxxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      *(_QWORD *)(a3 + 168),
      a2,
      *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
      a4,
      a5);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72));
  NtfsCheckForTrimThrottling(a1);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0);
  v47 = v6;
  v46 = v48;
  while ( v6 <= a5 && NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v6, &v45, &SectorCount, 0LL, 0LL, 0LL, 0LL) )
  {
    v11 = v45;
    Lbn = v45;
    if ( v45 != -1 )
    {
      v12 = SectorCount;
      if ( SectorCount + v6 > a5 )
      {
        v12 = a5 - v6 + 1;
        SectorCount = v12;
      }
      if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0
        || *(_DWORD *)(v7 + 240) == 128 && *(_DWORD *)(v7 + 436) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
      {
        v19 = *(_BYTE *)(a2 + 472);
        if ( (unsigned __int64)(v12 << v19) > 0xFFFFFFFF )
        {
          v12 = 0xFFFFFFFFuLL >> v19;
          SectorCount = 0xFFFFFFFFuLL >> v19;
        }
      }
      v41 = v45;
      v44 = v12;
      if ( *(_DWORD *)(a2 + 304) != 1 )
      {
        NtfsExtendAllocationForTrim(a1, a2, &v41, &v44);
        v11 = v41;
        Lbn = v41;
        v12 = v44;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qxxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          v11,
          a2,
          *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
          v11,
          v12);
      }
      DeallocatedClusters = NtfsGetDeallocatedClusters(a1, (_QWORD *)a2, 0);
      v40 = DeallocatedClusters;
      if ( DeallocatedClusters )
      {
        FsRtlAddBaseMcbEntry((PBASE_MCB)(DeallocatedClusters + 2), Lbn, Lbn, v12);
        v14 = 0;
      }
      else
      {
        v14 = 1;
      }
      if ( v14 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_62039c22fb56f2bab9820b056d05e2f2_Traceguids,
            a2);
        }
        *(_DWORD *)(a1 + 352) = 6;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741432, 264772);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 264772LL);
      }
      v40[6] += v12;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_62039c22fb56f2bab9820b056d05e2f2_Traceguids,
          a2,
          *(_QWORD *)(a2 + 296),
          *(_QWORD *)(a2 + 296) + v12);
      }
      *(_QWORD *)(a2 + 296) += v12;
      *(_QWORD *)(a1 + 144) += v12;
      v38 = v12;
      v15 = Lbn;
      v46 = v12 + Lbn;
      v48 = v12 + Lbn;
      *(_DWORD *)(a1 + 4) |= 0x1000u;
      NtfsFreeBitmapRun(a1, a2, v15, &v38);
      v33 = 1;
      v36 = 1;
      if ( *(_DWORD *)(v7 + 436) && !*(_BYTE *)(v7 + 444) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
        NtfsReserveClusters(a1, v7, v6 << *(_DWORD *)(a2 + 472), (_DWORD)SectorCount << *(_DWORD *)(a2 + 472), 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0
        && *(__int64 *)(a2 + 280) >> 4 < *(_QWORD *)(a2 + 288)
        && NtfsAcquireResourceExclusive(v16, *(_QWORD *)(a2 + 48), 0) )
      {
        NtfsScanEntireBitmap(a1, a2, 1);
        NtfsInitializeMftZone(a1, a2);
        v20 = *(_QWORD *)(a2 + 48);
        if ( *(_WORD *)v20 == 1794 )
          v21 = (struct _ERESOURCE *)(*(_QWORD *)(v20 + 96) + 64LL);
        else
          v21 = *(struct _ERESOURCE **)(v20 + 8);
        ExReleaseResourceLite(v21);
      }
      if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0 )
      {
        v22 = *(_DWORD *)(a1 + 12);
        if ( (v22 & 0x40000) == 0 )
        {
          *(_DWORD *)(a1 + 12) = v22 | 0x40000;
          v32 = 1;
        }
        if ( (unsigned __int8)*(_WORD *)(v7 + 444) )
        {
          CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                       (unsigned __int8)*(_WORD *)(v7 + 444) + 1,
                                       &CompressBufferWorkSpaceSize,
                                       &CompressFragmentWorkSpaceSize);
          if ( CompressionWorkSpaceSize < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 264903);
            NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 264903LL);
          }
          v24 = 2LL * *(unsigned int *)(a2 + 340);
          Lbn = v24;
          if ( v24 > 0xFFFFFFFF )
          {
            pulResult = -1;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 264908);
            ExRaiseStatus(-1073741437);
          }
          pulResult = v24;
          if ( RtlULongAdd(v24, CompressBufferWorkSpaceSize, &pulResult) < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 264912);
            ExRaiseStatus(-1073741437);
          }
          v25 = pulResult;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, pulResult, 0x4246744Eu);
          v27 = *(unsigned int *)(a2 + 340);
          v28 = (UCHAR *)&PoolWithTag[v27];
          WorkSpace = &PoolWithTag[v27 + v27];
          memset(PoolWithTag, 0, v25);
          RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
            (PUCHAR)PoolWithTag,
            *(_DWORD *)(a2 + 340),
            v28,
            *(_DWORD *)(a2 + 340),
            0x1000u,
            &CompressFragmentWorkSpaceSize,
            WorkSpace);
          v7 = a3;
          NtfsWriteBytes(
            a1,
            a2,
            a3,
            (LARGE_INTEGER)(v37 << *(_BYTE *)(a2 + 472)),
            (char *)v28,
            *(_DWORD *)(a2 + 340),
            256);
          ExFreePoolWithTag(PoolWithTag, 0);
          v6 = v37;
          if ( SectorCount > 1 )
            NtfsWriteBytes(
              a1,
              a2,
              a3,
              (LARGE_INTEGER)((v37 + 1) << *(_DWORD *)(a2 + 472)),
              0LL,
              ((_DWORD)SectorCount - 1) << *(_DWORD *)(a2 + 472),
              256);
        }
        else
        {
          NtfsWriteBytes(
            a1,
            a2,
            v7,
            (LARGE_INTEGER)(v6 << *(_DWORD *)(a2 + 472)),
            0LL,
            (_DWORD)SectorCount << *(_DWORD *)(a2 + 472),
            256);
        }
      }
      if ( a6 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
        v17 = SectorCount << *(_BYTE *)(a2 + 472);
        v18 = *a6 - v17 < 0;
        *a6 -= v17;
        if ( v18 )
          *a6 = 0LL;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
      }
      NtfsRemoveNtfsMcbEntry(v7 + 384, v6, SectorCount);
      if ( v7 + 384 == *(_QWORD *)(a2 + 48) + 384LL || v7 + 384 == *(_QWORD *)(a2 + 192) + 384LL )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v7 + 632), v6, v45, SectorCount);
      v10 = v38;
    }
    v6 += SectorCount;
    v37 = v6;
    v47 = v6;
  }
  if ( v32 )
    *(_DWORD *)(a1 + 12) &= ~0x40000u;
  if ( v10 )
  {
    v31 = v40;
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v40 + 2), v46 - v10, v10);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_62039c22fb56f2bab9820b056d05e2f2_Traceguids,
        a2,
        *(_QWORD *)(a2 + 296),
        *(_QWORD *)(a2 + 296) - v10);
    }
    v31[6] -= v10;
    *(_QWORD *)(a2 + 296) -= v10;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
  return v33;
}
