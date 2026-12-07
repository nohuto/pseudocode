/*
 * XREFs of ??_ECQueryWithLinguisticAlternatives@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CQueryWithLinguisticAlternatives@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CQueryWithLinguisticAlternatives *__fastcall CQueryWithLinguisticAlternatives::`vector deleting destructor'(
        CQueryWithLinguisticAlternatives *this,
        char a2)
{
  CQueryWithLinguisticAlternatives::~CQueryWithLinguisticAlternatives(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
