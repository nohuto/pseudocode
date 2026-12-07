/*
 * XREFs of HalpDmaAllocateMappingResources
 * Callers:
 *     HalpDmaInit
 * Callees:
 *     HalpDmaAllocateReservedMapping
 *     HalpDmaAllocateReservedMappingArray
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeQueryMaximumProcessorCountEx
 *     MmFreeMappingAddress
 */

__int64 HalpDmaAllocateMappingResources()
{
  ULONG MaximumProcessorCount; // esi
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // edx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 i; // rdi
  _QWORD *ReservedMapping; // rax
  __int64 j; // r14
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int ReservedMappingArray; // ebx
  __int64 v21; // rcx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  qword_140E3EEE8 = HalpMmAllocCtxAlloc(v1, 8LL * MaximumProcessorCount);
  if ( !qword_140E3EEE8 )
  {
    return 3221225626LL;
  }
  v4 = HalpMmAllocCtxAlloc(v2, 4144LL * MaximumProcessorCount);
  v6 = v4;
  if ( !v4 )
  {
    v7 = qword_140E3EEE8;
LABEL_5:
    HalpMmAllocCtxFree(v5, v7);
    return 3221225626LL;
  }
  v8 = 0LL;
  v9 = v4;
  if ( MaximumProcessorCount )
  {
    v10 = qword_140E3EEE8;
    do
    {
      *(_QWORD *)v9 = 0LL;
      *(_DWORD *)(v9 + 8) = 131128;
      *(_QWORD *)(v9 + 32) = 0LL;
      *(_QWORD *)(v9 + 40) = 4096LL;
      *(_QWORD *)(v10 + 8 * v8) = v9;
      v9 += 4144LL;
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < MaximumProcessorCount );
  }
  v11 = 4;
  qword_140E3EEA8 = 0LL;
  if ( MaximumProcessorCount <= 4 )
  {
    qword_140E3EEF0 = HalpMmAllocCtxAlloc(v9, 8LL * MaximumProcessorCount);
    if ( !qword_140E3EEF0 )
    {
      HalpMmAllocCtxFree(v13, qword_140E3EEE8);
      v7 = v6;
      goto LABEL_5;
    }
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= MaximumProcessorCount )
      {
        byte_140E3EEB8 = 1;
        return 0LL;
      }
      ReservedMapping = HalpDmaAllocateReservedMapping(v13, v12);
      v12 = qword_140E3EEF0;
      *(_QWORD *)(qword_140E3EEF0 + 8 * i) = ReservedMapping;
      if ( !ReservedMapping )
      {
        break;
      }
    }
    for ( j = 0LL; (unsigned int)j < (unsigned int)i; j = (unsigned int)(j + 1) )
    {
      v17 = *(_QWORD *)(v12 + 8 * j);
      MmFreeMappingAddress(*(PVOID *)(v17 + 16), 'DlaH');
      HalpMmAllocCtxFree(v18, v17);
      v12 = qword_140E3EEF0;
    }
    HalpMmAllocCtxFree(v13, v12);
    v11 = MaximumProcessorCount;
  }
  ReservedMappingArray = HalpDmaAllocateReservedMappingArray(MaximumProcessorCount, v11);
  if ( ReservedMappingArray < 0 )
  {
    HalpMmAllocCtxFree(v19, qword_140E3EEE8);
    HalpMmAllocCtxFree(v21, v6);
  }
  return (unsigned int)ReservedMappingArray;
}
