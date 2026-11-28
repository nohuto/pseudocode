/*
 * XREFs of ?_Decwref@?$_Ptr_base@VInputDialMenuStateModel@@@std@@IEAAXXZ @ 0x1801E5534
 * Callers:
 *     ??1?$enable_shared_from_this@VInputDialMenuStateModel@@@std@@IEAA@XZ @ 0x18022B2F8 (--1-$enable_shared_from_this@VInputDialMenuStateModel@@@std@@IEAA@XZ.c)
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x18022B4C4 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 *     _Concurrency::details::_Task_impl_base::_RegisterCancellation_::_1_::dtor$0 @ 0x1803C26F3 (_Concurrency--details--_Task_impl_base--_RegisterCancellation_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_base::_RegisterCancellation_::_1_::dtor$1 @ 0x1803C2705 (_Concurrency--details--_Task_impl_base--_RegisterCancellation_--_1_--dtor$1.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BCD8 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<InputDialMenuStateModel>::_Decwref(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decwref(v1);
}
