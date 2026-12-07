/*
 * XREFs of ?erase_unchecked@?$vector_facade@PEAVCCompositionSurfaceBitmap@@V?$pointer_buffer_impl@PEAVCCompositionSurfaceBitmap@@$0A@@detail@@@detail@@IEAA?AV?$basic_iterator@PEAVCCompositionSurfaceBitmap@@@2@V?$basic_iterator@QEAVCCompositionSurfaceBitmap@@@2@0@Z
 * Callers:
 *     ?DiscardOldestFlipExSurfaces@CWindowNode@@AEAAX_K@Z
 *     ?SetFlipExSurface@CWindowNode@@QEAAJPEAX@Z
 * Callees:
 *     ?clear_region@?$vector_facade@PEAVCCompositionSurfaceBitmap@@V?$pointer_buffer_impl@PEAVCCompositionSurfaceBitmap@@$0A@@detail@@@detail@@IEAAX_K0@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@QEBAPEAPEAVCBaseExpression@@XZ
 */

_QWORD *__fastcall detail::vector_facade<CCompositionSurfaceBitmap *,detail::pointer_buffer_impl<CCompositionSurfaceBitmap *,0>>::erase_unchecked(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v8; // rsi

  v8 = (__int64)(*a3 - detail::pointer_buffer_impl<CBaseExpression *,0>::first(a1)) >> 3;
  detail::vector_facade<CCompositionSurfaceBitmap *,detail::pointer_buffer_impl<CCompositionSurfaceBitmap *,0>>::clear_region(
    a1,
    v8,
    (__int64)(*a4 - *a3) >> 3);
  *a2 = detail::pointer_buffer_impl<CBaseExpression *,0>::first(a1) + 8 * v8;
  return a2;
}
