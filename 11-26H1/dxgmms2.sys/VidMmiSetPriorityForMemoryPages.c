/*
 * XREFs of ?VidMmiSetPriorityForMemoryPages@@YAXPEAX_KW4VIDMM_PAGE_PRIORITY@@@Z
 * Callers:
 *     ?Reset@VIDMM_PROCESS_HEAP@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAX_KW4VIDMM_PAGE_PRIORITY@@_N@Z
 *     ?Reset@VIDMM_RECYCLE_MULTIRANGE@@QEAAJW4VIDMM_PAGE_PRIORITY@@_N@Z
 *     ?Reset@VIDMM_SYSTEM_HEAP@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAX_KW4VIDMM_PAGE_PRIORITY@@_N@Z
 * Callees:
 *     <none>
 */

int __fastcall VidMmiSetPriorityForMemoryPages(void *a1, SIZE_T a2, int a3)
{
  int result; // eax
  _MEMORY_RANGE_ENTRY v6; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v6.NumberOfBytes = a2;
  v6.VirtualAddress = a1;
  result = ZwSetInformationVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             (VIRTUAL_MEMORY_INFORMATION_CLASS)1,
             1uLL,
             &v6,
             &v7,
             4u);
  if ( result < 0 )
  {
    result = WdLogSingleEntry3(3LL, (__int64)a1, a2, result);
    WdLogGlobalForLineNumber = 713;
  }
  return result;
}
