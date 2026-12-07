/*
 * XREFs of _lambda_1122fa1413f5556f320677f2e06fba22_::__lambda_1122fa1413f5556f320677f2e06fba22_
 * Callers:
 *     wistd::__function::__func__lambda_1122fa1413f5556f320677f2e06fba22__void___cdecl(enum_wil::RegistryChangeKind)_::___func__lambda_1122fa1413f5556f320677f2e06fba22__void___cdecl(enum_wil::RegistryChangeKind)_
 *     wistd::__function::__func__lambda_1122fa1413f5556f320677f2e06fba22__void___cdecl(enum_wil::RegistryChangeKind)_::destroy
 *     wistd::function_void___cdecl(enum_wil::RegistryChangeKind)_::function_void___cdecl(enum_wil::RegistryChangeKind)___lambda_1122fa1413f5556f320677f2e06fba22__void_
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCreationThreadDispatcher@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall lambda_1122fa1413f5556f320677f2e06fba22_::__lambda_1122fa1413f5556f320677f2e06fba22_(
        __int64 *a1,
        volatile int *a2)
{
  wil::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>::~com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>(
    a1 + 1,
    a2);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a1);
}
