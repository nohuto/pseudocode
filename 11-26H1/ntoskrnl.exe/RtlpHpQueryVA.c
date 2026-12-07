/*
 * XREFs of RtlpHpQueryVA
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExFreeHeapPages
 * Callees:
 *     RtlCSparseBitmapFindBitSetCapped
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpQueryVA(__int64 a1, __int64 a2, __int64 *a3, int *a4)
{
  unsigned __int64 v6; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 result; // rax
  int v12; // ecx

  v6 = (unsigned __int64)(a1 - qword_140E68AA0) >> 20;
  if ( RtlCSparseBitmapFindBitSetCapped((__int64)&unk_140E68AB8, 8 * (v6 << dword_140E68AB0), 8LL << dword_140E68AB0) == -1
    || (v8 = (v6 << dword_140E68AB0) + qword_140E68AC0) == 0 )
  {
    RtlpLogHeapFailure(22, a1, 0LL, 0LL, 0LL, 0LL);
    v12 = 0;
    result = 0LL;
    v10 = 0LL;
  }
  else
  {
    if ( (*(_BYTE *)v8 & 4) != 0 )
    {
      v9 = *(_QWORD *)(v8 + 24);
    }
    else
    {
      v9 = *(unsigned __int16 *)(v8 + 24);
    }
    v10 = v8 + 8;
    result = v9 << 20;
    v12 = 16;
  }
  if ( a3 )
  {
    *a3 = v10;
  }
  if ( a4 )
  {
    *a4 = v12;
  }
  return result;
}
