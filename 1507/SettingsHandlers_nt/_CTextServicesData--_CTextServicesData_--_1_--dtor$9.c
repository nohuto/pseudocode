/*
 * XREFs of _CTextServicesData::_CTextServicesData_::_1_::dtor$9 @ 0x180122146
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SpellCheckerOptionItem *__fastcall CTextServicesData::_CTextServicesData_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  return CTSmartObj<SpellCheckerOptionItem *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::~CTSmartObj<SpellCheckerOptionItem *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>(
           *(SpellCheckerOptionItem ***)(a2 + 120),
           a2);
}
