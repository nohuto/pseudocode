/*
 * XREFs of RtlpHpAllocVirtBlockCommitFirst
 * Callers:
 *     RtlpAllocateHeap
 * Callees:
 *     RtlpGetHeapProtection
 *     RtlpSecMemFreeVirtualMemory
 *     ZwAllocateVirtualMemory
 */

char *__fastcall RtlpHpAllocVirtBlockCommitFirst(__int64 a1, _QWORD *a2, ULONG_PTR a3, ULONG_PTR *a4)
{
  ULONG PageProtection; // eax
  __int64 v7; // rcx
  ULONG_PTR v8; // rdx
  char *result; // rax
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-20h] BYREF
  ULONG_PTR v11; // [rsp+38h] [rbp-18h] BYREF
  char *v12; // [rsp+40h] [rbp-10h] BYREF
  PVOID BaseAddress; // [rsp+68h] [rbp+18h] BYREF
  ULONG_PTR v14; // [rsp+70h] [rbp+20h] BYREF

  v14 = a3;
  v12 = 0LL;
  RegionSize = *a2 + a3 + 4096;
  v11 = 0LL;
  BaseAddress = 0LL;
  PageProtection = RtlpGetHeapProtection(a1, 1);
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, PageProtection) < 0 )
  {
    return 0LL;
  }
  if ( v14 )
  {
    RtlpSecMemFreeVirtualMemory(v7, &BaseAddress, &v14, 0x4000u);
  }
  v11 = 4096LL;
  v12 = (char *)BaseAddress + RegionSize - 4096;
  RtlpSecMemFreeVirtualMemory((__int64)v12, (PVOID *)&v12, &v11, 0x4000u);
  v8 = RegionSize;
  result = (char *)BaseAddress + v14;
  *a2 = RegionSize - v11 - v14;
  *a4 = v8;
  return result;
}
