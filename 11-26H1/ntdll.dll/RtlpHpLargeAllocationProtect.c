/*
 * XREFs of RtlpHpLargeAllocationProtect
 * Callers:
 *     RtlpHpHeapProtect
 * Callees:
 *     ZwProtectVirtualMemory
 *     ZwQueryVirtualMemory
 */

int __fastcall RtlpHpLargeAllocationProtect(__int64 a1, ULONG a2)
{
  void *v3; // rdx
  int result; // eax
  __int128 MemoryInformation; // [rsp+30h] [rbp-30h] BYREF
  __int128 v6; // [rsp+40h] [rbp-20h]
  __int128 v7; // [rsp+50h] [rbp-10h]
  ULONG OldProtection; // [rsp+70h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+80h] [rbp+20h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+28h] BYREF

  RegionSize = 0LL;
  v3 = (void *)(*(_QWORD *)(a1 + 24) & 0xFFFFFFFFFFFF0000uLL);
  OldProtection = 0;
  BaseAddress = v3;
  MemoryInformation = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  result = ZwQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             v3,
             MemoryBasicInformation,
             &MemoryInformation,
             0x30uLL,
             0LL);
  if ( result >= 0 )
  {
    RegionSize = *((_QWORD *)&v6 + 1);
    return ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, a2, &OldProtection);
  }
  return result;
}
