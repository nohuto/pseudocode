/*
 * XREFs of ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationTelemetry@@P6AXXZ@Z
 *     ?InputHostShowing_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z
 *     ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_MODE@@00@Z
 */

__int64 __fastcall CKeyboardOcclusionMitigation::InputHostShowing(
        __int64 a1,
        CallerIdentity *a2,
        RECT *a3,
        int a4,
        int *a5,
        int *a6)
{
  __int64 v10; // rcx
  __int64 v11; // rcx
  CKeyboardOcclusionMitigation *v12; // rcx
  unsigned __int64 DisplacedWindow; // rax
  unsigned __int64 v14; // rdi

  if ( KeyboardOcclusionMitigationTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<KeyboardOcclusionMitigationTelemetry>::get(
      v10,
      (void (__cdecl *)())_lambda_3173919b138b61047dd673612713081c_::_lambda_invoker_cdecl_);
    KeyboardOcclusionMitigationTelemetry::InputHostShowing_(v11, (__int64)a2, &a3->left, a4, a5, a6);
  }
  CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(a1 + 80, a3, a4, a5, (__int128 *)a6);
  v12 = (CKeyboardOcclusionMitigation *)(a1 - 56);
  if ( *(_QWORD *)(a1 - 56 + 136) )
  {
    DisplacedWindow = CKeyboardOcclusionMitigation::_FindDisplacedWindow(v12, (HWND)a2);
    v14 = DisplacedWindow;
    if ( DisplacedWindow != -1LL && !EqualRect((const RECT *)(112 * DisplacedWindow + *(_QWORD *)(a1 + 48) + 48LL), a3) )
    {
      CKeyboardOcclusionMitigation::_RestorePreviousWindowState((CKeyboardOcclusionMitigation *)(a1 - 56), v14, 1);
    }
    CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)(a1 - 56), a2);
  }
  else
  {
    CKeyboardOcclusionMitigation::_RestoreAllWindows(v12);
  }
  return 0LL;
}
