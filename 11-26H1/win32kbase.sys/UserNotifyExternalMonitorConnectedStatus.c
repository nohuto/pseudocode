/*
 * XREFs of UserNotifyExternalMonitorConnectedStatus
 * Callers:
 *     DrvSetDisplayConfig
 * Callees:
 *     __security_check_cookie
 */

int __fastcall UserNotifyExternalMonitorConnectedStatus(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  int v4; // ebx
  __int64 UserSessionState; // rax
  __int64 InputBuffer; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  v3 = a2;
  InputBuffer = 0LL;
  v4 = (unsigned __int8)a2;
  v8 = 0;
  if ( (_BYTE)a1 || (UserSessionState = W32GetUserSessionState(a1, a2, a3), *(_DWORD *)(UserSessionState + 592) != v4) )
  {
    *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 592) = v4;
    LODWORD(InputBuffer) = 23;
    LOBYTE(v8) = v3;
    LODWORD(UserSessionState) = ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
  }
  return UserSessionState;
}
