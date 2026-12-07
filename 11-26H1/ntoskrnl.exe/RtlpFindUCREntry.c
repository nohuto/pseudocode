/*
 * XREFs of RtlpFindUCREntry
 * Callers:
 *     RtlpFindAndCommitPages
 *     RtlpInsertUCRBlock
 * Callees:
 *     DbgPrint
 *     RtlpHeapFindListLookupEntry
 *     RtlpHeapHandleError
 */

__int64 *__fastcall RtlpFindUCREntry(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r8
  __int64 *result; // rax

  if ( RtlpHeapErrorHandlerThreshold >= 1 && ((a2 + 4095) & 0xFFFFFFFFFFFFF000uLL) != a2 )
  {
    DbgPrint("(ROUND_UP_TO_POWER2(Size, PAGE_SIZE) == Size)");
    RtlpHeapHandleError();
  }
  v3 = *(_QWORD *)(a1 + 320);
  if ( v3 )
  {
    v4 = a2 >> 12;
    while ( 1 )
    {
      v5 = *(unsigned int *)(v3 + 8);
      if ( v4 < v5 )
      {
        break;
      }
      if ( !*(_QWORD *)v3 )
      {
        LODWORD(v4) = v5 - 1;
        return RtlpHeapFindListLookupEntry(a1, v3, 0, v4, a2);
      }
      v3 = *(_QWORD *)v3;
    }
    return RtlpHeapFindListLookupEntry(a1, v3, 0, v4, a2);
  }
  else
  {
    for ( result = *(__int64 **)(a1 + 240); (__int64 *)(a1 + 240) != result; result = (__int64 *)*result )
    {
      if ( result[5] >= a2 )
      {
        return result;
      }
    }
    return (__int64 *)(a1 + 240);
  }
}
