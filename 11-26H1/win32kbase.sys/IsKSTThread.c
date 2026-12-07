/*
 * XREFs of IsKSTThread
 * Callers:
 *     ?CallUserModeLockFree@InputExtensibilityCallout@@QEAAXPEAU_CLIENT_DEVICE_NOTIFICATION@@@Z
 *     InvokeMouseCursorPositionCallout
 *     NtKSTInitialize
 *     NtKSTWait
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 */

bool __fastcall IsKSTThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return CInputThreadBase::IsInputThread(*(CInputThreadBase **)(UserSessionState + 3096));
}
