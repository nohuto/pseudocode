/*
 * XREFs of RtlpExtendHeap
 * Callers:
 *     RtlpAllocateHeap
 * Callees:
 *     RtlpAnalyzeHeapFailure
 *     RtlpCoalesceFreeBlocks
 *     RtlpFindAndCommitPages
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpInitializeHeapSegment
 *     RtlpInsertFreeBlock
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 */

unsigned __int64 __fastcall RtlpExtendHeap(const __m128i *a1, __int64 a2)
{
  __int64 *v4; // rax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rax
  ULONG_PTR v7; // rdi
  unsigned __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned __int64 v12; // rdx
  ULONG_PTR v14[2]; // [rsp+40h] [rbp-10h] BYREF
  ULONG_PTR RegionSize; // [rsp+88h] [rbp+38h] BYREF
  PVOID BaseAddress; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int64 v17; // [rsp+98h] [rbp+48h] BYREF

  v14[0] = 0LL;
  RegionSize = 0LL;
  v17 = ((_DWORD)a2 + 4095) & 0xFFFFF000;
  BaseAddress = 0LL;
  v4 = RtlpFindAndCommitPages(a1, &v17);
  if ( v4 )
  {
    v17 >>= 4;
    v5 = RtlpCoalesceFreeBlocks((__int64)a1, (unsigned __int64)v4, &v17);
    RtlpInsertFreeBlock((__int64)a1, v5, (__int64 *)v17);
    if ( a1[7].m128i_i32[3] )
    {
      *(_DWORD *)(v5 + 8) ^= a1[8].m128i_u32[2];
      if ( *(_BYTE *)(v5 + 11) != (*(_BYTE *)(v5 + 8) ^ (unsigned __int8)(*(_BYTE *)(v5 + 9) ^ *(_BYTE *)(v5 + 10))) )
      {
        RtlpAnalyzeHeapFailure((__int64)a1, v5);
      }
    }
    return v5;
  }
  if ( (a1[7].m128i_i32[0] & 2) == 0 )
  {
    return 0LL;
  }
  v6 = a1[10].m128i_u64[0];
  v7 = a2 + 0x2000;
  BaseAddress = 0LL;
  v8 = a2 + 0x2000;
  if ( a2 + 0x2000 <= v6 )
  {
    v8 = v6;
  }
  RegionSize = (v8 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
  if ( RegionSize >= 0xFD0000 )
  {
    RegionSize = 16580608LL;
  }
  while ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x2000u, 4u) < 0 )
  {
    if ( RegionSize == v7 )
    {
      ++a1[40].m128i_i32[0];
      return 0LL;
    }
    RegionSize >>= 1;
    if ( RegionSize < v7 )
    {
      RegionSize = a2 + 0x2000;
    }
  }
  v9 = a2 + 4096;
  a1[10].m128i_i64[0] += RegionSize;
  if ( (unsigned __int64)(a2 + 4096) <= a1[10].m128i_i64[1] )
  {
    v9 = a1[10].m128i_i64[1];
  }
  v10 = a1[36].m128i_i64[0] - a1[42].m128i_i64[0];
  v14[0] = (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( !(unsigned int)RtlpHpHeapCheckCommitLimit(v14[0], v10, (__int64)a1, &a1[23].m128i_u64[1])
    || ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, v14, 0x1000u, 4u) < 0
    || !RtlpInitializeHeapSegment(
          (__int64)a1,
          (__int64)BaseAddress,
          112LL,
          v11,
          2,
          (__int64)BaseAddress,
          (char *)BaseAddress + v14[0],
          (unsigned __int64)BaseAddress + RegionSize - 4096) )
  {
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
    return 0LL;
  }
  if ( a1[7].m128i_i32[3] )
  {
    v12 = *((_QWORD *)BaseAddress + 8);
    *(_DWORD *)(v12 + 8) ^= a1[8].m128i_u32[2];
    if ( *(_BYTE *)(v12 + 11) != (*(_BYTE *)(v12 + 8) ^ (unsigned __int8)(*(_BYTE *)(v12 + 9) ^ *(_BYTE *)(v12 + 10))) )
    {
      RtlpAnalyzeHeapFailure((__int64)a1, v12);
    }
  }
  return *((_QWORD *)BaseAddress + 8);
}
