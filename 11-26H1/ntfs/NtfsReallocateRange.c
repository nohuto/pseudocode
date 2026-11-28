/*
 * XREFs of NtfsReallocateRange @ 0x14014B330
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x140012CA0 (NtfsPrepareComplexBuffers.c)
 *     NtfsPersistDelayedAllocation @ 0x1401496A0 (NtfsPersistDelayedAllocation.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000A450 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateClusters @ 0x140143800 (NtfsAllocateClusters.c)
 *     NtfsAddDelayedAllocation @ 0x140149950 (NtfsAddDelayedAllocation.c)
 *     NtfsDeallocateClusters @ 0x14014A5B0 (NtfsDeallocateClusters.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsReallocateRange(
        __int64 a1,
        __int64 a2,
        LONGLONG a3,
        LONGLONG a4,
        LONGLONG a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9)
{
  int v13; // r15d
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // r9d
  int v22; // r9d
  char v23[8]; // [rsp+70h] [rbp-D0h]
  PVOID v24[12]; // [rsp+B8h] [rbp-88h] BYREF
  __int64 v25; // [rsp+160h] [rbp+20h]

  memset(v24, 0, 0x58uLL);
  v13 = 0;
  v14 = a6;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
      {
        NtfsAddDelayedAllocation(a1, a2, a3, a4, -1LL, *(LONGLONG *)v23);
        v14 = a6;
      }
      if ( v14 )
        NtfsAllocateClusters(a1, *(_QWORD *)(a2 + 192), a2, a5, 1, v14, a7, a8, 1, 0, (__int64)&a6);
    }
    else
    {
      if ( a4 )
      {
        v15 = a4 + a3 - 1;
        if ( a6 )
        {
          v16 = a3;
          if ( a3 >= a5 )
            v16 = a5;
          v25 = v16;
          v17 = a6 + a5 - 1;
          if ( v15 > v17 )
            v17 = a4 + a3 - 1;
          v15 = v17;
        }
        else
        {
          v25 = a3;
        }
      }
      else
      {
        v25 = a5;
        v15 = a6 + a5 - 1;
      }
      NtfsSnapshotScb(a1, a2);
      v18 = *(_QWORD *)(a2 + 496);
      v19 = v25;
      if ( v18 )
      {
        if ( v25 < *(_QWORD *)(v18 + 64) )
        {
          *(_QWORD *)(v18 + 64) = v25;
          v19 = v25;
        }
        v20 = *(_QWORD *)(a2 + 496);
        if ( v15 > *(_QWORD *)(v20 + 72) )
        {
          *(_QWORD *)(v20 + 72) = v15;
          v19 = v25;
        }
      }
      if ( v19 )
        v21 = v19 - 1;
      else
        v21 = 0;
      NtfsPreloadAllocationInternal(a1, a2, 0, v21, v15, 0LL);
      if ( a4 )
        LOBYTE(a4) = NtfsDeallocateClusters(a1, *(_QWORD *)(a2 + 192), a2, a3, a3 + a4 - 1, (__int64 *)(a2 + 472));
      if ( a6
        && (unsigned __int8)NtfsAllocateClusters(a1, *(_QWORD *)(a2 + 192), a2, a5, 1, a6, a7, a8, 0, 0, (__int64)&a6)
        || (_BYTE)a4 )
      {
        a6 = v15 - v25 + 1;
        v13 = 1;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 184),
                (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
                *(_DWORD *)(a2 + 256),
                (PCUNICODE_STRING)(a2 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)v24)
          && (*(_DWORD *)(a2 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 69877, v22, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110F5LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x110F5u);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            69877LL);
        }
        NtfsAddAttributeAllocation(a1, (__int64)&a6, 0);
      }
      if ( v13 )
      {
        if ( v24[2] )
        {
          CcUnpinData(v24[2]);
          v24[2] = 0LL;
        }
        if ( v24[5] )
        {
          CcUnpinData(v24[5]);
          v24[5] = 0LL;
        }
        if ( v24[9] )
          CcUnpinData(v24[9]);
      }
    }
  }
}
