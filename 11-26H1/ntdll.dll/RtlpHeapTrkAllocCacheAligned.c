/*
 * XREFs of RtlpHeapTrkAllocCacheAligned
 * Callers:
 *     RtlHeapTrkInitialize
 * Callees:
 *     NtQuerySystemInformation
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

char __fastcall RtlpHeapTrkAllocCacheAligned(void **a1, unsigned __int64 *a2, int a3, unsigned __int64 a4)
{
  PVOID Heap_0; // rax
  void *v9; // r8
  unsigned int v10; // esi
  unsigned __int64 v11; // rax
  HANDLE v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v15; // r10
  unsigned __int64 i; // r9
  unsigned int SystemInformation; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+28h] [rbp-30h]

  SystemInformation = 0;
  if ( NtQuerySystemInformation(SystemRecommendedSharedDataAlignment, &SystemInformation, 4u, 0LL) < 0 )
  {
    return 0;
  }
  if ( !SystemInformation )
  {
    return 0;
  }
  Heap_0 = RtlAllocateHeap_0(HeapHandle, 0, 8 * a4);
  *a1 = Heap_0;
  v9 = Heap_0;
  if ( !Heap_0 )
  {
    return 0;
  }
  v18 = 0LL;
  v10 = SystemInformation * ((a3 + SystemInformation - 1) / SystemInformation);
  v11 = v10 * a4;
  v12 = HeapHandle;
  if ( !is_mul_ok(v10, a4) || v11 + SystemInformation < v11 )
  {
LABEL_8:
    RtlFreeHeap_0(v12, 0, v9);
    *a1 = 0LL;
    return 0;
  }
  v13 = (unsigned __int64)RtlAllocateHeap_0(HeapHandle, 8u, v11 + SystemInformation);
  *a2 = v13;
  if ( !v13 )
  {
    v9 = *a1;
    v12 = HeapHandle;
    goto LABEL_8;
  }
  v15 = 0LL;
  for ( i = SystemInformation + v13 - v13 % SystemInformation; (unsigned int)v15 < a4; v15 = (unsigned int)(v15 + 1) )
  {
    *((_QWORD *)*a1 + v15) = i + v10 * (unsigned int)v15;
  }
  return 1;
}
