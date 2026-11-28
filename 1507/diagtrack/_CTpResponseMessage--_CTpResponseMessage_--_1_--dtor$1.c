/*
 * XREFs of _CTpResponseMessage::_CTpResponseMessage_::_1_::dtor$1 @ 0x1800EDBD5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTpResponseMessage::_CTpResponseMessage_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CList<CTpRequestSection *>::~CList<CTpRequestSection *>(*(_QWORD *)(a2 + 64) + 8LL);
}
