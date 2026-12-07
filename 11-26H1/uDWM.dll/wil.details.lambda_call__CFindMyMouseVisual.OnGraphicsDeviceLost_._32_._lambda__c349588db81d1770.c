/*
 * XREFs of wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_32_::_lambda_1___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_32_::_lambda_1___
 * Callers:
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$3
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_32_::_lambda_1___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_32_::_lambda_1___(
        __int64 **a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v1 = **a1;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 72) + 32LL))(*(_QWORD *)(v1 + 72));
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 24) + 40LL))(*(_QWORD *)(v1 + 24));
  }
  return result;
}
