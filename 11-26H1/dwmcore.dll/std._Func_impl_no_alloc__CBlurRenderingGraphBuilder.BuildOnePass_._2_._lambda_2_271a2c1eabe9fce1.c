/*
 * XREFs of std::_Func_impl_no_alloc__CBlurRenderingGraphBuilder::BuildOnePass_::_2_::_lambda_2__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteShaders@CGraphRenderingContext@CExternalEffectGraph@@QEAAJII@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall std::_Func_impl_no_alloc__CBlurRenderingGraphBuilder::BuildOnePass_::_2_::_lambda_2__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call(
        __int64 a1,
        CExternalEffectGraph::CGraphRenderingContext **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CExternalEffectGraph::CGraphRenderingContext::ExecuteShaders(*a2, *(_DWORD *)(a1 + 8), *(_DWORD *)(a1 + 12));
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      378LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)(unsigned int)v2);
  }
  else
  {
    return 0;
  }
  return v3;
}
