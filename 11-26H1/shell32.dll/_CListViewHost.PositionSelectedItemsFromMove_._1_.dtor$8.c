/*
 * XREFs of _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QEAA@XZ
 */

void __fastcall CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)(a2 + 80));
}
