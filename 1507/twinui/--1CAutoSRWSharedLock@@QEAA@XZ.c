/*
 * XREFs of ??1CAutoSRWSharedLock@@QEAA@XZ @ 0x1801BD190
 * Callers:
 *     _CAsyncForwarder_CFilePickerInvoker_::Cancel_::_1_::dtor$1 @ 0x1803BCF68 (_CAsyncForwarder_CFilePickerInvoker_--Cancel_--_1_--dtor$1.c)
 *     _CPickerInvoker::Cancel_::_1_::dtor$1 @ 0x180421922 (_CPickerInvoker--Cancel_--_1_--dtor$1.c)
 *     _CPickerInvoker::_GetPickerController_::_1_::dtor$0 @ 0x180421B62 (_CPickerInvoker--_GetPickerController_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoSRWSharedLock::~CAutoSRWSharedLock(PSRWLOCK *this)
{
  ReleaseSRWLockShared(*this);
}
