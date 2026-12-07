/*
 * XREFs of RtlpHpAllocVirtBlockCommitFirst
 * Callers:
 *     RtlpAllocateHeap
 * Callees:
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 */

char *__fastcall RtlpHpAllocVirtBlockCommitFirst(void *a1, _QWORD *a2, ULONG_PTR a3, ULONG_PTR *a4)
{
  char *result; // rax
  ULONG_PTR v7; // rdx
  ULONG_PTR v8; // [rsp+30h] [rbp-10h] BYREF
  PVOID v9; // [rsp+38h] [rbp-8h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp+20h] BYREF
  ULONG_PTR RegionSize; // [rsp+68h] [rbp+28h] BYREF
  ULONG_PTR v12; // [rsp+70h] [rbp+30h] BYREF

  v12 = a3;
  BaseAddress = a1;
  RegionSize = a3 + 4096 + *a2;
  v9 = 0LL;
  v8 = 0LL;
  BaseAddress = 0LL;
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
  {
    return 0LL;
  }
  if ( v12 )
  {
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &v12, 0x4000u);
  }
  v8 = 4096LL;
  v9 = (char *)BaseAddress + RegionSize - 4096;
  ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v9, &v8, 0x4000u);
  v7 = RegionSize;
  result = (char *)BaseAddress + v12;
  *a2 = RegionSize - v8 - v12;
  *a4 = v7;
  return result;
}
