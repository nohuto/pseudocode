/*
 * XREFs of _lambda_3748e4588a1e3ec365d833529bbaa5e2_::__lambda_3748e4588a1e3ec365d833529bbaa5e2_
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_9e701846534fcf824bbd12d07f37d0a4___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3748e4588a1e3ec365d833529bbaa5e2___::_CTaskWrapper__lambda_3748e4588a1e3ec365d833529bbaa5e2___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_3748e4588a1e3ec365d833529bbaa5e2_::__lambda_3748e4588a1e3ec365d833529bbaa5e2_(volatile int **a1)
{
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(a1 + 1);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1);
}
