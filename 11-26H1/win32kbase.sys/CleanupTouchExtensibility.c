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
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  result = W32GetUserSessionState(a1, a2, a3);
  if ( *(_QWORD *)(result + 20456) )
  {
    v14 = 0LL;
    UserSessionState = W32GetUserSessionState(v5, v4, v6);
    if ( (int)RawInputManagerObjectResolveHandle(*(char **)(UserSessionState + 20456), 3u, 0, (PVOID *)&v14) >= 0 )
    {
      v11 = W32GetUserSessionState(v9, v8, v10);
      LOBYTE(v12) = 19;
      v13 = HMValidateHandleNoSecure(*(_QWORD *)(v11 + 20496), v12);
      if ( v13 )
      {
        v8 = *(_QWORD *)(v13 + 480);
        if ( v8 )
        {
          RIMFreePointerDevice(v14, v8);
        }
      }
    }
    result = W32GetUserSessionState(v9, v8, v10);
    *(_QWORD *)(result + 20456) = 0LL;
  }
  return result;
}
