/*
 * XREFs of ??_GCSimpleQueryWithLinguisticAlternatives@@EEAAPEAXI@Z @ 0x1802DE990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSimpleQueryWithLinguisticAlternatives@@EEAA@XZ @ 0x1802DE8F4 (--1CSimpleQueryWithLinguisticAlternatives@@EEAA@XZ.c)
 */

CSimpleQueryWithLinguisticAlternatives *__fastcall CSimpleQueryWithLinguisticAlternatives::`scalar deleting destructor'(
        CSimpleQueryWithLinguisticAlternatives *this,
        char a2)
{
  CSimpleQueryWithLinguisticAlternatives::~CSimpleQueryWithLinguisticAlternatives(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
