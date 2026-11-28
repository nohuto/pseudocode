/*
 * XREFs of NtfsGrowMcbArray @ 0x14000A868
 * Callers:
 *     NtfsInsertNewRange @ 0x140009FCC (NtfsInsertNewRange.c)
 *     NtfsSwapMcbs @ 0x14004B3A8 (NtfsSwapMcbs.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEnchainNewMcbs @ 0x14000AB58 (NtfsEnchainNewMcbs.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 */

char __fastcall NtfsGrowMcbArray(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  char *PoolWithTag; // rax
  char *v6; // rbp
  const void *v7; // rdx
  __int64 v8; // rdi
  unsigned int i; // ecx
  char *v10; // rdx
  __int64 v11; // rax
  bool v13; // zf
  struct _LOOKASIDE_LIST_EX *v14; // rcx
  _OWORD *v15; // rax
  __int64 v16; // rdi
  _OWORD *v17; // rcx
  _OWORD *v18; // rcx
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  _QWORD *v21; // rax
  __int64 *v22; // rax
  unsigned int v23; // r8d

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 == 1 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) )
    {
LABEL_19:
      *(_DWORD *)(a1 + 16) = 3;
      v8 = 1LL;
LABEL_12:
      memset((void *)(*(_QWORD *)(a1 + 24) + 32 * v8), 0, 32LL * (*(_DWORD *)(a1 + 16) - v1));
      return 1;
    }
    v13 = *(_WORD *)(a1 + 10) == 1;
    v14 = &NtfsPagedMcbEntryLookasideList;
    if ( !v13 )
      v14 = &NtfsNonPagedMcbEntryLookasideList;
    v15 = ExAllocateFromLookasideListEx(v14);
    v16 = (__int64)v15;
    if ( !v15 )
      return 0;
    if ( PoolType != PagedPool )
    {
      v17 = *(_OWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
      *v15 = *v17;
      v15[1] = v17[1];
      v15[2] = v17[2];
      v15[3] = v17[3];
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = v15;
      goto LABEL_19;
    }
    KeAcquireGuardedMutex(&NtfsMcbMutex);
    NtfsEnchainNewMcbs();
    if ( *(_WORD *)(a1 + 10) == 1 && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 8LL) )
    {
      v19 = *(_QWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
      v20 = *v19;
      if ( *(_QWORD **)(*v19 + 8LL) != v19 || (v21 = (_QWORD *)v19[1], (_QWORD *)*v21 != v19) )
LABEL_31:
        __fastfail(3u);
      *v21 = v20;
      *(_QWORD *)(v20 + 8) = v21;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 8LL) = 0LL;
      --NtfsMcbCurrentLevel;
    }
    v18 = *(_OWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
    *(_OWORD *)v16 = *v18;
    *(_OWORD *)(v16 + 16) = v18[1];
    *(_OWORD *)(v16 + 32) = v18[2];
    *(_OWORD *)(v16 + 48) = v18[3];
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = v16;
    if ( *(_WORD *)(a1 + 10) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 512LL) & 0x400000) != 0 )
    {
      *(_QWORD *)(v16 + 8) = 0LL;
    }
    else
    {
      *(_QWORD *)(v16 + 16) = MEMORY[0xFFFFF78000000320];
      v22 = (__int64 *)qword_140099128;
      if ( *(PVOID **)qword_140099128 != &NtfsMcbLruQueue )
        goto LABEL_31;
      ++NtfsMcbCurrentLevel;
      *(_QWORD *)v16 = &NtfsMcbLruQueue;
      *(_QWORD *)(v16 + 8) = v22;
      *v22 = v16;
      qword_140099128 = v16;
    }
    KeReleaseGuardedMutex(&NtfsMcbMutex);
    goto LABEL_19;
  }
  v3 = v1 + 8;
  if ( (unsigned int)v3 < v1 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_38;
    v23 = 3935686;
LABEL_37:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v23);
LABEL_38:
    ExRaiseStatus(-1073741437);
  }
  v4 = 32 * v3;
  if ( v4 > 0xFFFFFFFF )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_38;
    v23 = 3935690;
    goto LABEL_37;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)*(unsigned __int16 *)(a1 + 10), (unsigned int)v4, 0x6D66744Eu);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    v7 = *(const void **)(a1 + 24);
    *(_DWORD *)(a1 + 16) += 8;
    v8 = v1;
    memmove(PoolWithTag, v7, 32LL * v1);
    for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
    {
      v10 = &v6[32 * i];
      v11 = *((_QWORD *)v10 + 2);
      if ( v11 )
        *(_QWORD *)(v11 + 32) = v10;
    }
    if ( v1 > 3 )
      ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    *(_QWORD *)(a1 + 24) = v6;
    goto LABEL_12;
  }
  return 0;
}
