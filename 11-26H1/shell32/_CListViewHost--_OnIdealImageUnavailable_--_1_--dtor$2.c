/*
 * XREFs of _CListViewHost::_OnIdealImageUnavailable_::_1_::dtor$2 @ 0x1805CF36E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CListViewHost::_OnIdealImageUnavailable_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)(a2 + 64));
}
