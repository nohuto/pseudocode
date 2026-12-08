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
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    UserSessionState = W32GetUserSessionState(v1, v0);
    v4 = *(_QWORD *)(UserSessionState + 71840);
    if ( v4 )
    {
      ObfReferenceObject(*(PVOID *)(UserSessionState + 71840));
    }
  }
  else
  {
    EnterSharedCrit(0LL, 1LL, v2);
    v8 = W32GetUserSessionState(v7, v6);
    v4 = *(_QWORD *)(v8 + 71840);
    if ( v4 )
    {
      ObfReferenceObject(*(PVOID *)(v8 + 71840));
    }
    UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  }
  return v4;
}
