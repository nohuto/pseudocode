/*
 * XREFs of ??1?$unique_ptr@UAsyncRenameResultData@@U?$default_delete@UAsyncRenameResultData@@@std@@@std@@QEAA@XZ @ 0x1804987AC
 * Callers:
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180498A34 (-HandleRenameComplete@CDefView@@AEAAX_J@Z.c)
 *     _CDefView::HandleRenameComplete_::_1_::dtor$0 @ 0x1805D80D7 (_CDefView--HandleRenameComplete_--_1_--dtor$0.c)
 * Callees:
 *     ??_GAsyncRenameResultData@@QEAAPEAXI@Z @ 0x1804987CC (--_GAsyncRenameResultData@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<AsyncRenameResultData>::~unique_ptr<AsyncRenameResultData>(
        AsyncRenameResultData **a1,
        unsigned int a2)
{
  AsyncRenameResultData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return AsyncRenameResultData::`scalar deleting destructor'(v2, a2);
  return result;
}
