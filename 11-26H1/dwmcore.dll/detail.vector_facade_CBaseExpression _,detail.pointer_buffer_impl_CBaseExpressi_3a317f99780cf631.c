/*
 * XREFs of ??1?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEAA@XZ
 * Callers:
 *     ??1CAnimationDependency@@QEAA@XZ
 * Callees:
 *     ??1?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@QEAA@XZ
 *     ?clear@?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEAAXXZ
 */

void __fastcall detail::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>::~vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>(
        __int64 *a1)
{
  detail::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>::clear(a1);
  detail::pointer_buffer_impl<CBaseExpression *,0>::~pointer_buffer_impl<CBaseExpression *,0>(a1);
}
