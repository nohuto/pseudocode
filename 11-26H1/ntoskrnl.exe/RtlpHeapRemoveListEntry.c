/*
 * XREFs of RtlpHeapRemoveListEntry
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpCoalesceFreeBlocks
 *     RtlpCreateSplitBlock
 *     RtlpPopulateListIndex
 *     RtlZeroHeap
 * Callees:
 *     RtlpHeapListCompare
 */

__int64 *__fastcall RtlpHeapRemoveListEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v8; // r14d
  bool v9; // zf
  __int64 v10; // rdx
  unsigned int v11; // r10d
  __int64 v12; // rax
  __int64 v13; // rbp
  unsigned int v14; // ecx
  __int64 *result; // rax
  __int64 v16; // rsi

  v8 = a5 - *(_DWORD *)(a2 + 24);
  v9 = *(_DWORD *)(a2 + 12) == 0;
  v10 = *(_QWORD *)(a2 + 48);
  v11 = *(_DWORD *)(a2 + 8);
  v12 = 2 * v8;
  if ( v9 )
  {
    v12 = v8;
  }
  v13 = (unsigned int)v12;
  v14 = v11 - 1;
  result = *(__int64 **)(v10 + 8 * v12);
  --*(_DWORD *)(a2 + 16);
  if ( a5 == v11 - 1 )
  {
    --*(_DWORD *)(a2 + 20);
  }
  if ( result == a4 )
  {
    v16 = *a4;
    result = *(__int64 **)(a2 + 32);
    if ( *(_QWORD *)a2 )
    {
      v14 = v11;
    }
    if ( a5 >= v14 )
    {
      if ( (__int64 *)v16 != result )
      {
        *(_QWORD *)(v10 + 8 * v13) = v16;
        return result;
      }
      *(_QWORD *)(v10 + 8 * v13) = 0LL;
    }
    else
    {
      if ( (__int64 *)v16 != result && !(unsigned int)RtlpHeapListCompare(a1, v16, a6, 1) )
      {
        result = *(__int64 **)(a2 + 48);
        result[v13] = v16;
        return result;
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * v13) = 0LL;
    }
    result = *(__int64 **)(a2 + 40);
    *((_DWORD *)result + (v8 >> 5)) &= ~(1 << (v8 & 0x1F));
  }
  return result;
}
