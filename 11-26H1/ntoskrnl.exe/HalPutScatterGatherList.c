/*
 * XREFs of HalPutScatterGatherList
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     HalFlushAdapterBuffersEx
 *     HalpContinueProcessingWaitQueue
 *     HalpDmaStartWcb
 *     HalPutScatterGatherListV2
 *     HalPutScatterGatherListV3
 *     IoFreeMapRegistersV3
 *     IoFreeMdl
 *     MmUnmapLockedPages
 */

void __stdcall HalPutScatterGatherList(
        PADAPTER_OBJECT DmaAdapter,
        PSCATTER_GATHER_LIST ScatterGather,
        BOOLEAN WriteToDevice)
{
  int DmaOperations_high; // eax
  _DMA_ADAPTER *v5; // rbp
  unsigned __int64 Reserved; // rdi
  __int64 *v7; // rbx
  char v8; // r14
  struct _MDL *v9; // rsi
  struct _MDL *Next; // r15

  DmaOperations_high = HIDWORD(DmaAdapter[9].DmaOperations);
  v5 = DmaAdapter;
  if ( DmaOperations_high == 2 )
  {
    HalPutScatterGatherListV2((__int64)DmaAdapter, (unsigned __int64)ScatterGather, WriteToDevice);
  }
  else if ( DmaOperations_high == 3 )
  {
    Reserved = ScatterGather->Reserved;
    v7 = (__int64 *)(Reserved + 24);
    if ( (*(_DWORD *)Reserved & 2) != 0 )
    {
      v8 = 1;
      if ( *v7 )
      {
        while ( !HalpDmaStartWcb((__int64)DmaAdapter, (_QWORD *)(Reserved + 48), 1) )
        {
          _mm_pause();
          DmaAdapter = v5;
        }
      }
    }
    else
    {
      v8 = 0;
    }
    HalFlushAdapterBuffersEx(
      (__int64)v5,
      *(_QWORD *)(Reserved + 8),
      *v7,
      *(_QWORD *)(Reserved + 32)
    - *(unsigned int *)(*(_QWORD *)(Reserved + 8) + 44LL)
    - *(_QWORD *)(*(_QWORD *)(Reserved + 8) + 32LL),
      *(_DWORD *)(Reserved + 40),
      WriteToDevice);
    IoFreeMapRegistersV3((__int64)v5, *v7, *(_DWORD *)(Reserved + 44));
    v9 = *(struct _MDL **)(Reserved + 16);
    if ( v9 )
    {
      do
      {
        Next = v9->Next;
        if ( (v9->MdlFlags & 1) != 0 )
        {
          MmUnmapLockedPages(v9->MappedSystemVa, v9);
        }
        IoFreeMdl(v9);
        v9 = Next;
      }
      while ( Next );
    }
    if ( v8 && *v7 )
    {
      HalpContinueProcessingWaitQueue((__int64)v5);
    }
    if ( (*(_DWORD *)Reserved & 1) == 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(Reserved + 160), 0);
    }
  }
  else
  {
    HalPutScatterGatherListV3((__int64)DmaAdapter, (__int64)ScatterGather, WriteToDevice);
  }
}
