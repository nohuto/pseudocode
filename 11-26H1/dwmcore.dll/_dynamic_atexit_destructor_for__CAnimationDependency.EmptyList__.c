/*
 * XREFs of _dynamic_atexit_destructor_for__CAnimationDependency::EmptyList__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@QEAA@XZ
 *     ?clear@?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEAAXXZ
 */

void dynamic_atexit_destructor_for__CAnimationDependency::EmptyList__()
{
  detail::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>::clear(&CAnimationDependency::EmptyList);
  detail::pointer_buffer_impl<CBaseExpression *,0>::~pointer_buffer_impl<CBaseExpression *,0>(&CAnimationDependency::EmptyList);
}
