/*
 * XREFs of _CTpResponseSection::_CTpResponseSection_::_1_::dtor$1 @ 0x1800EDC75
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTpResponseSection::_CTpResponseSection_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CList<CTpRequestSection *>::~CList<CTpRequestSection *>(*(_QWORD *)(a2 + 64) + 152LL);
}
