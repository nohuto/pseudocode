/*
 * XREFs of NtfsDeleteAllocationForward @ 0x1C015B1AC
 * Callers:
 *     NtfsTrimUsnJournal @ 0x1C009A428 (NtfsTrimUsnJournal.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsNumberOfRunsInRange @ 0x1C00068C4 (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006970 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014C20 (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E29E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsDeleteAllocationForward(
        __int64 a1,
        _FILE_OBJECT *a2,
        struct _CC_FILE_SIZES *a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  LARGE_INTEGER FileSize; // rbx
  __int64 v7; // r13
  LONG HighPart; // eax
  __int64 v10; // r12
  unsigned int v11; // r14d
  __int64 v12; // r15
  LARGE_INTEGER AllocationSize; // rdx
  LARGE_INTEGER v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  LONGLONG v20; // rdx
  __int64 v21; // r12
  __int64 v22; // r9
  char v23; // al
  __int64 v24; // r12
  ULONG v25; // r8d
  unsigned __int64 v26; // r9
  LARGE_INTEGER v27; // rdx
  __int64 result; // rax
  __int64 v29; // [rsp+50h] [rbp-39h] BYREF
  __int64 v30; // [rsp+58h] [rbp-31h] BYREF
  LONGLONG v31; // [rsp+60h] [rbp-29h] BYREF
  __int64 v32; // [rsp+68h] [rbp-21h]
  LONGLONG v33; // [rsp+70h] [rbp-19h] BYREF
  LARGE_INTEGER v34; // [rsp+78h] [rbp-11h]
  __int64 v35; // [rsp+80h] [rbp-9h] BYREF
  LONGLONG v36[9]; // [rsp+88h] [rbp-1h] BYREF
  int v39; // [rsp+F0h] [rbp+67h]
  ULONG v40; // [rsp+F8h] [rbp+6Fh] BYREF

  FileSize = a3[7].FileSize;
  v7 = a4;
  HighPart = a3[18].AllocationSize.HighPart;
  v34 = FileSize;
  v10 = a1;
  v39 = 7;
  v11 = 1;
  a6 = 0;
  if ( HighPart )
    v11 = (unsigned int)(HighPart + *(_DWORD *)(FileSize.QuadPart + 464)) >> *(_DWORD *)(FileSize.QuadPart + 472);
  v12 = a5;
  if ( HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
    v7 = -v11 & (unsigned __int64)((int)(v11 - 1) + a4);
  NtfsSnapshotScb(a1, (__int64)a3);
  AllocationSize = a3[20].AllocationSize;
  if ( AllocationSize.QuadPart && (*(_DWORD *)(a3[7].AllocationSize.QuadPart + 4) & 4) == 0 )
  {
    if ( v7 < *(_QWORD *)(AllocationSize.QuadPart + 64) )
      *(_QWORD *)(AllocationSize.QuadPart + 64) = v7;
    v14 = a3[20].AllocationSize;
    if ( v12 > *(_QWORD *)(v14.QuadPart + 72) )
      *(_QWORD *)(v14.QuadPart + 72) = v12;
  }
  if ( v12 == 0x7FFFFFFFFFFFFFFFLL )
    v15 = (a3[1].AllocationSize.QuadPart >> *(_BYTE *)(FileSize.QuadPart + 472)) - 1;
  else
    v15 = v12;
  v16 = v7;
  while ( 2 )
  {
    if ( (v39 & 2) == 0 )
      goto LABEL_24;
    v17 = *(unsigned int *)(v34.QuadPart + 384);
    if ( v15 - v7 + 1 < v17 )
      goto LABEL_24;
    if ( a6 && v12 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v10, -1073741608, 68744);
      NtfsRaiseStatusInternal(v10, -1073741608, 0, 0, 68744LL);
    }
    a6 = 1;
    v16 += v17;
    v39 |= 1u;
    if ( v16 <= v15 )
    {
      if ( a3[18].AllocationSize.HighPart && v12 == 0x7FFFFFFFFFFFFFFFLL )
        v16 = (-v11 & (unsigned __int64)((int)(v11 - 1) + v16)) - 1;
    }
    else
    {
LABEL_24:
      v16 = v15;
    }
    if ( v16 )
      v18 = v16 + 1;
    else
      v18 = 0LL;
    if ( v7 )
      v19 = v7 - 1;
    else
      v19 = 0LL;
    NtfsPreloadAllocation(v10, (__int64)a3, v19, v18);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v16, 0LL, 0LL, 0LL, 0LL, &v30, (PULONG)&a5) )
    {
      if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v30, 0, &v33, v36, &v31) )
      {
        v20 = v33 + v31 - 1;
        v33 = v20;
        if ( v20 > v16 )
        {
          v16 = v20;
          if ( v20 <= v15 )
          {
            if ( a3[18].AllocationSize.HighPart && v12 == 0x7FFFFFFFFFFFFFFFLL )
              v16 = (-v11 & (unsigned __int64)(v20 + (int)(v11 - 1))) - 1;
          }
          else
          {
            v16 = v15;
          }
        }
      }
    }
    v21 = v7;
    v32 = v7;
    while ( NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v21, 0LL, 0LL, 0LL, 0LL, &v30, (PULONG)&a5)
         || a3 == *(struct _CC_FILE_SIZES **)(v34.QuadPart + 88) )
    {
      v22 = v16;
      v29 = v16;
      if ( (v39 & 2) != 0 )
      {
        v23 = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v16, 0LL, 0LL, 0LL, 0LL, &v35, &v40);
        v24 = v35;
        if ( !v23 )
          NtfsNumberOfRunsInRange((__int64)&a3[16], v35, &v40);
        if ( v30 != v24 )
        {
          v25 = -1;
LABEL_50:
          LODWORD(a5) = v25;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v30, v25, &v29, v36, &v31);
          v22 = v29;
          v21 = v32;
          if ( (_DWORD)a5 == -1 && v29 > v32 )
            v22 = --v29;
          if ( a3[18].AllocationSize.HighPart )
          {
            v26 = -v11 & (unsigned __int64)((int)(v11 - 1) + v22);
            if ( v32 == v26 )
              v22 = v11 - 1 + v26;
            else
              v22 = v26 - 1;
            if ( v22 > v16 )
              v22 = v16;
            v29 = v22;
          }
          v39 |= 1u;
          a6 = 1;
          goto LABEL_61;
        }
        if ( v40 - (unsigned int)a5 > 0x80 )
        {
          v25 = a5 + 128;
          goto LABEL_50;
        }
        v22 = v29;
        v21 = v32;
      }
LABEL_61:
      if ( (a3[20].ValidDataLength.LowPart & 0x80u) != 0 && v12 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v27 = a3[7].AllocationSize;
        v31 = v21 - v22 - 1;
        if ( *(_QWORD *)(v27.QuadPart + 200) )
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
          {
            NtfsUpdateFileQuota(a1, v27.LowPart, 0);
            v22 = v29;
          }
        }
      }
      NtfsDeleteAllocationInternal(a1, (__int64)a3, v21, v22, v39 & 1);
      if ( a6 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        result = v29;
        if ( (v39 & 4) != 0 )
          return result;
        v21 = v29 + 1;
        v32 = v29 + 1;
      }
      else
      {
        result = v29;
      }
      if ( v12 == 0x7FFFFFFFFFFFFFFFLL && a2 && result == v15 )
      {
        NtfsSetBothCacheSizes(a1, a2, a3 + 1, (__int64)a3);
        result = v29;
      }
      if ( result == v16 )
        break;
    }
    if ( v16 != v15 )
    {
      v10 = a1;
      continue;
    }
    return v15;
  }
}
