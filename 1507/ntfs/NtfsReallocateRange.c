/*
 * XREFs of NtfsReallocateRange @ 0x1C00B4A5C
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0013214 (NtfsPrepareComplexBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsCommitDelayedAllocation @ 0x1C008FE28 (NtfsCommitDelayedAllocation.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002F5C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddDelayedAllocation @ 0x1C00909C8 (NtfsAddDelayedAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsAllocateClusters @ 0x1C00B6678 (NtfsAllocateClusters.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsReallocateRange(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        LONGLONG a4,
        __int64 a5,
        LONGLONG a6,
        __int64 a7,
        char a8,
        char a9)
{
  char v13; // r13
  int v14; // r12d
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rax
  LONGLONG v19; // rcx
  int v20; // edi
  int v21; // r9d
  _QWORD v22[12]; // [rsp+A8h] [rbp-88h] BYREF
  __int64 v23; // [rsp+150h] [rbp+20h] BYREF

  v13 = 0;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
        NtfsAddDelayedAllocation(a1, a2, a3, a4, -1LL);
      if ( a6 )
        NtfsAllocateClusters((_DWORD)a1, *(_QWORD *)(a2 + 176), a2, a5, 1, a6, a7, a8, 1, (__int64)&a6);
    }
    else
    {
      v14 = a5;
      if ( a4 )
      {
        if ( a6 )
        {
          v15 = a5;
          if ( a3 < a5 )
            v15 = a3;
          v23 = v15;
          v16 = a5 + a6 - 1;
          if ( a3 + a4 - 1 > v16 )
            v16 = a3 + a4 - 1;
        }
        else
        {
          v23 = a3;
          v16 = a3 + a4 - 1;
        }
      }
      else
      {
        v23 = a5;
        v16 = a5 + a6 - 1;
      }
      NtfsSnapshotScb((__int64)a1, a2);
      v17 = *(_QWORD *)(a2 + 480);
      if ( v17 )
      {
        if ( v23 < *(_QWORD *)(v17 + 64) )
          *(_QWORD *)(v17 + 64) = v23;
        v18 = *(_QWORD *)(a2 + 480);
        if ( v16 > *(_QWORD *)(v18 + 72) )
          *(_QWORD *)(v18 + 72) = v16;
      }
      NtfsPreloadAllocation((int)a1, a2);
      if ( a4 )
        v13 = NtfsDeallocateClusters((int)a1, *(_QWORD *)(a2 + 176), a2, a3, a3 + a4 - 1, a2 + 456);
      v19 = a6;
      if ( a6
        && (unsigned __int8)NtfsAllocateClusters(
                              (_DWORD)a1,
                              *(_QWORD *)(a2 + 176),
                              a2,
                              v14,
                              1,
                              a6,
                              a7,
                              a8,
                              0,
                              (__int64)&a6) )
      {
        v13 = 1;
      }
      if ( v13 )
      {
        a6 = v16 - v23 + 1;
        memset(v22, 0, 0x58uLL);
        v20 = 1;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 (_DWORD)a1,
                                 *(_QWORD *)(a2 + 168),
                                 (PCUNICODE_STRING)(a2 + 248),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v22)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 69394, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900010F12LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 69394);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69394LL);
        }
        NtfsAddAttributeAllocation((__int64)a1, a2, v22, &v23, &a6, 0);
      }
      else
      {
        v20 = 0;
      }
      if ( v20 )
        NtfsCleanupAttributeContext(v19, v22);
    }
  }
}
