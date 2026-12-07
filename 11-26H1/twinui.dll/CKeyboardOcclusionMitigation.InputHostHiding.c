/*
 * XREFs of ?InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationTelemetry@@P6AXXZ@Z
 *     ?InputHostHiding_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z
 */

__int64 __fastcall CKeyboardOcclusionMitigation::InputHostHiding(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( KeyboardOcclusionMitigationTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<KeyboardOcclusionMitigationTelemetry>::get(
      v6,
      (void (__cdecl *)())_lambda_3173919b138b61047dd673612713081c_::_lambda_invoker_cdecl_);
    KeyboardOcclusionMitigationTelemetry::InputHostHiding_(v7, a2, a3);
  }
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 168) = a3;
  CKeyboardOcclusionMitigation::_RestoreAllWindows((CKeyboardOcclusionMitigation *)(a1 - 56));
  return 0LL;
}
