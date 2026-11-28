/*
 * XREFs of NtfsSendUnusedClustersHint @ 0x1C00031CC
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C0095F00 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0012264 (NtfsFreeMarkUnusedContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C00337B0 (WPP_SF_q.c)
 *     WPP_SF_qxD @ 0x1C00341C4 (WPP_SF_qxD.c)
 *     WPP_SF_qq @ 0x1C0038DCC (WPP_SF_qq.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsSendUnusedClustersHint(__int64 a1, LONGLONG a2, __int64 a3, _QWORD *a4, _BYTE *a5)
{
  __int64 v5; // rbx
  __int64 v7; // r14
  char *v8; // r13
  char v9; // r15
  _DWORD *v10; // r15
  unsigned int v11; // r12d
  _BYTE *v12; // rax
  PDEVICE_OBJECT v13; // rcx
  LONGLONG v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // ecx
  char *v17; // rax
  PVOID v18; // rax
  __int64 v19; // r15
  _OWORD *v20; // rcx
  _QWORD *v21; // rcx
  _QWORD *v22; // rdx
  _QWORD *v23; // rax
  _QWORD *v24; // rdx
  _OWORD *ActivityIdThread; // rax
  void *v26; // rdx
  int v27; // [rsp+28h] [rbp-80h]
  char v28; // [rsp+40h] [rbp-68h]
  ULONG Index[2]; // [rsp+48h] [rbp-60h] BYREF
  char *v30; // [rsp+50h] [rbp-58h]
  LONGLONG LargeVbn; // [rsp+58h] [rbp-50h] BYREF
  __int64 v32; // [rsp+60h] [rbp-48h]
  __int64 v33; // [rsp+68h] [rbp-40h]
  unsigned int SectorCount; // [rsp+C0h] [rbp+18h]

  SectorCount = a3;
  v5 = (__int64)a4;
  v32 = *(_QWORD *)(a1 + 64);
  v7 = v32;
  v8 = 0LL;
  v30 = 0LL;
  v9 = 0;
  v28 = 0;
  if ( !*(_BYTE *)(v32 + 5569) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      v27 = a3;
      WPP_SF_qxD(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, v32, a2);
      LODWORD(a3) = SectorCount;
    }
    if ( *(_QWORD *)v5 )
    {
      v10 = *(_DWORD **)(*(_QWORD *)v5 + 32LL);
    }
    else
    {
      if ( !(_DWORD)a3
        || *a5
        || (v17 = (char *)ExAllocateFromNPagedLookasideList(&NtfsDeallocatedClustersLookasideList),
            v8 = v17,
            (v30 = v17) == 0LL) )
      {
LABEL_17:
        v9 = v28;
        goto LABEL_58;
      }
      memset(v17, 0, 0x40uLL);
      FsRtlInitializeBaseMcb((PBASE_MCB)(v8 + 16), PagedPool);
      v28 = 1;
      v18 = ExAllocateFromNPagedLookasideList(&NtfsMarkUnusedContextLookasideList);
      *(_QWORD *)v5 = v18;
      memset(v18, 0, 0x48uLL);
      *(_QWORD *)(*(_QWORD *)v5 + 32LL) = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      memset(*(void **)(*(_QWORD *)v5 + 32LL), 0, 0x400uLL);
      *((_DWORD *)v8 + 14) |= 1u;
      *(_QWORD *)(*(_QWORD *)v5 + 24LL) = v8;
      v8 = 0LL;
      v30 = 0LL;
      v19 = *(_QWORD *)v5;
      v20 = *(_OWORD **)(a1 + 80);
      if ( v20 )
      {
        *(_OWORD *)(v19 + 56) = *v20;
        *(_QWORD *)(v19 + 48) = v19 + 56;
      }
      else
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          *(_OWORD *)(v19 + 56) = *ActivityIdThread;
          *(_QWORD *)(v19 + 48) = v19 + 56;
        }
        else
        {
          *(_QWORD *)(v19 + 48) = 0LL;
        }
      }
      *(_QWORD *)(*(_QWORD *)v5 + 16LL) = v7;
      v10 = *(_DWORD **)(*(_QWORD *)v5 + 32LL);
      *v10 = 1024;
      v10[1] = 1;
      v10[2] = 0x80000000;
      v10[5] = 32;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
          v7,
          *(_QWORD *)v5);
      }
    }
    LargeVbn = (LONGLONG)v10 + (unsigned int)(v10[5] + v10[6]);
    v11 = (*v10 - v10[5]) & 0xFFFFFFF0;
    if ( !SectorCount )
      goto LABEL_13;
    if ( a2 )
    {
      v12 = a5;
      if ( !*a5 )
      {
        *(_QWORD *)Index = SectorCount;
        if ( FsRtlAddBaseMcbEntryEx((PBASE_MCB)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 16LL), a2, a2, SectorCount) >= 0 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) == 0 )
          {
LABEL_12:
            v14 = LargeVbn;
            *(_QWORD *)LargeVbn = a2 << *(_BYTE *)(v7 + 472);
            v15 = *(_QWORD *)Index;
            *(_QWORD *)(v14 + 8) = *(_QWORD *)Index << *(_BYTE *)(v7 + 472);
            v10[6] += 16;
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 48LL) += v15;
LABEL_13:
            v12 = a5;
LABEL_14:
            v16 = v10[6];
            if ( v16 >= v11 || (!SectorCount || *v12) && v16 )
            {
              v21 = *(_QWORD **)(*(_QWORD *)v5 + 24LL);
              v22 = *(_QWORD **)(v7 + 1624);
              *v21 = v7 + 1616;
              v21[1] = v22;
              if ( *v22 != v7 + 1616 )
                __fastfail(3u);
              *v22 = v21;
              *(_QWORD *)(v7 + 1624) = v21;
              *(_QWORD *)(v7 + 296) += *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 48LL);
              *(_QWORD *)(*(_QWORD *)v5 + 40LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 48LL);
              Index[0] = 0;
              LargeVbn = 0LL;
              FsRtlLookupLastBaseMcbEntryAndIndex(
                (PBASE_MCB)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 16LL),
                &LargeVbn,
                &LargeVbn,
                Index);
              *(_DWORD *)(v7 + 1520) += Index[0];
              if ( (unsigned int)dword_1C0071368 < *(_DWORD *)(v7 + 1520) )
                dword_1C0071368 = *(_DWORD *)(v7 + 1520);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  13LL,
                  &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
                  v7);
              }
              *v10 = 28;
              v23 = *(_QWORD **)v5;
              v24 = *(_QWORD **)(a1 + 432);
              *v23 = a1 + 424;
              v23[1] = v24;
              if ( *v24 != a1 + 424 )
                __fastfail(3u);
              *v24 = v23;
              *(_QWORD *)(a1 + 432) = v23;
              *(_QWORD *)v5 = 0LL;
            }
            goto LABEL_17;
          }
LABEL_46:
          if ( *((_BYTE *)v13 + 41) >= 4u && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
            WPP_SF_qxD(*((_QWORD *)v13 + 3), 12LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, v7, a2);
          goto LABEL_12;
        }
        v12 = a5;
      }
      *v12 = 1;
      goto LABEL_14;
    }
    v5 = 0xD300390144LL;
    v33 = 0xD300390144LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 3735876, 0, v27);
    NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0xD300390144LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 3735876LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 3735876LL);
    goto LABEL_46;
  }
  if ( *a4 )
  {
    NtfsFreeMarkUnusedContext(*a4, a2, a3, a2);
    *(_QWORD *)v5 = 0LL;
  }
LABEL_58:
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, v7);
    }
    if ( v9 )
      FsRtlUninitializeBaseMcb((PBASE_MCB)(v8 + 16));
    ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v8);
    if ( *(_QWORD *)v5 )
    {
      v26 = *(void **)(*(_QWORD *)v5 + 32LL);
      if ( v26 )
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v26);
    }
    if ( *(_QWORD *)v5 )
    {
      ExFreeToNPagedLookasideList(&NtfsMarkUnusedContextLookasideList, *(PVOID *)v5);
      *(_QWORD *)v5 = 0LL;
    }
  }
}
