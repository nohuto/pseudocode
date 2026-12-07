/*
 * XREFs of GetMouseSensitivity
 * Callers:
 *     ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 *     UnpackMouseSettings
 * Callees:
 *     ?GetMouseSensititivty@CMouseAcceleration@@QEBAIPEAI@Z
 */

__int64 __fastcall GetMouseSensitivity(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return CMouseAcceleration::GetMouseSensititivty(*(CMouseAcceleration **)(UserSessionState + 17376), a1);
}
