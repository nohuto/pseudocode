/*
 * XREFs of ?GetAlternativeCount@CQueryWithLinguisticAlternatives@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GetAlternativeCount(
        CQueryWithLinguisticAlternatives *this,
        unsigned int *a2)
{
  unsigned int v4; // ebx

  if ( a2 )
  {
    v4 = 0;
    *a2 = 0;
    if ( *((_DWORD *)this + 12) )
    {
      CQueryWithLinguisticAlternatives::_EnsureAlternatives(this);
      *a2 = *((_DWORD *)this + 14);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
