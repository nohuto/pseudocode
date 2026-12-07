/*
 * XREFs of ??1?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@QEAA@XZ
 * Callers:
 *     ??1?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEAA@XZ
 *     _dynamic_atexit_destructor_for__CAnimationDependency::EmptyList__
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@QEBAPEAPEAVCBaseExpression@@XZ
 */

void __fastcall detail::pointer_buffer_impl<CBaseExpression *,0>::~pointer_buffer_impl<CBaseExpression *,0>(_QWORD *a1)
{
  unsigned __int64 v1; // rax

  if ( (*(_BYTE *)a1 & 3) == 1 )
  {
    v1 = detail::pointer_buffer_impl<CBaseExpression *,0>::first(a1);
    operator delete((void *)(v1 - 16));
  }
}
