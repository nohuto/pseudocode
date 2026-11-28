/*
 * XREFs of _Concurrency::details::_WhenAllImpl_void_std::_Array_iterator_Concurrency::task_void__5___::_Perform_::_1_::dtor$7 @ 0x18010A645
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x1800FE980 (--1-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ.c)
 */

void __fastcall Concurrency::details::_WhenAllImpl_void_std::_Array_iterator_Concurrency::task_void__5___::_Perform_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(*(_QWORD **)(a2 + 168));
  }
}
