/*
 * XREFs of NtfsInsertNewRange @ 0x1C0020EB8
 * Callers:
 *     NtfsDefineNtfsMcbRange @ 0x1C0005BC8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000CDA0 (NtfsAddNtfsMcbEntry.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0004C9C (NtfsEnchainNewMcbs.c)
 *     NtfsGrowMcbArray @ 0x1C0021264 (NtfsGrowMcbArray.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

BOOLEAN __fastcall NtfsInsertNewRange(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v5; // r13
  BOOLEAN v8; // r14
  unsigned int v9; // esi
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  char v15; // r12
  char *PoolWithTag; // rax
  char *v17; // rsi
  PVOID **v18; // rax
  ULONG v19; // r15d
  LONGLONG SectorCountFromLbn; // [rsp+48h] [rbp-70h] BYREF
  char *v21; // [rsp+50h] [rbp-68h]
  ULONG Index; // [rsp+58h] [rbp-60h] BYREF
  LONGLONG Lbn; // [rsp+60h] [rbp-58h] BYREF
  ULONG v24; // [rsp+68h] [rbp-50h]
  __int64 v25; // [rsp+70h] [rbp-48h]
  __int64 v26; // [rsp+78h] [rbp-40h]
  __int64 v27; // [rsp+80h] [rbp-38h]
  LONGLONG Vbn[6]; // [rsp+88h] [rbp-30h] BYREF
  BASE_MCB *Mcb; // [rsp+C0h] [rbp+8h]

  v5 = a3;
  v21 = 0LL;
  v8 = 1;
  if ( *(_DWORD *)(a1 + 12) >= *(_DWORD *)(a1 + 16) && !(unsigned __int8)NtfsGrowMcbArray() )
    return 0;
  v9 = v5 + 2;
  v10 = *(_DWORD *)(a1 + 12);
  if ( (int)v5 + 2 <= v10 )
  {
    memmove(
      (void *)(*(_QWORD *)(a1 + 24) + 32LL * v9),
      (const void *)(*(_QWORD *)(a1 + 24) + 32LL * (unsigned int)(v5 + 1)),
      32LL * (v10 - (unsigned int)v5 - 1));
    while ( v9 < *(_DWORD *)(a1 + 12) + 1 )
    {
      v11 = *(_QWORD *)(a1 + 24) + 32LL * v9;
      v12 = *(_QWORD *)(v11 + 16);
      if ( v12 )
        *(_QWORD *)(v12 + 24) = v11;
      ++v9;
    }
  }
  ++*(_DWORD *)(a1 + 12);
  v13 = 32LL * (unsigned int)(v5 + 1);
  v27 = v13;
  *(_QWORD *)(v13 + *(_QWORD *)(a1 + 24)) = a2;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + v13 + 8) = *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24) + 8);
  *(_QWORD *)(v13 + *(_QWORD *)(a1 + 24) + 16) = 0LL;
  *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24) + 8) = a2 - 1;
  if ( !a4 )
  {
    v25 = *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24) + 16);
    v26 = v25;
    if ( v25 )
    {
      v15 = 0;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)*(_DWORD *)(a1 + 8), 0x38uLL, 0x4D66744Eu);
      v17 = PoolWithTag;
      v21 = PoolWithTag;
      if ( PoolWithTag )
      {
        v15 = 1;
        *((_QWORD *)PoolWithTag + 2) = a1;
        *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a1 + 24) + v27;
        v8 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 32), *(POOL_TYPE *)(a1 + 8), 0);
        if ( v8 )
        {
          KeAcquireGuardedMutex(&NtfsMcbMutex);
          NtfsEnchainNewMcbs();
          if ( *(_DWORD *)(a1 + 8) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
          {
            *((_QWORD *)v17 + 1) = 0LL;
          }
          else
          {
            v18 = (PVOID **)qword_1C00708E8;
            *(_QWORD *)v17 = &NtfsMcbLruQueue;
            *((_QWORD *)v17 + 1) = v18;
            if ( *v18 != &NtfsMcbLruQueue )
              __fastfail(3u);
            *v18 = (PVOID *)v17;
            qword_1C00708E8 = (__int64)v17;
            ++NtfsMcbCurrentLevel;
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
          *(_QWORD *)(32LL * (unsigned int)(v5 + 1) + *(_QWORD *)(a1 + 24) + 16) = v17;
          v15 = 0;
          Mcb = (BASE_MCB *)(v25 + 32);
          if ( FsRtlLookupBaseMcbEntry(
                 (PBASE_MCB)(v25 + 32),
                 a2 - *(_QWORD *)(32LL * (unsigned int)v5 + *(_QWORD *)(a1 + 24)),
                 &Lbn,
                 &SectorCountFromLbn,
                 0LL,
                 0LL,
                 &Index) )
          {
            if ( Lbn == -1 || FsRtlAddBaseMcbEntry((PBASE_MCB)(v17 + 32), 0LL, Lbn, SectorCountFromLbn) )
            {
              v19 = Index;
              while ( 1 )
              {
                v24 = ++v19;
                if ( !FsRtlGetNextBaseMcbEntry(Mcb, v19, Vbn, &Lbn, &SectorCountFromLbn) )
                  break;
                if ( Lbn != -1
                  && !FsRtlAddBaseMcbEntry(
                        (PBASE_MCB)(v17 + 32),
                        Vbn[0] + *(_QWORD *)(32LL * (unsigned int)v5 + *(_QWORD *)(a1 + 24)) - a2,
                        Lbn,
                        SectorCountFromLbn) )
                {
                  goto LABEL_31;
                }
              }
              FsRtlTruncateBaseMcb(Mcb, a2 - *(_QWORD *)(32LL * (unsigned int)v5 + *(_QWORD *)(a1 + 24)));
            }
          }
        }
      }
      else
      {
        v8 = 0;
      }
LABEL_31:
      if ( v15 )
        ExFreePoolWithTag(v17, 0);
    }
  }
  return v8;
}
