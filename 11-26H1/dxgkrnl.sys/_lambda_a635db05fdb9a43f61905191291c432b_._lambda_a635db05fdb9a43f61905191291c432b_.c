/*
 * XREFs of _lambda_a635db05fdb9a43f61905191291c432b_::_lambda_a635db05fdb9a43f61905191291c432b_
 * Callers:
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     ?SetupPowerConnectionWithUsb4Stack@MonitorUsb4State@DxgMonitor@@AEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_a635db05fdb9a43f61905191291c432b_::_lambda_a635db05fdb9a43f61905191291c432b_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *result; // rax

  a1[3] = a5;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
