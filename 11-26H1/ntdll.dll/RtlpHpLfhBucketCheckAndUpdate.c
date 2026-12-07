/*
 * XREFs of RtlpHpLfhBucketCheckAndUpdate
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpReallocMove
 * Callees:
 *     RtlpHpLfhBucketActivate
 */

__int64 __fastcall RtlpHpLfhBucketCheckAndUpdate(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  signed __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  __int64 result; // rax
  signed __int64 v11; // [rsp+30h] [rbp+8h]

  v4 = 8LL * a2 + 448;
  v5 = *(_QWORD *)(v4 + a1);
  v6 = 0LL;
  if ( (v5 & 1) == 0 )
  {
    v6 = v5;
  }
  if ( v6 )
  {
    return v6;
  }
  do
  {
    v7 = *(_QWORD *)(v4 + a1);
    v11 = v7;
    v8 = v7;
    if ( (v7 & 1) == 0 )
    {
      break;
    }
    if ( WORD1(v7) > 0xFF00u )
    {
      break;
    }
    if ( (BYTE2(v7) & 0x1Fu) > 0x10 )
    {
      break;
    }
    WORD1(v11) = WORD1(v7) + 33;
    v8 = v11;
  }
  while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + a1), v11, v7) != v7 );
  v9 = v8 >> 16;
  if ( (unsigned __int16)v9 > 0xFF00u || (v9 & 0x1F) > 0x10 )
  {
    RtlpHpLfhBucketActivate(a1, a2);
  }
  result = 0LL;
  if ( (*(_QWORD *)(v4 + a1) & 1) == 0 )
  {
    return *(_QWORD *)(v4 + a1);
  }
  return result;
}
