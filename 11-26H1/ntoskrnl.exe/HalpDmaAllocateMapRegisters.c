/*
 * XREFs of HalpDmaAllocateMapRegisters
 * Callers:
 *     HalAllocateAdapterChannelV2
 *     HalBuildScatterGatherListV2
 *     HalDmaAllocateCrashDumpRegistersEx
 *     HalpAllocateDmaResourcesInternal
 *     HalpAllocateMapRegisters
 *     HalpDmaProcessMapRegisterQueueV2
 *     IoFreeAdapterChannelV2
 * Callees:
 *     ExFreePoolWithTag
 *     HalpDmaAllocateContiguousMemory
 *     HalpDmaAllocateContiguousPagesFromContiguousPool
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV3
 *     HalpDmaAllocateMapRegisterFrame
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV3
 *     HalpDmaAllocateScatterPagesFromScatterPool
 *     HalpDmaAllocateScatterPagesFromScatterPoolV3
 *     HalpDmaCommitContiguousMapBuffers
 *     HalpDmaFreeMapRegisterFrame
 *     HalpDmaGetAdapterVersion
 *     HalpDmaGetMasterAdapterVersion
 *     HalpDmaGetTranslationEntries
 *     HalpDmaLinkContiguousTranslations
 *     HalpDmaPrependTranslations
 *     HalpDmaReturnPageToOwner
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     MiFreePagesFromMdl
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 *     MmUnmapLockedPages
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall HalpDmaAllocateMapRegisters(__int64 a1, ULONG a2)
{
  __int64 v3; // rsi
  unsigned int v4; // edi
  int v5; // eax
  __int64 v6; // rcx
  ULONG v7; // eax
  _QWORD *v8; // r14
  _QWORD *v9; // rcx
  unsigned int v10; // edx
  _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  __int64 result; // rax
  __int64 v13; // r15
  __int64 ScatterPagesFromScatterPool; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  ULONG v17; // r8d
  __int64 v18; // r10
  __int64 ScatterPagesFromContiguousPoolV2; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  ULONG v24; // edi
  _QWORD *v25; // rax
  unsigned int v26; // ecx
  _QWORD *v27; // rdx
  __int64 v28; // rcx
  ULONG v29; // edi
  unsigned int v30; // ebx
  __int64 v31; // rcx
  __int64 v32; // r12
  unsigned int j; // r15d
  void *v34; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 TranslationEntries; // rax
  unsigned int k; // ebx
  __int64 v38; // rdx
  unsigned int i; // r15d
  _QWORD *v40; // rbx
  ULONG ClearBitsAndSet; // edi
  __int64 v42; // rdi
  __int64 v43; // r13
  PHYSICAL_ADDRESS *m; // r14
  void *v45; // rcx
  PHYSICAL_ADDRESS v46; // rax
  int v47; // edx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  void *MapRegisterFrame; // rax
  __int64 v53; // r8
  ULONG v54; // edx
  unsigned int v55; // eax
  PVOID v56; // rdi
  __int64 v57; // r9
  __int64 v58; // rax
  PMDL v59; // rbx
  PVOID BaseAddress; // [rsp+30h] [rbp-79h] BYREF
  PMDL MemoryDescriptorList; // [rsp+38h] [rbp-71h] BYREF
  _KLOCK_QUEUE_HANDLE v62; // [rsp+40h] [rbp-69h] BYREF
  _KLOCK_QUEUE_HANDLE v63; // [rsp+58h] [rbp-51h] BYREF
  _KLOCK_QUEUE_HANDLE v64; // [rsp+70h] [rbp-39h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE v66; // [rsp+A0h] [rbp-9h] BYREF
  _KLOCK_QUEUE_HANDLE v67; // [rsp+B8h] [rbp+Fh] BYREF
  unsigned int v68; // [rsp+110h] [rbp+67h] BYREF
  int v69; // [rsp+120h] [rbp+77h] BYREF
  PHYSICAL_ADDRESS v70; // [rsp+128h] [rbp+7Fh] BYREF

  v69 = 0;
  v3 = a1;
  BaseAddress = 0LL;
  v4 = 0;
  v70.QuadPart = 0LL;
  MemoryDescriptorList = 0LL;
  memset(&v67, 0, sizeof(v67));
  v68 = 0;
  if ( *(_BYTE *)(a1 + 345) )
  {
LABEL_15:
    v8 = 0LL;
    goto LABEL_16;
  }
  if ( !*(_BYTE *)(a1 + 442) )
  {
    v22 = HalpDmaGetAdapterVersion(a1) - 2;
    if ( v22 )
    {
      if ( v22 != 1 )
      {
        result = HalpDmaAllocateContiguousPagesFromContiguousPoolV3(v23, v3, a2, 1, 0, &v68);
        v4 = v68;
LABEL_33:
        if ( result )
        {
          return result;
        }
        goto LABEL_15;
      }
      memset(&v62, 0, sizeof(v62));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 128), &v62);
      ClearBitsAndSet = -1;
      if ( a2 )
      {
        ClearBitsAndSet = RtlFindClearBitsAndSet(*(PRTL_BITMAP *)(v3 + 24), a2, 0);
      }
      KeReleaseInStackQueuedSpinLock(&v62);
      if ( ClearBitsAndSet == -1 )
      {
        goto LABEL_31;
      }
      result = HalpDmaLinkContiguousTranslations(v3, ClearBitsAndSet, a2);
      v53 = 0LL;
      a1 = result;
      if ( a2 )
      {
        v54 = a2;
        do
        {
          v53 = a1;
          a1 = *(_QWORD *)(a1 + 8);
          --v54;
        }
        while ( v54 );
      }
      *(_QWORD *)(v53 + 8) = 0LL;
    }
    else
    {
      memset(&v63, 0, sizeof(v63));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 128), &v63);
      v24 = -1;
      if ( a2 )
      {
        v24 = RtlFindClearBitsAndSet(*(PRTL_BITMAP *)(v3 + 24), a2, 0);
      }
      KeReleaseInStackQueuedSpinLock(&v63);
      if ( v24 == -1 )
      {
LABEL_31:
        result = 0LL;
        v4 = 0;
LABEL_32:
        v68 = v4;
        goto LABEL_33;
      }
      result = HalpDmaLinkContiguousTranslations(v3, v24, a2);
    }
    v4 = a2;
    goto LABEL_32;
  }
  v5 = HalpDmaGetMasterAdapterVersion(a1) - 2;
  if ( !v5 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 128), &LockHandle);
    v7 = *(_DWORD *)(v3 + 40);
    v4 = a2;
    if ( a2 > v7 )
    {
      v4 = *(_DWORD *)(v3 + 40);
    }
    if ( v4 )
    {
      v8 = *(_QWORD **)(v3 + 32);
      v9 = v8;
      v10 = v4;
      do
      {
        v9 = (_QWORD *)v9[1];
        --v10;
      }
      while ( v10 );
      *(_QWORD *)(v3 + 32) = v9;
      *(_DWORD *)(v3 + 40) = v7 - v4;
    }
    else
    {
      v8 = 0LL;
      v4 = 0;
    }
    p_LockHandle = &LockHandle;
LABEL_11:
    KeReleaseInStackQueuedSpinLock(p_LockHandle);
    v68 = v4;
    goto LABEL_12;
  }
  if ( v5 == 1 )
  {
    memset(&v64, 0, sizeof(v64));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 128), &v64);
    v4 = a2;
    if ( a2 > *(_DWORD *)(v3 + 40) )
    {
      v4 = *(_DWORD *)(v3 + 40);
    }
    if ( v4 )
    {
      v8 = *(_QWORD **)(v3 + 32);
      v25 = v8;
      v26 = v4;
      do
      {
        v27 = v25;
        v25 = (_QWORD *)v25[1];
        --v26;
      }
      while ( v26 );
      v27[1] = 0LL;
      *(_DWORD *)(v3 + 40) -= v4;
      *(_QWORD *)(v3 + 32) = v25;
    }
    else
    {
      v8 = 0LL;
      v4 = 0;
    }
    p_LockHandle = &v64;
    goto LABEL_11;
  }
  v51 = HalpDmaAllocateScatterPagesFromScatterPoolV3(v6, v3, a2, 0, 0, &v68);
  v4 = v68;
  v8 = (_QWORD *)v51;
LABEL_12:
  if ( v4 == a2 )
  {
    return (__int64)v8;
  }
LABEL_16:
  v13 = *(_QWORD *)(v3 + 160);
  if ( *(_BYTE *)(v3 + 442) )
  {
    ScatterPagesFromScatterPool = HalpDmaAllocateScatterPagesFromScatterPool(
                                    a1,
                                    v13,
                                    a2 - v4,
                                    0,
                                    0,
                                    (unsigned int *)&v69);
    if ( ScatterPagesFromScatterPool )
    {
      v15 = HalpDmaPrependTranslations(ScatterPagesFromScatterPool, v69, (__int64)v8);
      v4 += v69;
      v8 = (_QWORD *)v15;
    }
    if ( v4 == a2 )
    {
      return (__int64)v8;
    }
    if ( (unsigned int)HalpDmaGetMasterAdapterVersion(*(_QWORD *)(v3 + 160)) == 2 )
    {
      ScatterPagesFromContiguousPoolV2 = HalpDmaAllocateScatterPagesFromContiguousPoolV2(
                                           v16,
                                           v18,
                                           v17,
                                           0,
                                           0,
                                           (ULONG *)&v69);
    }
    else
    {
      ScatterPagesFromContiguousPoolV2 = HalpDmaAllocateScatterPagesFromContiguousPoolV3(
                                           v16,
                                           v18,
                                           v17,
                                           0,
                                           0,
                                           (ULONG *)&v69);
    }
    if ( ScatterPagesFromContiguousPoolV2 )
    {
      v21 = HalpDmaPrependTranslations(ScatterPagesFromContiguousPoolV2, v69, (__int64)v8);
      v4 += v69;
      v8 = (_QWORD *)v21;
    }
    if ( v4 == a2 )
    {
      return (__int64)v8;
    }
  }
  else
  {
    if ( (unsigned int)HalpDmaGetAdapterVersion(v3) == 2 )
    {
      memset(&v66, 0, sizeof(v66));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 128), &v66);
      v29 = -1;
      if ( a2 )
      {
        v29 = RtlFindClearBitsAndSet(*(PRTL_BITMAP *)(v13 + 24), a2, 0);
      }
      KeReleaseInStackQueuedSpinLock(&v66);
      if ( v29 == -1 )
      {
        result = 0LL;
        v4 = 0;
      }
      else
      {
        result = HalpDmaLinkContiguousTranslations(v13, v29, a2);
        v4 = a2;
      }
    }
    else
    {
      result = HalpDmaAllocateContiguousPagesFromContiguousPoolV3(v28, v13, a2, 1, 0, &v68);
      v4 = v68;
    }
    if ( result )
    {
      return result;
    }
    v8 = 0LL;
  }
  if ( !*(_BYTE *)(v3 + 442) )
  {
    v55 = HalpDmaAllocateContiguousMemory(v3, a2, &BaseAddress, &v70, &MemoryDescriptorList);
    v68 = v55;
    if ( v55 )
    {
      v56 = BaseAddress;
      if ( HalpDmaCommitContiguousMapBuffers(*(_QWORD *)(v3 + 160), (__int64)BaseAddress, v70.QuadPart, v55) )
      {
        LOBYTE(v57) = 1;
        v58 = HalpDmaAllocateContiguousPagesFromContiguousPool(v3, *(_QWORD *)(v3 + 160), a2, v57, 0, &v68);
        return v58 & -(__int64)(v58 != 0);
      }
      v59 = MemoryDescriptorList;
      if ( MemoryDescriptorList )
      {
        if ( v56 )
        {
          MmUnmapLockedPages(v56, MemoryDescriptorList);
        }
        MiFreePagesFromMdl((ULONG_PTR)v59, 0, 0, 0LL);
        ExFreePoolWithTag(v59, 0);
      }
      else
      {
        MmFreeContiguousMemory(v56);
      }
    }
    return 0LL;
  }
  v30 = a2 - v4;
  v32 = HalpMmAllocCtxAlloc(v20, 8LL * v30);
  if ( !v32 )
  {
LABEL_69:
    for ( i = 0; i < v4; v8 = v40 )
    {
      v40 = (_QWORD *)v8[1];
      HalpDmaReturnPageToOwner(v3, *(_QWORD *)(v3 + 160), v8);
      ++i;
    }
    return 0LL;
  }
  for ( j = 0; j < v30; ++j )
  {
    if ( HalpDmaCvmConfiguration )
    {
      MapRegisterFrame = (void *)HalpDmaAllocateMapRegisterFrame(v31);
      *(_QWORD *)(v32 + 8LL * j) = MapRegisterFrame;
      if ( !MapRegisterFrame )
      {
        goto LABEL_64;
      }
      PhysicalAddress = MmGetPhysicalAddress(MapRegisterFrame);
      if ( HalpDmaCvmConfiguration )
      {
        v31 = ~qword_140FBBEA8;
        PhysicalAddress.QuadPart &= ~qword_140FBBEA8;
      }
    }
    else
    {
      v34 = (void *)HalpMmAllocCtxAlloc(v31, 4096LL);
      *(_QWORD *)(v32 + 8LL * j) = v34;
      if ( !v34 )
      {
        goto LABEL_64;
      }
      PhysicalAddress = MmGetPhysicalAddress(v34);
    }
    if ( PhysicalAddress.HighPart )
    {
      goto LABEL_64;
    }
  }
  TranslationEntries = HalpDmaGetTranslationEntries(*(_QWORD **)(v3 + 160), 1, v30);
  if ( !TranslationEntries )
  {
LABEL_64:
    for ( k = 0; k < j; ++k )
    {
      v38 = *(_QWORD *)(v32 + 8LL * k);
      if ( HalpDmaCvmConfiguration )
      {
        HalpDmaFreeMapRegisterFrame(*(void **)(v32 + 8LL * k), v38);
      }
      else
      {
        HalpMmAllocCtxFree(v31, v38);
      }
    }
    HalpMmAllocCtxFree(v31, v32);
    goto LABEL_69;
  }
  v42 = 0LL;
  v43 = HalpDmaPrependTranslations(TranslationEntries, v30, (__int64)v8);
  for ( m = (PHYSICAL_ADDRESS *)v43; (unsigned int)v42 < v30; m = (PHYSICAL_ADDRESS *)m[1].QuadPart )
  {
    v45 = *(void **)(v32 + 8 * v42);
    if ( HalpDmaCvmConfiguration )
    {
      v46 = MmGetPhysicalAddress(v45);
    }
    else
    {
      v46.QuadPart = MmGetPhysicalAddress(v45).LowPart;
    }
    *m = v46;
    v47 = 0;
    v48 = *(_QWORD *)(v32 + 8 * v42);
    do
    {
      v49 = (unsigned int)v47++;
      v48 |= v49 + 1;
    }
    while ( v47 < 2 );
    v42 = (unsigned int)(v42 + 1);
    m[6].QuadPart = v48 | 0xC;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v3 + 160) + 128LL), &v67);
  *(_DWORD *)(*(_QWORD *)(v3 + 160) + 216LL) += v30;
  KeReleaseInStackQueuedSpinLock(&v67);
  HalpMmAllocCtxFree(v50, v32);
  return v43;
}
