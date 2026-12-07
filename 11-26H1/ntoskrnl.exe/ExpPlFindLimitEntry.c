/*
 * XREFs of ExpPlFindLimitEntry
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExAllocateHeapSpecialPool
 *     ExpAllocatePoolWithTagFromNode
 *     ExpInsertPoolTracker
 *     ExpInsertPoolTrackerExpansion
 *     ExPoolQueryLimits
 *     ExpTrackTableInsertLimit
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpPlFindLimitEntry(int a1)
{
  __int64 v1; // r10
  __int64 v2; // r9
  __int64 v3; // rdx

  if ( HIDWORD(ExPoolLimitState) >> 5 )
  {
    v1 = -1LL << (BYTE4(ExPoolLimitState) & 0x1F);
    v2 = (unsigned int)v1 & a1;
    v3 = qword_140E28C08
       + 8LL
       * (((HIDWORD(ExPoolLimitState) >> 5) - 1) & (37
                                                  * (37
                                                   * (37
                                                    * (37
                                                     * (37 * (37 * (37 * (unsigned __int8)v2 + BYTE1(v2)) + BYTE2(v2))
                                                      + BYTE3(v2))
                                                     + BYTE4(v2))
                                                    + BYTE5(v2))
                                                   + BYTE6(v2))
                                                  + HIBYTE(v2)
                                                  - 877075889));
    while ( 1 )
    {
      v3 = *(_QWORD *)v3;
      if ( (v3 & 1) != 0 )
      {
        break;
      }
      if ( v2 == (v1 & *(_QWORD *)(v3 + 8)) )
      {
        return v3 & -(__int64)(v3 != 0);
      }
    }
  }
  return 0LL;
}
