/*
 * XREFs of _lambda_a81b3c82a19c75948dcf131731d6ad4f_::__lambda_a81b3c82a19c75948dcf131731d6ad4f_
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_23ed8de751c538c52e77decd9450a944___
 *     CreationThreadDispatcher::RunAsync__lambda_48fe74fd6c8de2634d5c7b2ac4de774b___
 *     CreationThreadDispatcher::RunAsync__lambda_93c8db53ca7abbafec6fe8a9ebc0b6ac___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a81b3c82a19c75948dcf131731d6ad4f___::_CTaskWrapper__lambda_a81b3c82a19c75948dcf131731d6ad4f___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_a81b3c82a19c75948dcf131731d6ad4f_::__lambda_a81b3c82a19c75948dcf131731d6ad4f_(volatile int **a1)
{
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(a1 + 2);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1);
}
