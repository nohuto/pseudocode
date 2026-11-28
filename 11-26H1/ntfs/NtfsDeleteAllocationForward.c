/*
 * XREFs of NtfsDeleteAllocationForward @ 0x1401CFCA8
 * Callers:
 *     NtfsTrimUsnJournal @ 0x1401D00D4 (NtfsTrimUsnJournal.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x14001D4C0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsNumberOfRunsInRange @ 0x1400215E0 (NtfsNumberOfRunsInRange.c)
 *     NtfsConditionallyUpdateQuota @ 0x140030618 (NtfsConditionallyUpdateQuota.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 *     NtfsDeleteAllocationInternal @ 0x1401694E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 */

LONGLONG __fastcall NtfsDeleteAllocationForward(
        __int64 a1,
        _FILE_OBJECT *a2,
        struct _CC_FILE_SIZES *a3,
        __int64 a4,
        LONGLONG a5,
        char a6)
{
  LONGLONG v6; // r15
  int v8; // r12d
  __int64 v9; // r13
  LARGE_INTEGER AllocationSize; // rbx
  LONG HighPart; // eax
  unsigned int v12; // r14d
  LARGE_INTEGER ValidDataLength; // rdx
  __int64 v14; // rdi
  __int64 v15; // rbx
  LONGLONG v16; // rdx
  LONGLONG v17; // r12
  __int64 v18; // r9
  char v19; // al
  __int64 v20; // r12
  LONGLONG result; // rax
  ULONG v22; // r8d
  __int64 QuadPart; // rdx
  LARGE_INTEGER v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  ULONG v28; // [rsp+50h] [rbp-39h] BYREF
  LONGLONG v29; // [rsp+58h] [rbp-31h] BYREF
  __int64 v30; // [rsp+60h] [rbp-29h] BYREF
  LONGLONG v31; // [rsp+68h] [rbp-21h] BYREF
  LONGLONG v32; // [rsp+70h] [rbp-19h] BYREF
  LARGE_INTEGER v33; // [rsp+78h] [rbp-11h]
  __int64 v34; // [rsp+80h] [rbp-9h] BYREF
  LONGLONG v35[9]; // [rsp+88h] [rbp-1h] BYREF
  int v38; // [rsp+F0h] [rbp+67h]
  ULONG v39; // [rsp+F8h] [rbp+6Fh] BYREF

  v6 = a5;
  v29 = 0LL;
  v8 = 7;
  v30 = 0LL;
  v9 = a4;
  v38 = 7;
  v39 = 0;
  AllocationSize = a3[8].AllocationSize;
  HighPart = a3[18].ValidDataLength.HighPart;
  v12 = 1;
  v33 = AllocationSize;
  v34 = 0LL;
  v28 = 0;
  v32 = 0LL;
  v35[0] = 0LL;
  v31 = 0LL;
  a6 = 0;
  if ( HighPart )
  {
    v12 = (unsigned int)(HighPart + *(_DWORD *)(AllocationSize.QuadPart + 480)) >> *(_DWORD *)(AllocationSize.QuadPart
                                                                                             + 488);
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      v9 = -v12 & (unsigned __int64)((int)(v12 - 1) + a4);
  }
  NtfsSnapshotScb(a1, (__int64)a3);
  ValidDataLength = a3[20].ValidDataLength;
  if ( ValidDataLength.QuadPart && (*(_DWORD *)(a3[7].ValidDataLength.QuadPart + 4) & 4) == 0 )
  {
    if ( v9 < *(_QWORD *)(ValidDataLength.QuadPart + 64) )
      *(_QWORD *)(ValidDataLength.QuadPart + 64) = v9;
    v24 = a3[20].ValidDataLength;
    if ( v6 > *(_QWORD *)(v24.QuadPart + 72) )
      *(_QWORD *)(v24.QuadPart + 72) = v6;
  }
  if ( v6 == 0x7FFFFFFFFFFFFFFFLL )
    v14 = (a3[1].AllocationSize.QuadPart >> *(_BYTE *)(AllocationSize.QuadPart + 488)) - 1;
  else
    v14 = v6;
  v15 = v9;
  while ( 2 )
  {
    if ( (v8 & 2) == 0 )
      goto LABEL_7;
    v25 = *(unsigned int *)(v33.QuadPart + 400);
    if ( v14 - v9 + 1 < v25 )
      goto LABEL_7;
    if ( a6 && v6 == 0x7FFFFFFFFFFFFFFFLL )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 69223LL);
    a6 = 1;
    v15 += v25;
    v38 = v8 | 1;
    if ( v15 <= v14 )
    {
      if ( a3[18].ValidDataLength.HighPart && v6 == 0x7FFFFFFFFFFFFFFFLL )
        v15 = (-v12 & (unsigned __int64)((int)(v12 - 1) + v15)) - 1;
    }
    else
    {
LABEL_7:
      v15 = v14;
    }
    NtfsPreloadAllocationInternal(
      a1,
      (__int64)a3,
      0,
      (v9 - 1) & -(__int64)(v9 != 0),
      (v15 + 1) & -(__int64)(v15 != 0),
      0LL);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag((LONGLONG)&a3[16].ValidDataLength, v15, 0LL, 0LL, 0LL, 0LL, &v30, &v39) )
    {
      if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry((__int64)&a3[16].ValidDataLength, &v30, 0, &v32, v35, &v31) )
      {
        v16 = v31 + v32 - 1;
        v32 = v16;
        if ( v16 > v15 )
        {
          if ( v16 <= v14 )
          {
            v15 = v16;
            if ( a3[18].ValidDataLength.HighPart && v6 == 0x7FFFFFFFFFFFFFFFLL )
              v15 = (-v12 & (unsigned __int64)(v16 + (int)(v12 - 1))) - 1;
          }
          else
          {
            v15 = v14;
          }
        }
      }
    }
    v17 = v9;
    a5 = v9;
    while ( NtfsLookupNtfsMcbEntryWithSyncFlag((LONGLONG)&a3[16].ValidDataLength, v17, 0LL, 0LL, 0LL, 0LL, &v30, &v39)
         || a3 == *(struct _CC_FILE_SIZES **)(v33.QuadPart + 88) )
    {
      v18 = v15;
      v29 = v15;
      if ( (v38 & 2) != 0 )
      {
        v19 = NtfsLookupNtfsMcbEntryWithSyncFlag((LONGLONG)&a3[16].ValidDataLength, v15, 0LL, 0LL, 0LL, 0LL, &v34, &v28);
        v20 = v34;
        if ( !v19 )
          NtfsNumberOfRunsInRange((__int64)&a3[16].ValidDataLength, v34, &v28);
        if ( v30 != v20 )
        {
          v22 = -1;
LABEL_60:
          v39 = v22;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16].ValidDataLength, &v30, v22, &v29, v35, &v31);
          v18 = v29;
          v17 = a5;
          if ( v39 == -1 && v29 > a5 )
            v18 = --v29;
          if ( a3[18].ValidDataLength.HighPart )
          {
            v26 = -v12 & (unsigned __int64)(v18 + (int)(v12 - 1));
            v27 = a5 == v26 ? v12 - 1 : -1LL;
            v18 = v26 + v27;
            v29 = v26 + v27;
            if ( (__int64)(v26 + v27) > v15 )
            {
              v18 = v15;
              v29 = v15;
            }
          }
          v38 |= 1u;
          a6 = 1;
          goto LABEL_19;
        }
        if ( v28 - v39 > 0x80 )
        {
          v22 = v39 + 128;
          goto LABEL_60;
        }
        v18 = v29;
        v17 = a5;
      }
LABEL_19:
      if ( (a3[21].FileSize.LowPart & 0x80u) != 0 && v6 == 0x7FFFFFFFFFFFFFFFLL )
      {
        QuadPart = a3[7].ValidDataLength.QuadPart;
        v31 = v17 - v18 - 1;
        NtfsConditionallyUpdateQuota(a1, QuadPart, (__int64)&v31, 1LL, 0);
        v18 = v29;
      }
      NtfsDeleteAllocationInternal(a1, (__int64)a3, v17, v18, v38 & 1);
      if ( a6 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        result = v29;
        if ( (v38 & 4) != 0 )
          return result;
        v17 = v29 + 1;
        a5 = v29 + 1;
      }
      else
      {
        result = v29;
      }
      if ( v6 == 0x7FFFFFFFFFFFFFFFLL && a2 && result == v14 )
      {
        NtfsSetBothCacheSizes(a1, a2, a3 + 1, (__int64)a3);
        result = v29;
      }
      if ( result == v15 )
        break;
    }
    if ( v15 != v14 )
    {
      v8 = v38;
      continue;
    }
    return v14;
  }
}
