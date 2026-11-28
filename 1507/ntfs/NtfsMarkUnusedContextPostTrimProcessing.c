/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0011E80
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0010170 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C000FFF8 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C001001C (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0012264 (NtfsFreeMarkUnusedContext.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021EE8 (NtfsReleaseVcbCheckDelete.c)
 *     WPP_SF_ @ 0x1C0024644 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     WPP_SF_q @ 0x1C00337B0 (WPP_SF_q.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     WPP_SF_qD @ 0x1C0033E78 (WPP_SF_qD.c)
 *     WPP_SF_qqxDDxD @ 0x1C0034010 (WPP_SF_qqxDDxD.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C003A91C (NtfsLowResourcesExceptionFilter.c)
 *     NtfsAddCachedRun @ 0x1C00B8524 (NtfsAddCachedRun.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C0164F98 (NtfsRemoveClustersFromTPMap.c)
 */

char __fastcall NtfsMarkUnusedContextPostTrimProcessing(_QWORD **a1, char a2)
{
  unsigned __int64 v2; // rbp
  _QWORD **v3; // r14
  char v4; // r13
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  char v12; // bl
  __int64 v13; // rcx
  __int64 v14; // rcx
  struct _ERESOURCE *v15; // rcx
  _QWORD *v16; // rbx
  __int64 v17; // rdi
  _OWORD *v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 *v21; // r15
  __int64 *v22; // rcx
  __int64 **v23; // rax
  __int64 v24; // r8
  __int64 v25; // rdx
  int v26; // eax
  unsigned int v27; // eax
  ULONG i; // r14d
  __int64 v29; // rcx
  char v30; // al
  int v31; // ecx
  struct _ERESOURCE *v33; // rcx
  __int64 v34; // rcx
  ULONG_PTR v35; // rbx
  __int64 v36; // rdx
  void *v37; // rbx
  char v38; // [rsp+90h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_BYTE *)(v2 + 2) = a2;
  v3 = a1;
  *(_QWORD *)(v2 + 56) = a1;
  *(_QWORD *)(v2 + 88) = a1;
  *(_BYTE *)(v2 + 8) = a2;
  *(_BYTE *)(v2 + 24) = 0;
  v4 = 0;
  *(_BYTE *)(v2 + 1) = 0;
  *(_QWORD *)(v2 + 72) = 0LL;
  *(_DWORD *)(v2 + 20) = 0;
  v5 = 1;
  *(_BYTE *)v2 = 1;
  *(_DWORD *)(v2 + 16) = *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
  while ( 1 )
  {
    v16 = *v3;
    if ( *v3 == v3 )
      break;
    *(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v16;
    v17 = v16[2];
    *(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v17;
    v18 = (_OWORD *)v16[6];
    if ( v18 )
    {
      *(_OWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = *v18;
      v19 = v2 + 168;
    }
    else
    {
      v19 = 0LL;
    }
    *(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v19;
    *(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = IoSetActivityIdThread(v19);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
      Template_pq(v20, &WORKITEM_START, *(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0));
    v21 = (__int64 *)v16[3];
    *(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v21;
    if ( !v4 )
    {
      *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 512;
      if ( !NtfsAcquireResourceExclusive(
              v20,
              *(_QWORD *)(v17 + 1584),
              *(_BYTE *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 2)) )
      {
        v5 = 0;
        IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28));
        break;
      }
      v4 = 1;
      *(_BYTE *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
      if ( *(_BYTE *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
        *(_BYTE *)(v17 + 1553) = 0;
    }
    v22 = (__int64 *)*v21;
    v23 = (__int64 **)v21[1];
    if ( *(__int64 **)(*v21 + 8) != v21 || *v23 != v21 )
      __fastfail(3u);
    *v23 = v22;
    v22[1] = (__int64)v23;
    *(_QWORD *)(v17 + 296) -= v21[6];
    FsRtlLookupLastBaseMcbEntryAndIndex(
      (PBASE_MCB)(v21 + 2),
      (PLONGLONG)(v2 + 72),
      (PLONGLONG)(v2 + 72),
      (PULONG)(v2 + 20));
    *(_DWORD *)(v17 + 1520) -= *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
    v24 = *(unsigned int *)(v17 + 1520);
    v25 = *(unsigned int *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
    v26 = *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) - v25;
    *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v26;
    *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v26;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qqxDDxD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v25,
        v24,
        v17,
        v16,
        *(_QWORD *)(v17 + 296),
        v24,
        *(_DWORD *)(v17 + 1524),
        v21[6],
        v25);
      LODWORD(v25) = *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
    }
    v27 = *(_DWORD *)(v17 + 1524);
    if ( v27 )
    {
      if ( v27 <= (unsigned int)v25 )
      {
        *(_DWORD *)(v17 + 1524) = 0;
        KeSetEvent((PRKEVENT)(v17 + 1848), 0, 0);
      }
      else
      {
        *(_DWORD *)(v17 + 1524) = v27 - v25;
      }
    }
    if ( !*(_BYTE *)(v17 + 5569) && (*(_DWORD *)(v17 + 4) & 0x21) == 1 )
    {
      for ( i = 0; ; ++i )
      {
        *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = i;
        if ( !FsRtlGetNextBaseMcbEntry(
                (PBASE_MCB)(v21 + 2),
                i,
                (PLONGLONG)(v2 + 104),
                (PLONGLONG)(v2 + 48),
                (PLONGLONG)(v2 + 64)) )
          break;
        v29 = *(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
        if ( *(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) == v29 )
        {
          if ( *(_QWORD *)(v17 + 8104)
            && *(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) >= (unsigned __int64)*(unsigned int *)(v17 + 8120) )
          {
            NtfsRemoveClustersFromTPMap(v17, *(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30));
            v29 = *(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
          }
          if ( !*(_BYTE *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) )
          {
            v30 = NtfsAddCachedRun(0, v17, v29, *(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40), 2);
            v31 = (unsigned __int8)*(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
            if ( !v30 )
              v31 = 1;
            *(_DWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v31;
            *(_BYTE *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = v31;
          }
        }
      }
      v3 = *(_QWORD ***)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
    }
    NtfsWakeupDeallocatedClustersWaiters(v17, v16[3]);
    v9 = *v16;
    v10 = (_QWORD *)v16[1];
    if ( *(_QWORD **)(*v16 + 8LL) != v16 || (_QWORD *)*v10 != v16 )
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    NtfsFreeMarkUnusedContext(v16, v6, v7, v8);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
      Template_pq(v11, &WORKITEM_COMPLETE, *(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0));
    IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28));
    if ( *(int *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) <= 0 || *v3 == v3 || *(_BYTE *)(v17 + 1552) )
    {
      v12 = 0;
      if ( !NtfsIsAnyFrozenDeallocatedClusters(v17) )
      {
        KeSetEvent((PRKEVENT)(v17 + 1824), 0, 0);
        v13 = *(_QWORD *)(v17 + 1584);
        if ( (*(_DWORD *)(v13 + 496) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v13 == 1794 )
            v33 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 96) + 64LL);
          else
            v33 = *(struct _ERESOURCE **)(v13 + 8);
          ExReleaseResourceLite(v33);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 2176), 1u);
          NtfsAcquireResourceExclusive(v34, *(_QWORD *)(v17 + 1584), 1u);
          NtfsDecrementCloseCounts(0, *(_QWORD *)(v17 + 1584), 0, 1, 1, 1, 0LL);
          v12 = 1;
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, v17);
      }
      if ( *v3 == v3 )
        *(_BYTE *)(v17 + 1553) = 0;
      v14 = *(_QWORD *)(v17 + 1584);
      if ( *(_WORD *)v14 == 1794 )
        v15 = (struct _ERESOURCE *)(*(_QWORD *)(v14 + 96) + 64LL);
      else
        v15 = *(struct _ERESOURCE **)(v14 + 8);
      ExReleaseResourceLite(v15);
      v4 = 0;
      *(_BYTE *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
      if ( v12 )
      {
        *(_BYTE *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 0;
        memset((void *)(v2 + 121), 0, 0x27uLL);
        *(_QWORD *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = ((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                             + 192;
        *(_QWORD *)(v17 + 1584) = 0LL;
        v35 = NtfsInitializeTopLevelIrp(v2 + 120, 0, 0);
        if ( (int)NtfsInitializeIrpContext(0LL, 1, 0, (void **)(v2 + 40)) < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, v17);
          }
          ExReleaseResourceLite((PERESOURCE)(v17 + 2176));
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19LL,
              &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
              v17,
              *(_DWORD *)(v17 + 244));
          }
          v36 = v35;
          v37 = *(void **)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
          NtfsUpdateIrpContextWithTopLevel((__int64)v37, v36);
          NtfsReleaseVcbCheckDelete(v37);
          NtfsCleanupIrpContext((__int64)v37, 0LL);
        }
      }
    }
    v5 = *(_BYTE *)v2;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids);
  }
  return v5;
}
