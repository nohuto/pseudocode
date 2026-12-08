/*
 * XREFs of HalpAllocateCommonBufferVectorInternal
 * Callers:
 *     HalAllocateCommonBufferVector
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HalpDmaDereferenceDomainObject
 *     HalpDmaReferenceDomainObject
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 *     MiFreePagesFromMdl
 *     MmAllocatePagesForMdlEx
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

__int64 __fastcall HalpAllocateCommonBufferVectorInternal(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        MEMORY_CACHING_TYPE a4,
        MM_NODE_NUMBER_ZERO_BASED IdealNode,
        int a6,
        unsigned int a7,
        __int64 a8,
        char a9,
        __int64 *a10)
{
  unsigned __int8 CurrentIrql; // al
  __int64 v11; // r13
  __int64 v12; // rcx
  int v13; // ebx
  void *v14; // rsi
  struct _MDL *v15; // r14
  void *v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  void *v19; // rax
  __int64 v20; // r12
  unsigned __int64 v21; // rsi
  unsigned __int64 i; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  unsigned int v25; // ecx
  unsigned __int64 v26; // rdx
  ULONG Flags; // r9d
  PHYSICAL_ADDRESS v28; // r8
  SIZE_T v29; // rcx
  struct _MDL *PagesForMdl; // rax
  char *v31; // rax
  unsigned __int64 v32; // rdx
  unsigned int v33; // eax
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rsi
  __int64 v38; // rax
  __int64 v39; // rcx
  KIRQL v40; // al
  __int64 *v41; // rdx
  __int64 v42; // r8
  unsigned __int64 j; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // [rsp+40h] [rbp-40h]
  char *v49; // [rsp+48h] [rbp-38h]
  __int128 v50; // [rsp+68h] [rbp-18h] BYREF
  int v51; // [rsp+78h] [rbp-8h]

  v50 = 0LL;
  v51 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x1DCu, 1uLL, CurrentIrql, 0LL, 0LL);
  }
  if ( a6 )
  {
    return 3221225485LL;
  }
  v11 = *(_QWORD *)(a1 + 512);
  v48 = *(_DWORD *)(v11 + 48);
  if ( a9 )
  {
    goto LABEL_4;
  }
  if ( *(_DWORD *)(v11 + 48) != 2 )
  {
    return 3221225485LL;
  }
  v48 = 3;
LABEL_4:
  v13 = HalpDmaReferenceDomainObject(v11);
  if ( v13 < 0 )
  {
    return (unsigned int)v13;
  }
  v14 = 0LL;
  v49 = 0LL;
  v15 = 0LL;
  v16 = (void *)HalpMmAllocCtxAlloc(v12, 80LL);
  v17 = (__int64)v16;
  if ( !v16 )
  {
    v20 = 0LL;
    goto LABEL_39;
  }
  memset_0(v16, 0, 0x50uLL);
  *(_QWORD *)(v17 + 32) = v11;
  v19 = (void *)HalpMmAllocCtxAlloc(v18, 16LL * a7);
  v20 = (__int64)v19;
  if ( !v19 )
  {
LABEL_39:
    v13 = -1073741670;
LABEL_54:
    HalpDmaDereferenceDomainObject((__int64 *)v11);
    if ( v17 )
    {
      HalpMmAllocCtxFree(v47, v17);
    }
    if ( v20 )
    {
      HalpMmAllocCtxFree(v47, v20);
    }
    if ( v15 )
    {
      if ( v14 )
      {
        MmUnmapLockedPages(v14, v15);
      }
      MiFreePagesFromMdl((ULONG_PTR)v15, 0, 0, 0LL);
      ExFreePoolWithTag(v15, 0);
    }
    return (unsigned int)v13;
  }
  memset_0(v19, 0, 16LL * a7);
  v21 = (a8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  *(_QWORD *)(v17 + 64) = v20;
  if ( v48 != 3 )
  {
    for ( i = 0LL; ; ++i )
    {
      v23 = 1LL << i;
      if ( i >= 0x40 )
      {
        break;
      }
      if ( v23 >= v21 )
      {
        v21 = 1LL << i;
        goto LABEL_13;
      }
    }
    if ( v23 != v21 )
    {
      v13 = -1073741577;
      goto LABEL_43;
    }
LABEL_13:
    v24 = a2;
    v25 = *(_DWORD *)(a1 + 448);
    if ( v25 < 0x40 )
    {
      v26 = (1LL << v25) - 1;
    }
    else
    {
      v26 = -1LL;
    }
    if ( a3 < v26 )
    {
      v26 = a3;
    }
    if ( a2 < v26 )
    {
      Flags = 36;
      v28.QuadPart = v21;
      goto LABEL_19;
    }
    v13 = -1073741584;
LABEL_43:
    v14 = 0LL;
    goto LABEL_54;
  }
  v28.QuadPart = 0LL;
  v24 = 0LL;
  v26 = -1LL;
  Flags = 20;
LABEL_19:
  *(_DWORD *)(v17 + 24) = a7;
  v29 = v21 * a7;
  *(_QWORD *)(v17 + 16) = v21;
  if ( IdealNode == 0x80000000 )
  {
    PagesForMdl = MmAllocatePagesForMdlEx((PHYSICAL_ADDRESS)v24, (PHYSICAL_ADDRESS)v26, v28, v29, a4, Flags);
  }
  else
  {
    PagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                    (PHYSICAL_ADDRESS)v24,
                    (PHYSICAL_ADDRESS)v26,
                    v28,
                    v29,
                    a4,
                    IdealNode,
                    Flags,
                    0LL);
  }
  v15 = PagesForMdl;
  if ( !PagesForMdl )
  {
    v13 = -1073741670;
LABEL_53:
    v14 = v49;
    goto LABEL_54;
  }
  v31 = (char *)MmMapLockedPagesSpecifyCache(PagesForMdl, 0, a4, 0LL, 0, 0x40000010u);
  v49 = v31;
  if ( !v31 )
  {
    v13 = -1073741670;
    v14 = 0LL;
    goto LABEL_54;
  }
  *(_QWORD *)(v17 + 48) = v31;
  v32 = 0LL;
  v33 = a7;
  *(_QWORD *)(v17 + 40) = v15;
  if ( a7 )
  {
    do
    {
      v34 = v21 * v32;
      v35 = 2 * v32++;
      *(_QWORD *)(v20 + 8 * v35) = &v49[v34];
    }
    while ( v32 < a7 );
    v33 = a7;
  }
  if ( v48 == 3 )
  {
    LODWORD(v50) = 0;
    *((_QWORD *)&v50 + 1) = v15;
    v13 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v11 + 40), 3LL, &v50);
    if ( v13 >= 0 )
    {
      for ( j = 0LL; j < a7; *(_QWORD *)(v20 + 8 * v46 + 8) = v45 )
      {
        v45 = v21 * j;
        v46 = 2 * j++;
      }
      *(_QWORD *)(v17 + 56) = 0LL;
      *(_BYTE *)(v17 + 72) = 1;
      goto LABEL_30;
    }
    goto LABEL_53;
  }
  v36 = 0LL;
  if ( v33 )
  {
    v37 = v21 >> 12;
    do
    {
      v38 = 2 * v36;
      v39 = *((_QWORD *)&v15[1].Next + v36 * v37) << 12;
      ++v36;
      *(_QWORD *)(v20 + 8 * v38 + 8) = v39;
    }
    while ( v36 < a7 );
  }
LABEL_30:
  v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 104));
  v41 = (__int64 *)(v11 + 88);
  v42 = *(_QWORD *)(v11 + 88);
  if ( *(_QWORD *)(v42 + 8) != v11 + 88 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(v17 + 8) = v41;
  *(_QWORD *)v17 = v42;
  *(_QWORD *)(v42 + 8) = v17;
  *v41 = v17;
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 104), v40);
  *a10 = v17;
  return 0LL;
}
