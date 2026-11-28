/*
 * XREFs of ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x18038E0A8
 * Callers:
 *     ??1CQueryWithLinguisticAlternatives@@UEAA@XZ @ 0x18038BAB4 (--1CQueryWithLinguisticAlternatives@@UEAA@XZ.c)
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x18038BEA0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x18038CE80 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1.c)
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ @ 0x18038D2D0 (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CLinguisticAlternativeGenerator::s_FreeAlternatives(unsigned int a1, unsigned __int16 **a2)
{
  __int64 i; // rdi

  if ( a2 )
  {
    for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
      CoTaskMemFree(a2[i]);
    CoTaskMemFree(a2);
  }
}
