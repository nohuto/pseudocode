/*
 * XREFs of NvmeFreeHostMemoryBuffer
 * Callers:
 *     NvmeControllerRemove
 *     NvmeControllerStop
 * Callees:
 *     NvmeControllerSetHostMemoryBuffer
 *     StorpFreeHostMemoryBuffer
 */

void __fastcall NvmeFreeHostMemoryBuffer(__int64 a1)
{
  unsigned int *v2; // rdx
  size_t Size; // [rsp+30h] [rbp-18h]

  if ( *(_QWORD *)(a1 + 1200) )
  {
    if ( (*(_QWORD *)(a1 + 968) & 0x8000LL) == 0 )
    {
      v2 = *(unsigned int **)(a1 + 1200);
      LODWORD(Size) = v2[1];
      NvmeControllerSetHostMemoryBuffer((_SLIST_HEADER *)a1, 1, 0, 0, *v2, v2 + 2, Size);
    }
    StorpFreeHostMemoryBuffer(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 408LL) + 16LL);
    ExFreePoolWithTag(*(PVOID *)(a1 + 1200), 'HNaR');
    *(_QWORD *)(a1 + 1200) = 0LL;
  }
}
