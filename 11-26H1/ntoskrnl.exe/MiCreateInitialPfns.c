/*
 * XREFs of MiCreateInitialPfns
 * Callers:
 *     MiInitializeNewPfns
 *     MxInsertEnclaveBootPages
 *     MxInsertFreePages
 * Callees:
 *     MiInitializePfnEntriesRaw
 */

void __fastcall MiCreateInitialPfns(__m128i *a1, unsigned __int64 a2, const __m128i *a3)
{
  if ( a2 == 1 )
  {
    *a1 = _mm_loadu_si128(a3);
    a1[1] = _mm_loadu_si128(a3 + 1);
    a1[2] = _mm_loadu_si128(a3 + 2);
  }
  else
  {
    MiInitializePfnEntriesRaw(a1, a3, a2);
  }
}
