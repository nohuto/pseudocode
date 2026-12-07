/*
 * XREFs of ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z
 * Callers:
 *     ??1CQueryWithLinguisticAlternatives@@UEAA@XZ
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CLinguisticAlternativeGenerator::s_FreeAlternatives(unsigned int a1, unsigned __int16 **a2)
{
  __int64 i; // rdi

  if ( a2 )
  {
    for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
    {
      CoTaskMemFree(a2[i]);
    }
    CoTaskMemFree(a2);
  }
}
