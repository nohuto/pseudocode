/*
 * XREFs of RssAllocateBitMap
 * Callers:
 *     RssCreateAdapter
 *     RssStartDistribution
 * Callees:
 *     <none>
 */

__int64 __fastcall RssAllocateBitMap(RTL_BITMAP *a1, __int64 a2, ULONG a3)
{
  ULONG v3; // edi
  ULONG *Pool2; // rax

  v3 = RssMaxProcessorCount;
  Pool2 = (ULONG *)ExAllocatePool2(
                     POOL_FLAG_NON_PAGED,
                     ((unsigned int)RssMaxProcessorCount
                    - (unsigned __int64)(((_BYTE)RssMaxProcessorCount - 1) & 0x1F)
                    + 31) >> 3,
                     a3);
  a1->Buffer = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  a1->SizeOfBitMap = v3;
  return 0LL;
}
