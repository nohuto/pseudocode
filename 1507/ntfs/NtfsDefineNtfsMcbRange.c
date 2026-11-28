/*
 * XREFs of NtfsDefineNtfsMcbRange @ 0x1C0005BC8
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsMergeFileRecords2 @ 0x1C00F7B10 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1C015ED30 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0004C9C (NtfsEnchainNewMcbs.c)
 *     NtfsInsertNewRange @ 0x1C0020EB8 (NtfsInsertNewRange.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsDefineNtfsMcbRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r13
  BOOLEAN v8; // r15
  unsigned int v9; // eax
  int v10; // ecx
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // eax
  int v15; // ecx
  unsigned int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r13
  _QWORD *v21; // r14
  __int64 v22; // r9
  __int64 v23; // rax
  char *v24; // r14
  void **v25; // rax
  _QWORD *v26; // rcx
  _QWORD *v27; // r12
  __int64 v28; // r13
  BASE_MCB *v29; // r13
  BOOLEAN NextBaseMcbEntry; // al
  __int64 v31; // rcx
  unsigned int v32; // r13d
  __int64 v33; // rcx
  __int64 v34; // rax
  char *v35; // r12
  void **v36; // rax
  _QWORD *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rax
  ULONG Index; // [rsp+44h] [rbp-74h] BYREF
  unsigned int v42; // [rsp+48h] [rbp-70h]
  unsigned int v43; // [rsp+4Ch] [rbp-6Ch]
  unsigned int v44; // [rsp+50h] [rbp-68h]
  unsigned int v45; // [rsp+54h] [rbp-64h]
  __int64 v46; // [rsp+58h] [rbp-60h]
  int v47; // [rsp+60h] [rbp-58h]
  int v48; // [rsp+64h] [rbp-54h]
  unsigned int v49; // [rsp+68h] [rbp-50h]
  LONGLONG SectorCountFromLbn; // [rsp+70h] [rbp-48h] BYREF
  LONGLONG Lbn; // [rsp+78h] [rbp-40h] BYREF
  LONGLONG Vbn[2]; // [rsp+80h] [rbp-38h] BYREF
  char v53; // [rsp+D8h] [rbp+20h]

  v53 = a4;
  v4 = a4;
  v8 = 1;
  if ( !(_BYTE)a4 )
    ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
  if ( a3 >= a2 && *(_DWORD *)(a1 + 8) == 1 )
  {
    v9 = 0;
    v45 = 0;
    v10 = *(_DWORD *)(a1 + 12) - 1;
    v47 = v10;
    while ( 1 )
    {
      while ( 1 )
      {
        v11 = (v10 + v9) >> 1;
        v12 = 32LL * v11;
        v13 = *(_QWORD *)(a1 + 24);
        if ( *(_QWORD *)(v12 + v13) <= a2 || !v11 )
          break;
        v10 = v11 - 1;
        v47 = v11 - 1;
      }
      if ( *(_QWORD *)(v12 + v13 + 8) >= a2 || v11 == *(_DWORD *)(a1 + 12) - 1 )
        break;
      v9 = v11 + 1;
      v45 = v11 + 1;
    }
    v49 = (v10 + v9) >> 1;
    v14 = 0;
    v43 = 0;
    v15 = *(_DWORD *)(a1 + 12) - 1;
    v48 = v15;
    while ( 1 )
    {
      while ( 1 )
      {
        v16 = (v15 + v14) >> 1;
        v17 = 32LL * v16;
        v18 = *(_QWORD *)(a1 + 24);
        if ( *(_QWORD *)(v17 + v18) <= a3 || !v16 )
          break;
        v15 = v16 - 1;
        v48 = v16 - 1;
      }
      if ( *(_QWORD *)(v17 + v18 + 8) >= a3 || v16 == *(_DWORD *)(a1 + 12) - 1 )
        break;
      v14 = v16 + 1;
      v43 = v16 + 1;
    }
    v42 = (v15 + v14) >> 1;
    v19 = 32LL * v16;
    Index = v16 + 1;
    if ( v16 + 1 == *(_DWORD *)(a1 + 12) && a2 == *(_QWORD *)(v19 + v18) && *(_QWORD *)(v19 + v18 + 8) <= a3 )
    {
      *(_QWORD *)(v19 + v18 + 8) = a3;
LABEL_67:
      if ( !v4 )
        ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
      return v8;
    }
    v20 = *(_QWORD *)(v19 + v18 + 8);
    if ( a2 > v20 )
    {
      *(_QWORD *)(v19 + v18 + 8) = a3;
      if ( v20 == -1 )
      {
        if ( *(_QWORD *)(v19 + v18 + 16) )
        {
          v23 = *(_QWORD *)(a1 + 24);
          v24 = *(char **)(v23 + v19 + 16);
          *(_QWORD *)(v23 + v19 + 16) = 0LL;
          if ( v24 )
          {
            KeAcquireGuardedMutex(&NtfsMcbMutex);
            NtfsEnchainNewMcbs();
            v25 = (void **)*((_QWORD *)v24 + 1);
            if ( v25 )
            {
              v26 = *(_QWORD **)v24;
              if ( *(char **)(*(_QWORD *)v24 + 8LL) != v24 || *v25 != v24 )
                __fastfail(3u);
              *v25 = v26;
              v26[1] = v25;
              *((_QWORD *)v24 + 1) = 0LL;
              --NtfsMcbCurrentLevel;
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
            FsRtlUninitializeBaseMcb((PBASE_MCB)(v24 + 32));
            if ( *(_DWORD *)(a1 + 16) != 1 )
              ExFreePoolWithTag(v24, 0);
          }
        }
      }
      LOBYTE(a4) = 1;
      if ( (unsigned __int8)NtfsInsertNewRange(a1, a2, v16, a4) )
      {
        if ( v20 + 1 >= a2 )
          goto LABEL_24;
        if ( v20 == -1 )
          goto LABEL_24;
        LOBYTE(v22) = 1;
        if ( (unsigned __int8)NtfsInsertNewRange(a1, v20 + 1, v11, v22) )
          goto LABEL_24;
      }
    }
    else if ( a3 >= v20 || (unsigned __int8)NtfsInsertNewRange(a1, a3 + 1, v16, 0LL) )
    {
      v21 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v11);
      v46 = v21[2];
      if ( *v21 >= a2 )
        goto LABEL_23;
      if ( (unsigned __int8)NtfsInsertNewRange(a1, a2, v11, 0LL) )
      {
        v49 = ++v11;
        v21 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v11);
        v46 = v21[2];
        v16 = Index;
        v42 = Index;
LABEL_23:
        while ( v11 != v16 )
        {
          v27 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * (v11 + 1));
          v28 = v27[2];
          Vbn[0] = 0LL;
          v29 = (BASE_MCB *)(v28 + 32);
          NextBaseMcbEntry = FsRtlLookupBaseMcbEntry(v29, 0LL, &Lbn, &SectorCountFromLbn, 0LL, 0LL, &Index);
          v31 = v46;
          if ( v46 )
          {
            while ( NextBaseMcbEntry )
            {
              if ( Lbn != -1 )
              {
                v8 = FsRtlAddBaseMcbEntry((PBASE_MCB)(v31 + 32), Vbn[0] + *v27 - *v21, Lbn, SectorCountFromLbn);
                if ( !v8 )
                  goto LABEL_24;
              }
              NextBaseMcbEntry = FsRtlGetNextBaseMcbEntry(v29, ++Index, Vbn, &Lbn, &SectorCountFromLbn);
              v31 = v46;
            }
            v21[1] = v27[1];
          }
          v32 = v11 + 1;
          v33 = 32LL * (v11 + 1);
          v34 = *(_QWORD *)(a1 + 24);
          v35 = *(char **)(v33 + v34 + 16);
          *(_QWORD *)(v33 + v34 + 16) = 0LL;
          if ( v35 )
          {
            KeAcquireGuardedMutex(&NtfsMcbMutex);
            NtfsEnchainNewMcbs();
            v36 = (void **)*((_QWORD *)v35 + 1);
            if ( v36 )
            {
              v37 = *(_QWORD **)v35;
              if ( *(char **)(*(_QWORD *)v35 + 8LL) != v35 || *v36 != v35 )
                __fastfail(3u);
              *v36 = v37;
              v37[1] = v36;
              *((_QWORD *)v35 + 1) = 0LL;
              --NtfsMcbCurrentLevel;
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
            FsRtlUninitializeBaseMcb((PBASE_MCB)(v35 + 32));
            if ( *(_DWORD *)(a1 + 16) != 1 )
              ExFreePoolWithTag(v35, 0);
          }
          memmove(v21 + 4, v21 + 8, 32LL * (--*(_DWORD *)(a1 + 12) - v11 - 1));
          while ( 1 )
          {
            v44 = v32;
            if ( v32 >= *(_DWORD *)(a1 + 12) )
              break;
            v38 = *(_QWORD *)(a1 + 24) + 32LL * v32;
            v39 = *(_QWORD *)(v38 + 16);
            if ( v39 )
              *(_QWORD *)(v39 + 24) = v38;
            ++v32;
          }
          v42 = --v16;
        }
        goto LABEL_24;
      }
    }
    v8 = 0;
LABEL_24:
    v4 = v53;
    goto LABEL_67;
  }
  if ( !v4 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  return 1;
}
