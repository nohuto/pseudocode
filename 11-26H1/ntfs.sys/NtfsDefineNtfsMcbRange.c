/*
 * XREFs of NtfsDefineNtfsMcbRange
 * Callers:
 *     NtfsAddAttributeAllocation
 *     NtfsLookupRealAllocationInternal
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 * Callees:
 *     memmove
 *     NtfsInsertNewRange
 *     NtfsUnloadMcbEntry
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
  __int64 *v20; // rdi
  __int64 v21; // r15
  LONGLONG v22; // r8
  _QWORD *v23; // rsi
  __int64 v24; // rax
  int v25; // eax
  unsigned int i; // edx
  __int64 v27; // r8
  __int64 v28; // rax
  BOOLEAN v30; // [rsp+41h] [rbp-77h]
  ULONG Index; // [rsp+44h] [rbp-74h] BYREF
  int v32; // [rsp+48h] [rbp-70h]
  int v33; // [rsp+4Ch] [rbp-6Ch]
  int v34; // [rsp+50h] [rbp-68h]
  unsigned int v35; // [rsp+54h] [rbp-64h]
  unsigned int v36; // [rsp+58h] [rbp-60h]
  unsigned int v37; // [rsp+5Ch] [rbp-5Ch]
  LONGLONG Lbn; // [rsp+60h] [rbp-58h] BYREF
  int v39; // [rsp+68h] [rbp-50h]
  LONGLONG SectorCountFromLbn; // [rsp+70h] [rbp-48h] BYREF
  LONGLONG Vbn; // [rsp+78h] [rbp-40h] BYREF
  __int64 v42; // [rsp+80h] [rbp-38h]

  v30 = 1;
  if ( !a4 )
  {
    ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
  }
  if ( *(_WORD *)(a1 + 8) == 1 && a3 >= a2 )
  {
    v36 = 0;
    v32 = 0;
    v8 = 0;
    v33 = 0;
    v9 = *(_DWORD *)(a1 + 12) - 1;
    v32 = v9;
    while ( 1 )
    {
      while ( 1 )
      {
        v10 = (unsigned int)(v9 + v8) >> 1;
        v11 = *(_QWORD *)(a1 + 24);
        if ( *(_QWORD *)(32 * v10 + v11) <= a2 || !(_DWORD)v10 )
        {
          break;
        }
        v9 = v10 - 1;
        v32 = v10 - 1;
      }
      if ( *(_QWORD *)(32 * v10 + v11 + 8) >= a2 || (_DWORD)v10 == *(_DWORD *)(a1 + 12) - 1 )
      {
        break;
      }
      v8 = v10 + 1;
      v33 = v10 + 1;
    }
    v39 = v10;
    v34 = 0;
    v12 = 0;
    v35 = 0;
    v13 = *(_DWORD *)(a1 + 12) - 1;
    v34 = v13;
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = (v13 + v12) >> 1;
        v15 = v14;
        v16 = (__int64 *)(v11 + 32LL * v14);
        v17 = *v16;
        if ( *v16 <= a3 || !v14 )
        {
          break;
        }
        v13 = v14 - 1;
        v34 = v14 - 1;
      }
      v18 = v16[1];
      if ( v18 >= a3 || v14 == *(_DWORD *)(a1 + 12) - 1 )
      {
        break;
      }
      v12 = v14 + 1;
      v35 = v14 + 1;
    }
    v37 = (v13 + v12) >> 1;
    if ( v14 + 1 == *(_DWORD *)(a1 + 12) && a2 == v17 && v18 <= a3 )
    {
      v16[1] = a3;
    }
    else
    {
      if ( a2 <= v18 )
      {
        if ( a3 >= v18 || NtfsInsertNewRange(a1, a3 + 1, v14, 0) )
        {
          v20 = (__int64 *)(*(_QWORD *)(a1 + 24) + 32 * v10);
          v21 = v20[2];
          if ( *v20 < a2 )
          {
            if ( !NtfsInsertNewRange(a1, a2, v10, 0) )
            {
              v19 = 0;
              goto LABEL_57;
            }
            LODWORD(v10) = v10 + 1;
            v39 = v10;
            v20 = (__int64 *)(*(_QWORD *)(a1 + 24) + 32LL * (unsigned int)v10);
            v21 = v20[2];
            v37 = ++v15;
          }
          while ( (_DWORD)v10 != v15 )
          {
            Vbn = 0LL;
            v22 = -1LL;
            Lbn = -1LL;
            SectorCountFromLbn = 0LL;
            Index = 0;
            v23 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * (unsigned int)(v10 + 1));
            v24 = v23[2];
            v42 = v24;
            if ( v24 )
            {
              LOBYTE(v24) = FsRtlLookupBaseMcbEntry(
                              (PBASE_MCB)(v24 + 40),
                              0LL,
                              &Lbn,
                              &SectorCountFromLbn,
                              0LL,
                              0LL,
                              &Index);
              v22 = Lbn;
            }
            if ( v21 )
            {
              while ( (_BYTE)v24 )
              {
                if ( v22 != -1 )
                {
                  v30 = FsRtlAddBaseMcbEntry((PBASE_MCB)(v21 + 40), Vbn + *v23 - *v20, v22, SectorCountFromLbn);
                  if ( !v30 )
                  {
                    goto LABEL_35;
                  }
                }
                LOBYTE(v24) = FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v42 + 40), ++Index, &Vbn, &Lbn, &SectorCountFromLbn);
                v22 = Lbn;
              }
              v20[1] = v23[1];
            }
            NtfsUnloadMcbEntry(a1, v10 + 1);
            v25 = *(_DWORD *)(a1 + 12) - 1;
            *(_DWORD *)(a1 + 12) = v25;
            memmove(v20 + 4, v20 + 8, 32LL * (unsigned int)(v25 - v10 - 1));
            for ( i = v10 + 1; ; ++i )
            {
              v36 = i;
              if ( i >= *(_DWORD *)(a1 + 12) )
              {
                break;
              }
              v27 = *(_QWORD *)(a1 + 24) + 32LL * i;
              v28 = *(_QWORD *)(v27 + 16);
              if ( v28 )
              {
                *(_QWORD *)(v28 + 32) = v27;
              }
            }
            v37 = --v15;
          }
LABEL_35:
          v19 = v30;
          goto LABEL_57;
        }
        v19 = 0;
LABEL_57:
        if ( !a4 )
        {
          ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
        }
        return v19;
      }
      v16[1] = a3;
      if ( v18 == -1 && v16[2] )
      {
        NtfsUnloadMcbEntry(a1, v14);
      }
      if ( !NtfsInsertNewRange(a1, a2, v15, 1) )
      {
        v19 = 0;
        goto LABEL_57;
      }
      if ( v18 + 1 < a2 && v18 != -1 && !NtfsInsertNewRange(a1, v18 + 1, v10, 1) )
      {
        v19 = 0;
        goto LABEL_57;
      }
    }
    v19 = 1;
    goto LABEL_57;
  }
  if ( !a4 )
  {
    ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  }
  return 1;
}
