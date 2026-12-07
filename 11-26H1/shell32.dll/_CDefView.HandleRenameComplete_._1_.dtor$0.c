/*
 * XREFs of _CDefView::HandleRenameComplete_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UAsyncRenameResultData@@U?$default_delete@UAsyncRenameResultData@@@std@@@std@@QEAA@XZ
 */

void **__fastcall CDefView::HandleRenameComplete_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<AsyncRenameResultData>::~unique_ptr<AsyncRenameResultData>((void ***)(a2 + 104));
}
