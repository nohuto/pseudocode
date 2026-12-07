/*
 * XREFs of ?RemoveExcludedTargetVisual@CSpotLight@@UEAAXPEAVCVisual@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?erase@?$vector_facade@PEAVCVisual@@V?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVCVisual@@@2@V?$basic_iterator@QEAVCVisual@@@2@@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?last@?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@QEBAPEAPEAVCVisual@@XZ
 *     ?RemoveExcludedTargetVisual@CLight@@UEAAXPEAVCVisual@@@Z
 */

void __fastcall CSpotLight::RemoveExcludedTargetVisual(const __m128i **this, struct CVisual *a2)
{
  __int64 *v4; // rdi
  unsigned __int64 v5; // rbp
  struct CVisual **i; // rbx
  struct CVisual **v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  CLight::RemoveExcludedTargetVisual(this, a2);
  v4 = (__int64 *)(this + 42);
  v5 = detail::pointer_buffer_impl<CVisual *,0>::last(v4);
  for ( i = (struct CVisual **)detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v4);
        i != (struct CVisual **)v5 && *i != a2;
        ++i )
  {
    ;
  }
  if ( i != (struct CVisual **)detail::pointer_buffer_impl<CVisual *,0>::last(v4) )
  {
    v7 = i;
    detail::vector_facade<CVisual *,detail::pointer_buffer_impl<CVisual *,0>>::erase(v4, &v8, (__int64 *)&v7);
  }
}
