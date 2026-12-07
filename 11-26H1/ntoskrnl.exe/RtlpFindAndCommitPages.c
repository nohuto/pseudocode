/*
 * XREFs of RtlpFindAndCommitPages
 * Callers:
 *     RtlpExtendHeap
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrint
 *     RtlpAnalyzeHeapFailure
 *     RtlpCreateUCREntry
 *     RtlpFindUCREntry
 *     RtlpHeapHandleError
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpLogHeapFailure
 *     RtlpRemoveUCRBlock
 *     RtlpUpdateHeapRates
 *     ZwAllocateVirtualMemory
 */

__int64 *__fastcall RtlpFindAndCommitPages(const __m128i *a1, unsigned __int64 *a2)
{
  __int64 *UCREntry; // rax
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 *v7; // rbp
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int64 v18; // rdi
  PVOID BaseAddress; // [rsp+50h] [rbp+8h] BYREF

  BaseAddress = 0LL;
  UCREntry = RtlpFindUCREntry((__int64)a1, *a2);
  v5 = UCREntry;
  if ( UCREntry == (__int64 *)&a1[15] )
  {
    return 0LL;
  }
  if ( RtlpHeapErrorHandlerThreshold >= 1 && UCREntry[5] < *a2 )
  {
    DbgPrint("(UCRBlock->Size >= *Size)");
    RtlpHeapHandleError();
  }
  v6 = *((unsigned __int8 *)UCREntry - 2);
  v7 = v5 - 2;
  if ( (_BYTE)v6 )
  {
    v8 = ((unsigned __int64)v7 & 0xFFFFFFFFFFFF0000uLL) - (v6 << 16) + 0x10000;
  }
  else
  {
    v8 = (__int64)a1;
  }
  BaseAddress = (PVOID)v5[4];
  if ( RtlpHeapKey != a1[22].m128i_i64[1] )
  {
    v9 = guard_dispatch_icall_no_overrides((__int64)a1, &BaseAddress, a2);
  }
  else
  {
    v11 = (*a2 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    *a2 = v11;
    if ( (unsigned int)RtlpHpHeapCheckCommitLimit(
                         v11,
                         a1[36].m128i_i64[0] - a1[42].m128i_i64[0],
                         (__int64)a1,
                         &a1[23].m128i_u64[1]) )
    {
      ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, a2, 0x1000u, 4u);
    }
    RtlpUpdateHeapRates(a1, 2);
  }
  if ( v9 < 0 )
  {
    ++a1[40].m128i_i32[0];
    return 0LL;
  }
  if ( a1[7].m128i_i32[3] )
  {
    *((_DWORD *)v5 - 2) ^= a1[8].m128i_u32[2];
    LOBYTE(v10) = *((_BYTE *)v5 - 8) ^ *((_BYTE *)v5 - 7) ^ *((_BYTE *)v5 - 6);
    if ( *((_BYTE *)v5 - 5) != (_BYTE)v10 )
    {
      RtlpAnalyzeHeapFailure((__int64)a1, (unsigned __int64)(v5 - 2));
    }
  }
  *((_BYTE *)v5 - 6) = 0;
  *((_BYTE *)v5 - 1) = 0;
  RtlpRemoveUCRBlock(v10, v5);
  --*(_DWORD *)(v8 + 84);
  *(_DWORD *)(v8 + 80) -= (unsigned __int64)v5[5] >> 12;
  v13 = v5[5] + a1[36].m128i_i64[0];
  ++a1[38].m128i_i32[2];
  --a1[38].m128i_i32[1];
  a1[36].m128i_i64[0] = v13;
  v14 = v5[5];
  if ( v14 >= 0xFF000 )
  {
    a1[36].m128i_i64[1] -= v14;
  }
  v15 = *a2;
  v16 = v5[5];
  if ( v16 > *a2 || v16 + v5[4] == *(_QWORD *)(v8 + 72) )
  {
    RtlpCreateUCREntry((__int64)a1, v8, v15 - 48 + v5[4], v16 - v15, (unsigned __int64)(v5 - 2), (__int64 *)a2);
    *a2 *= 16LL;
  }
  else
  {
    *a2 = v15 + 16LL * *((unsigned __int16 *)v5 - 4);
  }
  *((_BYTE *)v5 - 5) = 0;
  v17 = *(_QWORD *)(v8 + 40);
  if ( v17 == v8 )
  {
    LOBYTE(v18) = 0;
  }
  else
  {
    v18 = (((unsigned __int64)v7 - v8) >> 16) + 1;
    if ( v18 >= 0xFE )
    {
      RtlpLogHeapFailure(3, v17, (unsigned __int64)(v5 - 2), v8, 0LL, 0LL);
    }
  }
  *((_BYTE *)v5 - 2) = v18;
  return v5 - 2;
}
