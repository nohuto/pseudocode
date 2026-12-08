/*
 * XREFs of HalPutScatterGatherListV3
 * Callers:
 *     HalPutScatterGatherList
 * Callees:
 *     ExFreePoolWithTag
 *     HalFlushAdapterBuffersEx
 *     HalpContinueProcessingWaitQueue
 *     HalpDmaStartWcb
 *     IoFreeMapRegistersV3
 *     IoFreeMdl
 *     MmUnmapLockedPages
 */

void __fastcall HalPutScatterGatherListV3(__int64 a1, PSCATTER_GATHER_LIST a2, char a3)
{
  unsigned __int64 Reserved; // rdi
  __int64 v5; // rbp
  __int64 *v6; // rbx
  char v7; // r14
  struct _MDL *v8; // rsi
  struct _MDL *Next; // r15

  Reserved = a2->Reserved;
  v5 = a1;
  v6 = (__int64 *)(Reserved + 24);
  if ( (*(_DWORD *)Reserved & 2) != 0 )
  {
    v7 = 1;
    if ( *v6 )
    {
      while ( !HalpDmaStartWcb(a1, (_QWORD *)(Reserved + 48), 1) )
      {
        _mm_pause();
        a1 = v5;
      }
    }
  }
  else
  {
    v7 = 0;
  }
  HalFlushAdapterBuffersEx(
    v5,
    *(_QWORD *)(Reserved + 8),
    *v6,
    *(_QWORD *)(Reserved + 32)
  - *(unsigned int *)(*(_QWORD *)(Reserved + 8) + 44LL)
  - *(_QWORD *)(*(_QWORD *)(Reserved + 8) + 32LL),
    *(_DWORD *)(Reserved + 40),
    a3);
  IoFreeMapRegistersV3(v5, *v6, *(_DWORD *)(Reserved + 44));
  v8 = *(struct _MDL **)(Reserved + 16);
  if ( v8 )
  {
    do
    {
      Next = v8->Next;
      if ( (v8->MdlFlags & 1) != 0 )
      {
        MmUnmapLockedPages(v8->MappedSystemVa, v8);
      }
      IoFreeMdl(v8);
      v8 = Next;
    }
    while ( Next );
  }
  if ( v7 && *v6 )
  {
    HalpContinueProcessingWaitQueue(v5);
  }
  if ( (*(_DWORD *)Reserved & 1) == 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(Reserved + 160), 0);
  }
}
