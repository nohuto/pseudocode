/*
 * XREFs of ?UserSessionSwitchBlock_End@@YAXXZ
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerOffMonitor
 *     PowerOnMonitor
 *     UserPowerStateCallout
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void UserSessionSwitchBlock_End(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  char v8; // [rsp+30h] [rbp+8h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v8);
  UserSessionState = W32GetUserSessionState(v1, v0, v2);
  if ( (*(_DWORD *)(UserSessionState + 70224))-- == 1 )
  {
    *(_DWORD *)(UserSessionState + 70220) = 0;
  }
  if ( !v8 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v5, v4, v6);
  }
}
