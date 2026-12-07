/*
 * XREFs of RIMApiSetSetUserPTPEnabledPreference
 * Callers:
 *     RIMAllocateHidDesc
 *     RIMApplyPTPConfigRemedyWorker
 *     RIMCreateDev
 *     RIMUpdateDeviceForInputMode
 * Callees:
 *     AccessPTPEnabledStatus
 *     RIMDeliverConfigRequest
 *     RIMFindConfigDeviceForInput
 *     RIMIsRunningOnDesktop
 */

__int64 __fastcall RIMApiSetSetUserPTPEnabledPreference(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  int v11; // ebx
  struct RIMDEV *v12; // [rsp+20h] [rbp-18h] BYREF
  int v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  v13 = 1;
  result = RIMIsRunningOnDesktop(a1, a2, a3);
  if ( (_DWORD)result )
  {
    AccessPTPEnabledStatus(0, 1, &v13);
    UserSessionState = W32GetUserSessionState(v8, v7, v9);
    v11 = v13;
    *(_DWORD *)(UserSessionState + 320) = v13;
    result = RIMFindConfigDeviceForInput(a3, a2, a1, (__int64 *)&v12);
    if ( (_DWORD)result )
    {
      return RIMDeliverConfigRequest(v12, *((_QWORD *)v12 + 58), 87, v11 != 0);
    }
  }
  return result;
}
