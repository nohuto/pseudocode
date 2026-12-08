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
  __int64 UserSessionState; // rax
  int v10; // ebx
  struct RIMDEV *v11; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  v12 = 1;
  result = RIMIsRunningOnDesktop(a1, a2, a3);
  if ( (_DWORD)result )
  {
    AccessPTPEnabledStatus(0, 1, &v12);
    UserSessionState = W32GetUserSessionState(v8, v7);
    v10 = v12;
    *(_DWORD *)(UserSessionState + 320) = v12;
    result = RIMFindConfigDeviceForInput(a3, a2, a1, (__int64 *)&v11);
    if ( (_DWORD)result )
    {
      return RIMDeliverConfigRequest(v11, *((_QWORD *)v11 + 58), 87, v10 != 0);
    }
  }
  return result;
}
