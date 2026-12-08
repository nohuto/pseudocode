/*
 * XREFs of CleanupTouchExtensibility
 * Callers:
 *     UserDeactivateMITInputProcessing
 * Callees:
 *     HMValidateHandleNoSecure
 *     RawInputManagerObjectResolveHandle
 *     RIMFreePointerDevice
 */

__int64 __fastcall CleanupTouchExtensibility(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  result = W32GetUserSessionState(a1, a2);
  if ( *(_QWORD *)(result + 20456) )
  {
    v12 = 0LL;
    UserSessionState = W32GetUserSessionState(v5, v4);
    if ( (int)RawInputManagerObjectResolveHandle(*(char **)(UserSessionState + 20456), 3u, 0, (PVOID *)&v12) >= 0 )
    {
      v9 = W32GetUserSessionState(v8, v7);
      LOBYTE(v10) = 19;
      v11 = HMValidateHandleNoSecure(*(_QWORD *)(v9 + 20496), v10);
      if ( v11 )
      {
        v7 = *(_QWORD *)(v11 + 480);
        if ( v7 )
        {
          RIMFreePointerDevice(v12, v7);
        }
      }
    }
    result = W32GetUserSessionState(v8, v7);
    *(_QWORD *)(result + 20456) = 0LL;
  }
  return result;
}
