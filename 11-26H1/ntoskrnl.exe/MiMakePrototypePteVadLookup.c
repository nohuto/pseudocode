/*
 * XREFs of MiMakePrototypePteVadLookup
 * Callers:
 *     MiExpandSharedZeroCluster
 *     MiHandleForkValidProtoPte
 *     MiPteForTrimmedProto
 *     MiSectionProtectProtoPte
 *     MiSetReadOnlyOnSectionView
 *     MiSplitPrivatePage
 *     MiZeroFault
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMakePrototypePteVadLookup(char a1)
{
  __int64 result; // rax

  result = 32 * (a1 & 0x1F | 0x1FFFFFFFFFFA0LL);
  if ( qword_140E2DB00 )
  {
    if ( (result & qword_140E2DB00) != 0 )
    {
      return result | 0x10;
    }
    else
    {
      return qword_140E2DB00 | result;
    }
  }
  return result;
}
