/*
 * XREFs of std::_Func_impl_no_alloc__CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2__long_CVisual___CVisualTree___::_Copy
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     _std::_Global_new_std::_Func_impl_no_alloc__CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2__long_CVisual___CVisualTree_____CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2____::_2_::_Guard_type::__Guard_type
 */

char *__fastcall std::_Func_impl_no_alloc__CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2__long_CVisual___CVisualTree___::_Copy(
        __int64 a1)
{
  char *v2; // rdi
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(0x48uLL);
  v4 = 0LL;
  *(_QWORD *)v2 = &off_1802ED580;
  *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(v2 + 24) = *(_OWORD *)(a1 + 24);
  *(_OWORD *)(v2 + 40) = *(_OWORD *)(a1 + 40);
  *(_OWORD *)(v2 + 56) = *(_OWORD *)(a1 + 56);
  std::_Global_new_std::_Func_impl_no_alloc__CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2__long_CVisual___CVisualTree_____CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2____::_2_::_Guard_type::__Guard_type(&v4);
  return v2;
}
