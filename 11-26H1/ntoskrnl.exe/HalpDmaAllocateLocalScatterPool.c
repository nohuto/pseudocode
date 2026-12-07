/*
 * XREFs of HalpDmaAllocateLocalScatterPool
 * Callers:
 *     HalpDmaAllocateChildAdapterV2
 *     HalpDmaAllocateChildAdapterV3
 * Callees:
 *     ExFreePoolWithTag
 *     HalpDmaAllocateScatterMemory
 *     HalpDmaAllocateScatterPagesFromContiguousPool
 *     HalpDmaAllocateScatterPagesFromScatterPool
 *     HalpDmaCommitScatterMapBuffers
 *     HalpDmaPrependTranslations
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     memset_0
 *     MmFreePagesFromMdl
 *     MmUnmapLockedPages
 */

__int64 __fastcall HalpDmaAllocateLocalScatterPool(PHYSICAL_ADDRESS *a1, unsigned int a2)
{
  PMDL v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbp
  struct _MDL *v7; // rsi
  ULONG ByteCount; // edi
  __int64 v9; // rax
  __int64 v10; // rcx
  PVOID v11; // r15
  __int64 v12; // r14
  __int64 v13; // rdi
  void *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rcx
  unsigned int v20; // r8d
  int v21; // r9d
  __int64 v22; // rax
  int v23; // r9d
  __int64 v24; // rcx
  unsigned int v25; // edx
  int v26; // r9d
  __int64 result; // rax
  PVOID BaseAddress; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v29; // [rsp+78h] [rbp+10h] BYREF

  BaseAddress = 0LL;
  v29 = 0;
  v4 = HalpDmaAllocateScatterMemory(a1, a2, &BaseAddress);
  v6 = 0LL;
  v7 = v4;
  if ( !v4 )
  {
LABEL_10:
    LODWORD(v13) = 0;
    goto LABEL_11;
  }
  ByteCount = v4->ByteCount;
  v9 = HalpMmAllocCtxAlloc(v5, 24LL);
  v11 = BaseAddress;
  v12 = v9;
  if ( !v9 )
  {
LABEL_7:
    if ( v11 )
    {
      MmUnmapLockedPages(v11, v7);
    }
    MmFreePagesFromMdl(v7);
    ExFreePoolWithTag(v7, 0);
    a1[7].QuadPart = 0LL;
    goto LABEL_10;
  }
  v13 = ByteCount >> 12;
  v14 = (void *)HalpMmAllocCtxAlloc(v10, 72 * v13);
  v6 = (__int64)v14;
  if ( !v14 )
  {
LABEL_6:
    HalpMmAllocCtxFree(v15, v12);
    goto LABEL_7;
  }
  *(_QWORD *)v12 = 0LL;
  *(_DWORD *)(v12 + 12) = 0;
  memset_0(v14, 0, 72 * v13);
  *(_DWORD *)(v12 + 8) = v13;
  *(_QWORD *)(v12 + 16) = v6;
  a1[7].QuadPart = v12;
  a1[10].QuadPart = v12;
  a1[11].LowPart = 0;
  v6 = HalpDmaCommitScatterMapBuffers((__int64)a1, (__int64)v11, 0LL, 0, v7);
  if ( !v6 )
  {
    HalpMmAllocCtxFree(v5, *(_QWORD *)(a1[7].QuadPart + 16));
    goto LABEL_6;
  }
  a1[41].QuadPart = (LONGLONG)v7;
  a1[42].QuadPart = (LONGLONG)v11;
LABEL_11:
  if ( (_DWORD)v13 != a2 )
  {
    v16 = HalpDmaAllocateScatterPagesFromScatterPool(v5, a1[20].QuadPart, a2 - (unsigned int)v13, 0, 1, &v29);
    if ( !v16 )
    {
      goto LABEL_17;
    }
    v18 = v29;
    v19 = v16;
    if ( v29 )
    {
      v20 = v29;
      do
      {
        *(_QWORD *)(v19 + 48) = *(_QWORD *)(v19 + 48) & 0xFFFFFFFFFFFFFFF3uLL | 8;
        v19 = *(_QWORD *)(v19 + 8);
        --v20;
      }
      while ( v20 );
    }
    v6 = HalpDmaPrependTranslations(v16, v18, v6);
    LODWORD(v13) = v21;
    if ( v21 != a2 )
    {
LABEL_17:
      v22 = HalpDmaAllocateScatterPagesFromContiguousPool(v17, a1[20].QuadPart, a2 - (unsigned int)v13, 0LL, 1, &v29);
      if ( v22 )
      {
        v23 = v29;
        v24 = v22;
        if ( v29 )
        {
          v25 = v29;
          do
          {
            *(_QWORD *)(v24 + 48) = *(_QWORD *)(v24 + 48) & 0xFFFFFFFFFFFFFFF3uLL | 8;
            v24 = *(_QWORD *)(v24 + 8);
            --v25;
          }
          while ( v25 );
        }
        v6 = HalpDmaPrependTranslations(v22, v23, v6);
        LODWORD(v13) = v26 + v13;
      }
      if ( !(_DWORD)v13 )
      {
        return 3221225626LL;
      }
    }
  }
  a1[29].LowPart = a2;
  result = 0LL;
  a1[4].QuadPart = v6;
  a1[5].LowPart = v13;
  return result;
}
