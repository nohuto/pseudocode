/*
 * XREFs of RtlpHeapRemoveListEntry
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpCoalesceFreeBlocks
 *     RtlpCoalesceHeap
 *     RtlpGrowBlockInPlace
 *     RtlpPopulateListIndex
 *     RtlpValidateHeapSegment
 *     RtlZeroHeap
 * Callees:
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHeapRemoveListEntry(__int64 a1, __int64 a2, char a3, __int64 *a4, unsigned int a5, int a6)
{
  unsigned int v8; // edi
  __int64 v9; // r12
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 *v13; // r10
  __int64 result; // rax
  __int64 v15; // rsi
  int v16; // ebp
  int v17; // ecx

  v8 = a5 - *(_DWORD *)(a2 + 24);
  v9 = *(_QWORD *)(a2 + 48);
  v10 = *(_DWORD *)(a2 + 8);
  v11 = 2 * v8;
  if ( !*(_DWORD *)(a2 + 12) )
  {
    v11 = v8;
  }
  v12 = (unsigned int)v11;
  v13 = *(__int64 **)(v9 + 8 * v11);
  result = v10 - 1;
  --*(_DWORD *)(a2 + 16);
  if ( a5 == (_DWORD)result )
  {
    --*(_DWORD *)(a2 + 20);
  }
  if ( v13 == a4 )
  {
    v15 = *a4;
    if ( *(_QWORD *)a2 )
    {
      result = v10;
    }
    if ( a5 >= (unsigned int)result )
    {
      if ( v15 != *(_QWORD *)(a2 + 32) )
      {
        *(_QWORD *)(v9 + 8 * v12) = v15;
        return result;
      }
      *(_QWORD *)(v9 + 8 * v12) = 0LL;
    }
    else
    {
      if ( v15 != *(_QWORD *)(a2 + 32) )
      {
        if ( a3 )
        {
          v16 = *(_DWORD *)(v15 - 8);
          if ( *(_DWORD *)(a1 + 124) )
          {
            v16 ^= *(_DWORD *)(a1 + 136);
            if ( HIBYTE(v16) != (BYTE2(v16) ^ (unsigned __int8)(BYTE1(v16) ^ v16)) )
            {
              RtlpLogHeapFailure(3, a1, v15 - 16, 0LL, 0LL, 0LL);
            }
          }
          v17 = a6 - (unsigned __int16)v16;
        }
        else
        {
          v17 = a6 - *(_DWORD *)(v15 + 40);
        }
        if ( !v17 )
        {
          result = *(_QWORD *)(a2 + 48);
          *(_QWORD *)(result + 8 * v12) = v15;
          return result;
        }
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * v12) = 0LL;
    }
    result = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(result + 4LL * (v8 >> 5)) &= ~(1 << (v8 & 0x1F));
  }
  return result;
}
