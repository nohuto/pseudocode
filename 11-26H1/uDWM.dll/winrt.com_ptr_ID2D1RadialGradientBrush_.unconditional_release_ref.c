/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@UID2D1RadialGradientBrush@@@winrt@@AEAAXXZ
 * Callers:
 *     ??1?$com_ptr@UID2D1RadialGradientBrush@@@winrt@@QEAA@XZ
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 *     wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___
 *     wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_78_::_lambda_3___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_78_::_lambda_3___
 *     wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_93_::_lambda_4___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_93_::_lambda_4___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
