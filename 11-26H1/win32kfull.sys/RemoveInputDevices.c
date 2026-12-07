/*
 * XREFs of RemoveInputDevices
 * Callers:
 *     xxxRemoteDisconnect
 *     xxxRemoteReconnect
 * Callees:
 *     RemoveRimManagedInputDevices
 */

__int64 __fastcall RemoveInputDevices(int a1, int a2, __int64 a3)
{
  int v3; // ebx
  __int64 *UserSessionState; // rax

  v3 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      UserSessionState = (__int64 *)W32GetUserSessionState(a1, a2, a3);
      if ( v3 )
      {
        break;
      }
      CBaseInput::HandleTSRequest(UserSessionState[386], 3LL);
      v3 = 1;
    }
    if ( v3 == 2 )
    {
      break;
    }
    CBaseInput::HandleTSRequest(UserSessionState[1742], 3LL);
    if ( (unsigned int)++v3 > 2 )
    {
      goto LABEL_5;
    }
  }
  CBaseInput::HandleTSRequest(UserSessionState[2235], 3LL);
LABEL_5:
  RemoveRimManagedInputDevices(a1, a2, a3);
  return ForceUpdatePointerDeviceSystemMetrics();
}
