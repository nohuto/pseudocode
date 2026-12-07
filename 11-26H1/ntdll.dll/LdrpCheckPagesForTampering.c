/*
 * XREFs of LdrpCheckPagesForTampering
 * Callers:
 *     LdrpGetImportDescriptorForSnap
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     ZwQueryVirtualMemory
 */

char __fastcall LdrpCheckPagesForTampering(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rsi
  _QWORD *Heap_0; // rdi
  unsigned __int64 v5; // rbx
  unsigned int i; // ecx
  __int64 v7; // rax
  char v8; // bl
  unsigned int j; // ecx

  v3 = (a2 + (unsigned __int64)(a1 & 0xFFF) + 4095) >> 12;
  Heap_0 = RtlAllocateHeap_0(LdrpHeap, (NtdllBaseTag + 1572864) | 8, 16 * v3);
  if ( !Heap_0 )
  {
    return 1;
  }
  v5 = a1 & 0xFFFFFFFFFFFFF000uLL;
  for ( i = 0; i < v3; v5 += 4096LL )
  {
    v7 = i++;
    Heap_0[2 * v7] = v5;
  }
  if ( ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, MemoryWorkingSetExInformation, Heap_0, 16 * v3, 0LL) < 0 )
  {
LABEL_10:
    v8 = 1;
  }
  else
  {
    v8 = 0;
    for ( j = 0; j < v3; ++j )
    {
      if ( (Heap_0[2 * j + 1] & 0x40000000) == 0 )
      {
        goto LABEL_10;
      }
    }
  }
  RtlFreeHeap_0(LdrpHeap, 0, Heap_0);
  return v8;
}
