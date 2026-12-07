/*
 * XREFs of DeleteNVMePrpListBufferPool
 * Callers:
 *     NvmeAdapterDeleteNvmeController
 *     NvmeControllerIoQueuesFreeResources
 * Callees:
 *     NvmeFreeContiguousMemory
 */

void __fastcall DeleteNVMePrpListBufferPool(__int64 a1)
{
  _QWORD *v1; // rax
  unsigned int v3; // edi
  int i; // r14d
  __int64 j; // rbp
  __int64 Next; // rdx
  PSLIST_ENTRY v7; // rax
  _QWORD *p_Next; // rsi

  v1 = *(_QWORD **)(a1 + 880);
  if ( v1 )
  {
    if ( *v1 )
    {
      v3 = 0;
      for ( i = g_RecommendedSharedDataAlignment
              * (((unsigned __int64)(unsigned int)(g_RecommendedSharedDataAlignment - 1) + 32)
               / (unsigned int)g_RecommendedSharedDataAlignment); v3 < g_MaximumProcessorCount; ++v3 )
      {
        for ( j = **(_QWORD **)(a1 + 880) + i * v3; ; --*(_DWORD *)(j + 16) )
        {
          v7 = ExpInterlockedPopEntrySList((PSLIST_HEADER)j);
          p_Next = &v7->Next;
          if ( !v7 )
          {
            break;
          }
          Next = (__int64)v7[1].Next;
          if ( Next )
          {
            NvmeFreeContiguousMemory(*(_QWORD *)(a1 + 128), Next, 4096LL, *((_QWORD *)&v7[1].Next + 1));
            p_Next[2] = 0LL;
          }
          ExFreePoolWithTag(p_Next, 'MNaR');
        }
      }
      ExFreePoolWithTag(**(PVOID **)(a1 + 880), 'MNaR');
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 880), 'MNaR');
    *(_QWORD *)(a1 + 880) = 0LL;
  }
}
