/*
 * XREFs of ??1cancellation_token_source@pplx@@QEAA@XZ @ 0x1800FE90C
 * Callers:
 *     _Concurrency::details::_WhenAllImpl_void_std::_Array_iterator_Concurrency::task_void__5___::_Perform_::_1_::dtor$2 @ 0x18010A615 (_Concurrency--details--_WhenAllImpl_void_std--_Array_iterator_Concurrency--task_voi_ea_18010A615.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18010AA84 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall pplx::cancellation_token_source::~cancellation_token_source(pplx::details::_RefCounterBase **this)
{
  pplx::details::_RefCounterBase *v1; // rcx

  v1 = *this;
  if ( v1 )
    pplx::details::_RefCounterBase::_Release(v1);
}
