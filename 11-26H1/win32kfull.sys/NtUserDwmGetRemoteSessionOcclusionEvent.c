/*
 * XREFs of NtUserDwmGetRemoteSessionOcclusionEvent
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     UserSetLastStatus
 */

HANDLE __fastcall NtUserDwmGetRemoteSessionOcclusionEvent(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  int v8; // eax
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF

  Handle = 0LL;
  if ( (unsigned int)UserUnsafeIsCurrentProcessDwm(a1, a2, a3) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    v8 = ObOpenObjectByPointer(
           *(PVOID *)(UserSessionState + 69800),
           0,
           0LL,
           0x1F0003u,
           (POBJECT_TYPE)ExEventObjectType,
           1,
           &Handle);
    if ( v8 < 0 )
    {
      UserSetLastStatus(v8, 1);
    }
  }
  else
  {
    UserSetLastError(5);
  }
  return Handle;
}
