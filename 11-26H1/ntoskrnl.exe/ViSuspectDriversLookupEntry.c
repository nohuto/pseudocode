/*
 * XREFs of ViSuspectDriversLookupEntry
 * Callers:
 *     VfSuspectDifRemoveEntry
 *     VfSuspectDriversIsLoaded
 *     VfSuspectDriversLookupName
 *     VfSuspectDriversRemove
 *     VfSuspectDriversUnloadCallback
 *     VfVolatileRemoveDifVerification
 * Callees:
 *     RtlEqualUnicodeString
 */

__int64 __fastcall ViSuspectDriversLookupEntry(PCUNICODE_STRING String2)
{
  __int64 i; // rbx

  for ( i = VfSuspectDriversList; (__int64 *)i != &VfSuspectDriversList; i = *(_QWORD *)i )
  {
    if ( RtlEqualUnicodeString((PCUNICODE_STRING)(i + 40), String2, 1u) )
    {
      return i;
    }
  }
  return 0LL;
}
