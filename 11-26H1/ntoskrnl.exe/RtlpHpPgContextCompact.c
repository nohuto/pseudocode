/*
 * XREFs of RtlpHpPgContextCompact
 * Callers:
 *     RtlpHpHeapCompact
 * Callees:
 *     RtlpHpPgFlushDelayFreeList
 *     RtlpHpPgFreeDescriptorAndAllocation
 */

__int128 *__fastcall RtlpHpPgContextCompact(__int64 a1)
{
  unsigned __int64 v2; // rdx
  __int128 *result; // rax
  __int64 v4; // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  RtlpHpPgFlushDelayFreeList(a1, &v5);
  while ( 1 )
  {
    v2 = v5;
    result = &v5;
    if ( (__int128 *)v5 == &v5 )
    {
      break;
    }
    if ( *(__int128 **)(v5 + 8) != &v5 || (v4 = *(_QWORD *)v5, *(_QWORD *)(*(_QWORD *)v5 + 8LL) != (_QWORD)v5) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&v5 = *(_QWORD *)v5;
    *(_QWORD *)(v4 + 8) = &v5;
    RtlpHpPgFreeDescriptorAndAllocation(a1, v2, 1);
  }
  return result;
}
