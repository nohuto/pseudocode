/*
 * XREFs of NvmeAdapterPowerInitialize
 * Callers:
 *     CreateNvmeAdapter
 * Callees:
 *     NvmeAdapterPowerUninitialize
 *     RaidAllocatePool
 *     RaidAllocatePoolEx
 */

__int64 __fastcall NvmeAdapterPowerInitialize(__int64 a1, _DEVICE_OBJECT *a2)
{
  _DWORD *v2; // r15
  unsigned int v5; // edi
  KSPIN_LOCK *Pool; // rax
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rbx
  unsigned int i; // ebx
  unsigned __int16 *v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rax

  v2 = g_CpuInfo;
  v5 = 0;
  Pool = (KSPIN_LOCK *)RaidAllocatePool(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x180uLL, 0x4E506152u, a2);
  *(_QWORD *)(a1 + 160) = Pool;
  if ( !Pool )
  {
    goto LABEL_13;
  }
  KeInitializeSpinLock(Pool + 15);
  InitializeSListHead((PSLIST_HEADER)(*(_QWORD *)(a1 + 160) + 96LL));
  v7 = *(_QWORD *)(a1 + 160);
  *(_QWORD *)(v7 + 56) = IoAllocateWorkItem(a2);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 160) + 56LL) )
  {
    goto LABEL_13;
  }
  v8 = *(_QWORD *)(a1 + 160);
  *(_QWORD *)(v8 + 216) = IoAllocateWorkItem(a2);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 160) + 216LL) )
  {
    goto LABEL_13;
  }
  v9 = *(_QWORD *)(a1 + 160);
  *(_QWORD *)(v9 + 16) = RaidAllocatePool(
                           POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                           g_RecommendedSharedDataAlignment
                         * ((g_RecommendedSharedDataAlignment + 8 * v2[2] - 1)
                          / (unsigned int)g_RecommendedSharedDataAlignment),
                           0x4E506152u,
                           a2);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 160) + 16LL) )
  {
    goto LABEL_13;
  }
  for ( i = 0; i < v2[2]; ++i )
  {
    v11 = *(unsigned __int16 **)(56LL * i + *((_QWORD *)v2 + 4) + 48);
    if ( v11 )
    {
      v12 = *v11;
    }
    else
    {
      v12 = 0x80000000;
    }
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 160) + 16LL) + 8LL * i) = RaidAllocatePoolEx(
                                                                         POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                                         0x40uLL,
                                                                         0x4E506152u,
                                                                         a2,
                                                                         v12);
    if ( !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 160) + 16LL) + 8LL * i) )
    {
      goto LABEL_13;
    }
  }
  v13 = *(_QWORD *)(a1 + 160);
  *(_QWORD *)(v13 + 24) = RaidAllocatePool(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x48uLL, 0x4E506152u, a2);
  v14 = *(_QWORD *)(a1 + 160);
  if ( *(_QWORD *)(v14 + 24) )
  {
    *(_BYTE *)(v14 + 112) = 10;
    *(_DWORD *)(*(_QWORD *)(a1 + 160) + 68LL) = 1;
    *(_DWORD *)(*(_QWORD *)(a1 + 160) + 64LL) = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 160) + 280LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 160) + 288LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 160) + 296LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 160) + 304LL) = 0LL;
    **(_BYTE **)(a1 + 160) = 0;
    *(_BYTE *)(a1 + 100) = 1;
  }
  else
  {
LABEL_13:
    v5 = -1073741670;
    NvmeAdapterPowerUninitialize(a1);
  }
  return v5;
}
