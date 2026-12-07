/*
 * XREFs of _lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf_::__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf_
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_0fe5419d9ccfd7db8908df32b2723140___
 *     CreationThreadDispatcher::RunAsync__lambda_cc5cc17958734899a32b4d44ff3eb7bb___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf___::_CTaskWrapper__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf_::__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf_(volatile int **a1)
{
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(a1 + 3);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1);
}
