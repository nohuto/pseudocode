/*
 * XREFs of ReferenceDwmApiPort
 * Callers:
 *     SetConnectCompletedState
 *     UserNotifyDisplayChange
 *     xxxResetDisplayDevice
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 ReferenceDwmApiPort()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 UserSessionState; // rax
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    UserSessionState = W32GetUserSessionState(v1, v0, v2);
    v4 = *(_QWORD *)(UserSessionState + 71840);
    if ( v4 )
    {
      ObfReferenceObject(*(PVOID *)(UserSessionState + 71840));
    }
  }
  else
  {
    EnterSharedCrit(0LL, 1LL, v2);
    v9 = W32GetUserSessionState(v7, v6, v8);
    v4 = *(_QWORD *)(v9 + 71840);
    if ( v4 )
    {
      ObfReferenceObject(*(PVOID *)(v9 + 71840));
    }
    UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  }
  return v4;
}
