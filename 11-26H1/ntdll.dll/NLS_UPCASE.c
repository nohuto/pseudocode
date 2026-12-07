/*
 * XREFs of NLS_UPCASE
 * Callers:
 *     RtlAddAtomToAtomTableEx
 *     RtlDnsHostNameToComputerName
 *     RtlFindUnicodeSubstring
 *     RtlGetFullPathName_Ustr
 *     RtlIsValidOemCharacter
 *     RtlLookupAtomInAtomTable
 *     RtlpFreeAllAtom
 *     RtlpUpcaseUnicodeStringPrivate
 *     RtlUpcaseUnicodeToCustomCPN
 *     WerEscalationLazyInit
 * Callees:
 *     <none>
 */

__int64 __fastcall NLS_UPCASE(__int64 a1, int a2)
{
  if ( (unsigned __int16)a2 >= 0x61u )
  {
    if ( (unsigned __int16)a2 <= 0x7Au )
    {
      return (unsigned int)(a2 - 32);
    }
    if ( a1 )
    {
      if ( (unsigned __int16)a2 >= 0xC0u )
      {
        LOWORD(a2) = *(_WORD *)(a1
                              + 2LL
                              * ((a2 & 0xF)
                               + (unsigned int)*(unsigned __int16 *)(a1
                                                                   + 2LL
                                                                   * ((((unsigned __int16)a2 >> 4) & 0xF)
                                                                    + (unsigned int)*(unsigned __int16 *)(a1 + 2 * ((unsigned __int64)(unsigned __int16)a2 >> 8))))))
                   + a2;
      }
    }
  }
  return (unsigned __int16)a2;
}
