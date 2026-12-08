/*
 * XREFs of RemoveInputDevices
 * Callers:
 *     xxxRemoteDisconnect
 *     xxxRemoteReconnect
 * Callees:
 *     RemoveRimManagedInputDevices
 */

__int64 __fastcall RemoveInputDevices(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 *UserSessionState; // rax

  v2 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      UserSessionState = (__int64 *)W32GetUserSessionState(a1, a2);
      if ( v2 )
      {
        break;
      }
      CBaseInput::HandleTSRequest(UserSessionState[386], 3LL);
      v2 = 1;
    }
    if ( v2 == 2 )
    {
      break;
    }
    CBaseInput::HandleTSRequest(UserSessionState[1742], 3LL);
    if ( (unsigned int)++v2 > 2 )
    {
      goto LABEL_5;
    }
  }
  CBaseInput::HandleTSRequest(UserSessionState[2235], 3LL);
LABEL_5:
  RemoveRimManagedInputDevices(a1, a2);
  return ForceUpdatePointerDeviceSystemMetrics();
}
