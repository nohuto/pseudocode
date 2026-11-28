/*
 * XREFs of NtfsInsertNewRange @ 0x140009FCC
 * Callers:
 *     NtfsDefineNtfsMcbRange @ 0x1400094C0 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x140009910 (NtfsAddNtfsMcbEntry.c)
 *     NtfsPartitionNtfsMcb @ 0x14004B27C (NtfsPartitionNtfsMcb.c)
 * Callees:
 *     NtfsGrowMcbArray @ 0x14000A868 (NtfsGrowMcbArray.c)
 *     NtfsEnchainNewMcbs @ 0x14000AB58 (NtfsEnchainNewMcbs.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

BOOLEAN __fastcall NtfsInsertNewRange(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v5; // r13
  BOOLEAN v8; // si
  _DWORD *v9; // r14
  int v10; // ecx
  unsigned int v11; // edi
  _DWORD *v12; // rdx
  __int64 v13; // r14
  BOOLEAN result; // al
  char v15; // r15
  struct _LOOKASIDE_LIST_EX *v16; // rcx
  char *v17; // rax
  char *v18; // rdi
  _QWORD *v19; // rax
  ULONG v20; // r14d
  struct _LOOKASIDE_LIST_EX *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  ULONG Index; // [rsp+44h] [rbp-64h] BYREF
  LONGLONG Lbn; // [rsp+48h] [rbp-60h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+50h] [rbp-58h] BYREF
  ULONG v27; // [rsp+58h] [rbp-50h]
  __int64 v28; // [rsp+60h] [rbp-48h]
  char *v29; // [rsp+68h] [rbp-40h]
  LONGLONG Vbn[2]; // [rsp+70h] [rbp-38h] BYREF

  v5 = a3;
  v29 = 0LL;
  v8 = 1;
  v9 = (_DWORD *)(a1 + 12);
  if ( *(_DWORD *)(a1 + 12) < *(_DWORD *)(a1 + 16) || (result = NtfsGrowMcbArray()) != 0 )
  {
    v10 = *v9;
    v11 = v5 + 2;
    v12 = v9;
    if ( (unsigned int)(v5 + 2) <= *v9 )
    {
      memmove(
        (void *)(*(_QWORD *)(a1 + 24) + 32LL * v11),
        (const void *)(*(_QWORD *)(a1 + 24) + 32LL * (unsigned int)(v5 + 1)),
        32LL * (unsigned int)(v10 + ~(_DWORD)v5));
      v10 = *v9;
      v12 = v9;
      if ( v11 < *v9 + 1 )
      {
        do
        {
          v22 = *(_QWORD *)(a1 + 24) + 32LL * v11;
          v23 = *(_QWORD *)(v22 + 16);
          if ( v23 )
            *(_QWORD *)(v23 + 32) = v22;
          ++v11;
          v10 = *v9;
        }
        while ( v11 < *v9 + 1 );
        v12 = (_DWORD *)(a1 + 12);
      }
    }
    *v12 = v10 + 1;
    v13 = 32LL * (unsigned int)(v5 + 1);
    *(_QWORD *)(v13 + *(_QWORD *)(a1 + 24)) = a2;
    *(_QWORD *)(v13 + *(_QWORD *)(a1 + 24) + 8) = *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24) + 8);
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + v13 + 16) = 0LL;
    *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24) + 8) = a2 - 1;
    if ( !a4 )
    {
      v28 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32 * v5 + 16);
      if ( v28 )
      {
        Vbn[0] = 0LL;
        Lbn = -1LL;
        SectorCountFromLbn = 0LL;
        Index = 0;
        v15 = 0;
        v16 = &NtfsPagedMcbEntryLookasideList;
        if ( *(_WORD *)(a1 + 10) != 1 )
          v16 = &NtfsNonPagedMcbEntryLookasideList;
        v17 = (char *)ExAllocateFromLookasideListEx(v16);
        v18 = v17;
        v29 = v17;
        if ( v17 )
        {
          v15 = 1;
          *((_QWORD *)v17 + 3) = a1;
          *((_QWORD *)v17 + 4) = v13 + *(_QWORD *)(a1 + 24);
          v8 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(v17 + 40), (POOL_TYPE)*(unsigned __int16 *)(a1 + 10), 0);
          if ( v8 )
          {
            if ( PoolType == PagedPool )
            {
              KeAcquireGuardedMutex(&NtfsMcbMutex);
              NtfsEnchainNewMcbs();
              if ( *(_WORD *)(a1 + 10) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 512LL) & 0x400000) != 0 )
              {
                *((_QWORD *)v18 + 1) = 0LL;
              }
              else
              {
                *((_QWORD *)v18 + 2) = MEMORY[0xFFFFF78000000320];
                v19 = (_QWORD *)qword_140099128;
                if ( *(PVOID **)qword_140099128 != &NtfsMcbLruQueue )
                  __fastfail(3u);
                *(_QWORD *)v18 = &NtfsMcbLruQueue;
                *((_QWORD *)v18 + 1) = v19;
                *v19 = v18;
                qword_140099128 = (__int64)v18;
                ++NtfsMcbCurrentLevel;
              }
              KeReleaseGuardedMutex(&NtfsMcbMutex);
            }
            *(_QWORD *)(32LL * (unsigned int)(v5 + 1) + *(_QWORD *)(a1 + 24) + 16) = v18;
            v15 = 0;
            if ( FsRtlLookupBaseMcbEntry(
                   (PBASE_MCB)(v28 + 40),
                   a2 - *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24)),
                   &Lbn,
                   &SectorCountFromLbn,
                   0LL,
                   0LL,
                   &Index) )
            {
              if ( Lbn == -1 || (v8 = FsRtlAddBaseMcbEntry((PBASE_MCB)(v18 + 40), 0LL, Lbn, SectorCountFromLbn)) != 0 )
              {
                v20 = Index;
                while ( 1 )
                {
                  v27 = ++v20;
                  if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v28 + 40), v20, Vbn, &Lbn, &SectorCountFromLbn) )
                    break;
                  if ( Lbn != -1 )
                  {
                    v8 = FsRtlAddBaseMcbEntry(
                           (PBASE_MCB)(v18 + 40),
                           Vbn[0] + *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24)) - a2,
                           Lbn,
                           SectorCountFromLbn);
                    if ( !v8 )
                      goto LABEL_32;
                  }
                }
                FsRtlTruncateBaseMcb((PBASE_MCB)(v28 + 40), a2 - *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24)));
              }
            }
          }
        }
        else
        {
          v8 = 0;
        }
LABEL_32:
        if ( v15 )
        {
          if ( *(_WORD *)(a1 + 10) == 1 )
            v21 = &NtfsPagedMcbEntryLookasideList;
          else
            v21 = &NtfsNonPagedMcbEntryLookasideList;
          ExFreeToLookasideListEx(v21, v18);
        }
      }
    }
    return v8;
  }
  return result;
}
