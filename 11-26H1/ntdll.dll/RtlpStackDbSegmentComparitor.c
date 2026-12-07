/*
 * XREFs of RtlpStackDbSegmentComparitor
 * Callers:
 *     RtlpStackDbSegmentFindOrCreate
 * Callees:
 *     memcmp
 */

_BOOL8 __fastcall RtlpStackDbSegmentComparitor(__int64 a1, unsigned int *a2)
{
  return *(unsigned __int8 *)(a1 + 23) == *a2
      && memcmp((const void *)(a1 + 24), *((const void **)a2 + 1), 8LL * *a2) == 0;
}
