/*
 * XREFs of ?_Decwref@?$_Ptr_base@VInputDialMenuStateModel@@@std@@IEAAXXZ
 * Callers:
 *     ??1?$enable_shared_from_this@VInputDialMenuStateModel@@@std@@IEAA@XZ
 *     ??1InputDialMenuStateModel@@QEAA@XZ
 *     _Concurrency::details::_Task_impl_base::_RegisterCancellation_::_1_::dtor$0
 *     _Concurrency::details::_Task_impl_base::_RegisterCancellation_::_1_::dtor$1
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::_Ptr_base<InputDialMenuStateModel>::_Decwref(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decwref(v1);
  }
}
