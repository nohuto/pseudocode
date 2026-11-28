/*
 * XREFs of ?GetQueryImeCompositionStart@CQueryWithLinguisticAlternatives@@UEAAJPEAI@Z @ 0x18038C350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GetQueryImeCompositionStart(
        CQueryWithLinguisticAlternatives *this,
        unsigned int *a2)
{
  unsigned int v2; // r8d

  if ( a2 )
  {
    v2 = 0;
    *a2 = *((_DWORD *)this + 10);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
