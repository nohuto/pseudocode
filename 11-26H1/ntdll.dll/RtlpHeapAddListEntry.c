/*
 * XREFs of RtlpHeapAddListEntry
 * Callers:
 *     RtlpCreateSplitBlock
 *     RtlpFreeHeap
 *     RtlpInitializeUCRIndex
 *     RtlpPopulateListIndex
 *     RtlpValidateHeapSegment
 *     RtlZeroHeap
 * Callees:
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHeapAddListEntry(__int64 a1, __int64 a2, char a3, __int64 a4, int a5, int a6)
{
  unsigned int v8; // edi
  __int64 v9; // rbp
  __int64 v10; // rsi
  __int64 result; // rax
  int v12; // r15d
  int v13; // ecx

  v8 = a5 - *(_DWORD *)(a2 + 24);
  ++*(_DWORD *)(a2 + 16);
  v9 = 2 * v8;
  if ( !*(_DWORD *)(a2 + 12) )
  {
    v9 = v8;
  }
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * v9);
  result = (unsigned int)(*(_DWORD *)(a2 + 8) - 1);
  if ( a5 == (_DWORD)result )
  {
    ++*(_DWORD *)(a2 + 20);
  }
  if ( !v10 )
  {
    goto LABEL_6;
  }
  if ( a3 )
  {
    v12 = *(_DWORD *)(v10 - 8);
    if ( *(_DWORD *)(a1 + 124) )
    {
      v12 ^= *(_DWORD *)(a1 + 136);
      if ( HIBYTE(v12) != (BYTE2(v12) ^ (unsigned __int8)(BYTE1(v12) ^ v12)) )
      {
        RtlpLogHeapFailure(3, a1, v10 - 16, 0LL, 0LL, 0LL);
      }
    }
    result = (unsigned __int16)v12;
    v13 = a6 - (unsigned __int16)v12;
  }
  else
  {
    v13 = a6 - *(_DWORD *)(v10 + 40);
  }
  if ( v13 <= 0 )
  {
LABEL_6:
    result = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(result + 8 * v9) = a4;
    if ( !v10 )
    {
      result = (unsigned int)(1 << (v8 & 0x1F));
      *(_DWORD *)(*(_QWORD *)(a2 + 40) + 4LL * (v8 >> 5)) |= result;
    }
  }
  return result;
}
