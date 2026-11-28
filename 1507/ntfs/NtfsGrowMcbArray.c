/*
 * XREFs of NtfsGrowMcbArray @ 0x1C0021264
 * Callers:
 *     NtfsInsertNewRange @ 0x1C0020EB8 (NtfsInsertNewRange.c)
 *     NtfsSwapMcbs @ 0x1C003A13C (NtfsSwapMcbs.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0004C9C (NtfsEnchainNewMcbs.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsGrowMcbArray(__int64 a1)
{
  __int64 v1; // rsi
  _OWORD *PoolWithTag; // rdi
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  int v7; // edx
  int v8; // edx
  __int64 v9; // rcx
  PVOID **v10; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  char *v14; // rax
  char *v15; // rdi
  const void *v16; // rdx
  unsigned int i; // ecx
  char *v18; // rdx
  __int64 v19; // rax

  v1 = *(unsigned int *)(a1 + 16);
  if ( (_DWORD)v1 == 1 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) )
    {
LABEL_13:
      *(_DWORD *)(a1 + 16) = 3;
LABEL_14:
      memset((void *)(*(_QWORD *)(a1 + 24) + 32 * v1), 0, 32LL * (unsigned int)(*(_DWORD *)(a1 + 16) - v1));
      return 1;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)*(_DWORD *)(a1 + 8), 0x38uLL, 0x4D66744Eu);
    if ( PoolWithTag )
    {
      KeAcquireGuardedMutex(&NtfsMcbMutex);
      NtfsEnchainNewMcbs();
      v4 = *(_QWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
      if ( v4[1] )
      {
        v5 = *v4;
        v6 = (_QWORD *)v4[1];
        if ( *(_QWORD **)(*v4 + 8LL) != v4 || (_QWORD *)*v6 != v4 )
          __fastfail(3u);
        *v6 = v5;
        *(_QWORD *)(v5 + 8) = v6;
        v7 = NtfsMcbCurrentLevel;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 8LL) = 0LL;
        v8 = v7 - 1;
        NtfsMcbCurrentLevel = v8;
      }
      else
      {
        v8 = NtfsMcbCurrentLevel;
      }
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
      *PoolWithTag = *(_OWORD *)v9;
      PoolWithTag[1] = *(_OWORD *)(v9 + 16);
      PoolWithTag[2] = *(_OWORD *)(v9 + 32);
      *((_QWORD *)PoolWithTag + 6) = *(_QWORD *)(v9 + 48);
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = PoolWithTag;
      if ( *(_DWORD *)(a1 + 8) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
      {
        *((_QWORD *)PoolWithTag + 1) = 0LL;
      }
      else
      {
        v10 = (PVOID **)qword_1C00708E8;
        *(_QWORD *)PoolWithTag = &NtfsMcbLruQueue;
        *((_QWORD *)PoolWithTag + 1) = v10;
        if ( *v10 != &NtfsMcbLruQueue )
          __fastfail(3u);
        *v10 = (PVOID *)PoolWithTag;
        NtfsMcbCurrentLevel = v8 + 1;
        qword_1C00708E8 = (__int64)PoolWithTag;
      }
      KeReleaseGuardedMutex(&NtfsMcbMutex);
      goto LABEL_13;
    }
  }
  else
  {
    v12 = (unsigned int)(v1 + 8);
    if ( (unsigned int)v12 < (unsigned int)v1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3935499LL);
      ExRaiseStatus(-1073741437);
    }
    v13 = 32 * v12;
    if ( v13 > 0xFFFFFFFF )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3935503LL);
      ExRaiseStatus(-1073741437);
    }
    v14 = (char *)ExAllocatePoolWithTag((POOL_TYPE)*(_DWORD *)(a1 + 8), (unsigned int)v13, 0x6D66744Eu);
    v15 = v14;
    if ( v14 )
    {
      v16 = *(const void **)(a1 + 24);
      *(_DWORD *)(a1 + 16) += 8;
      memmove(v14, v16, 32 * v1);
      for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
      {
        v18 = &v15[32 * i];
        v19 = *((_QWORD *)v18 + 2);
        if ( v19 )
          *(_QWORD *)(v19 + 24) = v18;
      }
      if ( (unsigned int)v1 > 3 )
        ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
      *(_QWORD *)(a1 + 24) = v15;
      goto LABEL_14;
    }
  }
  return 0;
}
