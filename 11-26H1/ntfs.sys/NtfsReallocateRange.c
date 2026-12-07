/*
 * XREFs of NtfsReallocateRange
 * Callers:
 *     NtfsDefragFileInternal
 *     NtfsPersistDelayedAllocation
 *     NtfsPrepareComplexBuffers
 * Callees:
 *     memset
 *     NtfsAddAttributeAllocation
 *     NtfsAddDelayedAllocation
 *     NtfsAllocateClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeallocateClusters
 *     NtfsLookupInFileRecord
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 */

void __fastcall NtfsReallocateRange(
        _QWORD *a1,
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
  int v15; // r13d
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  LONGLONG v22; // r9
  __int64 v23; // r9
  char v24[8]; // [rsp+70h] [rbp-D0h]
  PVOID v25[12]; // [rsp+B8h] [rbp-88h] BYREF
  LONGLONG v26; // [rsp+160h] [rbp+20h] BYREF

  memset(v25, 0, 0x58uLL);
  v13 = 0;
  v14 = a6;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
      {
        NtfsAddDelayedAllocation(a1, a2, a3, a4, -1LL, *(LONGLONG *)v24);
        v14 = a6;
      }
      if ( v14 )
      {
        NtfsAllocateClusters((_DWORD)a1, *(_QWORD *)(a2 + 192), a2, a5, 1, v14, a7, a8, 1, 0, (__int64)&a6);
      }
    }
    else
    {
      v15 = a5;
      if ( a4 )
      {
        v16 = a4 + a3 - 1;
        if ( a6 )
        {
          v17 = a3;
          if ( a3 >= a5 )
          {
            v17 = a5;
          }
          v26 = v17;
          v18 = a6 + a5 - 1;
          if ( v16 > v18 )
          {
            v18 = a4 + a3 - 1;
          }
          v16 = v18;
        }
        else
        {
          v26 = a3;
        }
      }
      else
      {
        v26 = a5;
        v16 = a6 + a5 - 1;
      }
      NtfsSnapshotScb(a1, a2);
      v19 = *(_QWORD *)(a2 + 496);
      v20 = v26;
      if ( v19 )
      {
        if ( v26 < *(_QWORD *)(v19 + 64) )
        {
          *(_QWORD *)(v19 + 64) = v26;
          v20 = v26;
        }
        v21 = *(_QWORD *)(a2 + 496);
        if ( v16 > *(_QWORD *)(v21 + 72) )
        {
          *(_QWORD *)(v21 + 72) = v16;
          v20 = v26;
        }
      }
      if ( v20 )
      {
        v22 = v20 - 1;
      }
      else
      {
        v22 = 0LL;
      }
      NtfsPreloadAllocationInternal((__int64)a1, a2, 0, v22, v16, 0LL);
      if ( a4 )
      {
        LOBYTE(a4) = NtfsDeallocateClusters((_DWORD)a1, *(_QWORD *)(a2 + 192), a2, a3, a3 + a4 - 1, a2 + 472);
      }
      if ( a6
        && (unsigned __int8)NtfsAllocateClusters(
                              (_DWORD)a1,
                              *(_QWORD *)(a2 + 192),
                              a2,
                              v15,
                              1,
                              a6,
                              a7,
                              a8,
                              0,
                              0,
                              (__int64)&a6)
        || (_BYTE)a4 )
      {
        a6 = v16 - v26 + 1;
        v13 = 1;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 (_DWORD)a1,
                                 *(_QWORD *)(a2 + 184),
                                 (PCUNICODE_STRING)(a2 + 264),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v25)
          && (*(_DWORD *)(a2 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)a1,
            2,
            0xA9000110F5LL,
            v23,
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA9000110F5LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x110F5u);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 69877LL);
        }
        NtfsAddAttributeAllocation(a1, a2, (__int64)v25, &v26, &a6, 0);
      }
      if ( v13 )
      {
        if ( v25[2] )
        {
          CcUnpinData(v25[2]);
          v25[2] = 0LL;
        }
        if ( v25[5] )
        {
          CcUnpinData(v25[5]);
          v25[5] = 0LL;
        }
        if ( v25[9] )
        {
          CcUnpinData(v25[9]);
        }
      }
    }
  }
}
