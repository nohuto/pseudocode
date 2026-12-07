/*
 * XREFs of _XamlBaseViewController::XamlBaseViewController_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCreationThreadDispatcher@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall XamlBaseViewController::XamlBaseViewController_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>::~com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>(
           (__int64 *)(*(_QWORD *)(a2 + 48) + 80LL),
           (volatile int *)a2);
}
