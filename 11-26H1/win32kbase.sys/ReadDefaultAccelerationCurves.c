/*
 * XREFs of ReadDefaultAccelerationCurves
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateDefaultAcceleratorCurve@CDeviceAcceleration@@QEAAXPEAU_UNICODE_STRING@@@Z
 */

void __fastcall ReadDefaultAccelerationCurves(__int64 a1, struct _UNICODE_STRING *a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 UserSessionState; // rax
  __int64 v6; // r8

  v4 = (int)a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  CDeviceAcceleration::CreateDefaultAcceleratorCurve(
    *(CDeviceAcceleration **)(UserSessionState + 24 * (v4 + 724)),
    a2,
    v6);
}
