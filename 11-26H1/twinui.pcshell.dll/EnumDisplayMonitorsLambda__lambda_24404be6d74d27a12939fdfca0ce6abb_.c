/*
 * XREFs of EnumDisplayMonitorsLambda__lambda_24404be6d74d27a12939fdfca0ce6abb___
 * Callers:
 *     ?AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ
 * Callees:
 *     <none>
 */

BOOL __fastcall EnumDisplayMonitorsLambda__lambda_24404be6d74d27a12939fdfca0ce6abb_(__int64 a1, __int64 a2, LPARAM a3)
{
  LPARAM dwData; // [rsp+40h] [rbp+18h] BYREF

  dwData = a3;
  return EnumDisplayMonitors(
           0LL,
           0LL,
           CCLambdaAdapter_int____cdecl___HMONITOR_____HDC_____tagRECT_____int64__4_::Adapt__lambda_24404be6d74d27a12939fdfca0ce6abb___,
           (LPARAM)&dwData);
}
