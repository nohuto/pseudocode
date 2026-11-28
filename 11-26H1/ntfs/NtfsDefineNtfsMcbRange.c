/*
 * XREFs of NtfsDefineNtfsMcbRange @ 0x1400094C0
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsMergeFileRecords2 @ 0x140199CE4 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x14019B6C4 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsInsertNewRange @ 0x140009FCC (NtfsInsertNewRange.c)
 *     NtfsUnloadMcbEntry @ 0x14000A75C (NtfsUnloadMcbEntry.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

char __fastcall NtfsDefineNtfsMcbRange(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v8; // ecx
  int v9; // r8d
  __int64 v10; // r12
  __int64 v11; // rdx
  unsigned int v12; // r8d
  int v13; // r10d
  unsigned int v14; // eax
  unsigned int v15; // r14d
  __int64 *v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r15
  char v19; // di
  __int64 v20; // r9
  _QWORD *v21; // rdi
  __int64 v22; // r15
  LONGLONG v23; // r8
  _QWORD *v24; // rsi
  __int64 v25; // rax
  int v26; // eax
  unsigned int i; // edx
  __int64 v28; // r8
  __int64 v29; // rax
  BOOLEAN v31; // [rsp+41h] [rbp-77h]
  ULONG Index; // [rsp+44h] [rbp-74h] BYREF
  int v33; // [rsp+48h] [rbp-70h]
  int v34; // [rsp+4Ch] [rbp-6Ch]
  int v35; // [rsp+50h] [rbp-68h]
  unsigned int v36; // [rsp+54h] [rbp-64h]
  unsigned int v37; // [rsp+58h] [rbp-60h]
  unsigned int v38; // [rsp+5Ch] [rbp-5Ch]
  LONGLONG Lbn; // [rsp+60h] [rbp-58h] BYREF
  int v40; // [rsp+68h] [rbp-50h]
  LONGLONG SectorCountFromLbn; // [rsp+70h] [rbp-48h] BYREF
  LONGLONG Vbn; // [rsp+78h] [rbp-40h] BYREF
  __int64 v43; // [rsp+80h] [rbp-38h]

  v31 = 1;
  if ( !a4 )
    ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
  if ( *(_WORD *)(a1 + 8) == 1 && a3 >= a2 )
  {
    v37 = 0;
    v33 = 0;
    v8 = 0;
    v34 = 0;
    v9 = *(_DWORD *)(a1 + 12) - 1;
    v33 = v9;
    while ( 1 )
    {
      while ( 1 )
      {
        v10 = (unsigned int)(v9 + v8) >> 1;
        v11 = *(_QWORD *)(a1 + 24);
        if ( *(_QWORD *)(32 * v10 + v11) <= a2 || !(_DWORD)v10 )
          break;
        v9 = v10 - 1;
        v33 = v10 - 1;
      }
      if ( *(_QWORD *)(32 * v10 + v11 + 8) >= a2 || (_DWORD)v10 == *(_DWORD *)(a1 + 12) - 1 )
        break;
      v8 = v10 + 1;
      v34 = v10 + 1;
    }
    v40 = v10;
    v35 = 0;
    v12 = 0;
    v36 = 0;
    v13 = *(_DWORD *)(a1 + 12) - 1;
    v35 = v13;
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = (v13 + v12) >> 1;
        v15 = v14;
        v16 = (__int64 *)(v11 + 32LL * v14);
        v17 = *v16;
        if ( *v16 <= a3 || !v14 )
          break;
        v13 = v14 - 1;
        v35 = v14 - 1;
      }
      v18 = v16[1];
      if ( v18 >= a3 || v14 == *(_DWORD *)(a1 + 12) - 1 )
        break;
      v12 = v14 + 1;
      v36 = v14 + 1;
    }
    v38 = (v13 + v12) >> 1;
    if ( v14 + 1 == *(_DWORD *)(a1 + 12) && a2 == v17 && v18 <= a3 )
    {
      v16[1] = a3;
    }
    else
    {
      if ( a2 <= v18 )
      {
        if ( a3 >= v18 || (unsigned __int8)NtfsInsertNewRange(a1, a3 + 1, v14, 0LL) )
        {
          v21 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32 * v10);
          v22 = v21[2];
          if ( *v21 < a2 )
          {
            if ( !(unsigned __int8)NtfsInsertNewRange(a1, a2, (unsigned int)v10, 0LL) )
            {
              v19 = 0;
              goto LABEL_57;
            }
            LODWORD(v10) = v10 + 1;
            v40 = v10;
            v21 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * (unsigned int)v10);
            v22 = v21[2];
            v38 = ++v15;
          }
          while ( (_DWORD)v10 != v15 )
          {
            Vbn = 0LL;
            v23 = -1LL;
            Lbn = -1LL;
            SectorCountFromLbn = 0LL;
            Index = 0;
            v24 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * (unsigned int)(v10 + 1));
            v25 = v24[2];
            v43 = v25;
            if ( v25 )
            {
              LOBYTE(v25) = FsRtlLookupBaseMcbEntry(
                              (PBASE_MCB)(v25 + 40),
                              0LL,
                              &Lbn,
                              &SectorCountFromLbn,
                              0LL,
                              0LL,
                              &Index);
              v23 = Lbn;
            }
            if ( v22 )
            {
              while ( (_BYTE)v25 )
              {
                if ( v23 != -1 )
                {
                  v31 = FsRtlAddBaseMcbEntry((PBASE_MCB)(v22 + 40), Vbn + *v24 - *v21, v23, SectorCountFromLbn);
                  if ( !v31 )
                    goto LABEL_35;
                }
                LOBYTE(v25) = FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v43 + 40), ++Index, &Vbn, &Lbn, &SectorCountFromLbn);
                v23 = Lbn;
              }
              v21[1] = v24[1];
            }
            NtfsUnloadMcbEntry(a1, (unsigned int)(v10 + 1));
            v26 = *(_DWORD *)(a1 + 12) - 1;
            *(_DWORD *)(a1 + 12) = v26;
            memmove(v21 + 4, v21 + 8, 32LL * (unsigned int)(v26 - v10 - 1));
            for ( i = v10 + 1; ; ++i )
            {
              v37 = i;
              if ( i >= *(_DWORD *)(a1 + 12) )
                break;
              v28 = *(_QWORD *)(a1 + 24) + 32LL * i;
              v29 = *(_QWORD *)(v28 + 16);
              if ( v29 )
                *(_QWORD *)(v29 + 32) = v28;
            }
            v38 = --v15;
          }
LABEL_35:
          v19 = v31;
          goto LABEL_57;
        }
        v19 = 0;
LABEL_57:
        if ( !a4 )
          ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
        return v19;
      }
      v16[1] = a3;
      if ( v18 == -1 && v16[2] )
        NtfsUnloadMcbEntry(a1, v14);
      LOBYTE(v17) = 1;
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, a2, v15, v17) )
      {
        v19 = 0;
        goto LABEL_57;
      }
      if ( v18 + 1 < a2 && v18 != -1 )
      {
        LOBYTE(v20) = 1;
        if ( !(unsigned __int8)NtfsInsertNewRange(a1, v18 + 1, (unsigned int)v10, v20) )
        {
          v19 = 0;
          goto LABEL_57;
        }
      }
    }
    v19 = 1;
    goto LABEL_57;
  }
  if ( !a4 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  return 1;
}
