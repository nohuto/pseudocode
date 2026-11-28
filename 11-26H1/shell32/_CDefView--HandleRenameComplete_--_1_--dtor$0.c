/*
 * XREFs of _CDefView::HandleRenameComplete_::_1_::dtor$0 @ 0x1805D80D7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall CDefView::HandleRenameComplete_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<AsyncRenameResultData>::~unique_ptr<AsyncRenameResultData>(
           (AsyncRenameResultData **)(a2 + 104),
           a2);
}
