/*
 * XREFs of ResetAccelerationCurves
 * Callers:
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 *     _SetPrecisionTouchPadConfiguration
 *     UnpackMouseSettings
 * Callees:
 *     ?ResetAccelerationCurves@CDeviceAcceleration@@QEAAXXZ
 */

void __fastcall ResetAccelerationCurves(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // r8

  v3 = (int)a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  CDeviceAcceleration::ResetAccelerationCurves(*(CDeviceAcceleration **)(UserSessionState + 24 * (v3 + 724)), v5, v6);
}
