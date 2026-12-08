/*
 * XREFs of HalpDmaFreeChildAdapter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CvmDebugLog
 *     ExFreePoolWithTag
 *     HalpDmaCvmMakeMdlDevicePrivate
 *     HalpDmaFreeCrashdumpRegistersInternal
 *     HalpDmaReturnPageToSource
 *     HalpLeaveDmaDomain
 *     HalpMmAllocCtxFree
 *     IoFreeMdl
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     MiFreePagesFromMdl
 *     MmFreeContiguousMemory
 *     MmUnmapLockedPages
 */

void __fastcall HalpDmaFreeChildAdapter(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _MDL *v5; // rcx
  __int64 v6; // rbx
  KIRQL v7; // al
  __int64 v8; // r8
  _QWORD *v9; // rdx
  unsigned int i; // ebx
  __int64 v11; // r8
  void *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  void *v16; // rbx
  int v17; // eax
  unsigned int j; // ebx
  __int64 v19; // rbx
  __int64 v20; // rdx
  int v21; // esi
  unsigned __int64 k; // rdx
  unsigned __int64 v23; // rbx
  void *v24; // rbx
  int v25; // eax
  __int64 v26; // rdx

  v5 = *(struct _MDL **)(a1 + 304);
  if ( v5 )
  {
    IoFreeMdl(v5);
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  v6 = a1 + 464;
  if ( *(_QWORD *)(a1 + 464) )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(&HalpDmaAdapterListLock);
    v8 = *(_QWORD *)v6;
    if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || (v9 = *(_QWORD **)(a1 + 472), *v9 != v6) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    KeReleaseSpinLock(&HalpDmaAdapterListLock, v7);
  }
  for ( i = 0; i < 2; ++i )
  {
    v11 = *(unsigned int *)(a1 + 4LL * i + 280);
    if ( (_DWORD)v11 )
    {
      HalpDmaFreeCrashdumpRegistersInternal(a1, i, v11);
    }
  }
  if ( *(_QWORD *)(a1 + 512) )
  {
    *(_BYTE *)(a1 + 524) = 0;
    HalpLeaveDmaDomain(a1, a2, v11, a4);
  }
  v12 = *(void **)(a1 + 544);
  if ( v12 )
  {
    guard_dispatch_icall_no_overrides((__int64)v12, a2, v11, a4);
    *(_QWORD *)(a1 + 544) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 440) && !*(_BYTE *)(a1 + 345) )
  {
    if ( !*(_BYTE *)(a1 + 442) )
    {
      v13 = *(_QWORD *)(a1 + 48);
      v14 = *(_QWORD *)(v13 + 16);
      if ( (*(_BYTE *)(v14 + 48) & 1) != 0 )
      {
        do
        {
          for ( j = 0; j < *(_DWORD *)(v13 + 8); ++j )
          {
            HalpDmaReturnPageToSource(a1, *(_QWORD *)(v13 + 16) + 72LL * j);
          }
          v19 = *(_QWORD *)v13;
          HalpMmAllocCtxFree((__int64)v12, v13);
          v13 = v19;
        }
        while ( v19 );
      }
      else
      {
        HalpMmAllocCtxFree((__int64)v12, v14);
        HalpMmAllocCtxFree(v15, v13);
        v16 = *(void **)(a1 + 328);
        if ( *(_BYTE *)(a1 + 344) )
        {
          if ( v16 )
          {
            v12 = *(void **)(a1 + 336);
            if ( v12 )
            {
              MmUnmapLockedPages(v12, *(PMDL *)(a1 + 328));
            }
            if ( HalpDmaCvmConfiguration )
            {
              HalpDmaCvmMakeMdlDevicePrivate((__int64)v16);
              if ( v17 < 0 )
              {
                CvmDebugLog(
                  (__int64)"Failed to free map register MDL. MDL will be leaked. Mdl=%p Status=%08X",
                  (__int64)v16,
                  (unsigned int)v17);
                MiFreePagesFromMdl((ULONG_PTR)v16, 0, 0, 0LL);
                ExFreePoolWithTag(v16, 0);
              }
            }
          }
        }
        else
        {
          MmFreeContiguousMemory(*(PVOID *)(a1 + 328));
        }
      }
      v20 = *(_QWORD *)(a1 + 24);
      goto LABEL_42;
    }
    v21 = *(_DWORD *)(a1 + 40);
    for ( k = *(_QWORD *)(a1 + 32); v21; --v21 )
    {
      v23 = *(_QWORD *)(k + 8);
      HalpDmaReturnPageToSource(a1, k);
      k = v23;
    }
    v24 = *(void **)(a1 + 328);
    if ( v24 )
    {
      v12 = *(void **)(a1 + 336);
      if ( v12 )
      {
        MmUnmapLockedPages(v12, *(PMDL *)(a1 + 328));
      }
      if ( HalpDmaCvmConfiguration )
      {
        HalpDmaCvmMakeMdlDevicePrivate((__int64)v24);
        if ( v25 < 0 )
        {
          CvmDebugLog(
            (__int64)"Failed to free map register MDL. MDL will be leaked. Mdl=%p Status=%08X",
            (__int64)v24,
            (unsigned int)v25);
          MiFreePagesFromMdl((ULONG_PTR)v24, 0, 0, 0LL);
          ExFreePoolWithTag(v24, 0);
        }
      }
    }
    v26 = *(_QWORD *)(a1 + 56);
    if ( v26 )
    {
      HalpMmAllocCtxFree((__int64)v12, *(_QWORD *)(v26 + 16));
      v20 = *(_QWORD *)(a1 + 56);
LABEL_42:
      HalpMmAllocCtxFree((__int64)v12, v20);
    }
  }
}
