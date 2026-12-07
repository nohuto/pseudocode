/*
 * XREFs of ?SetProximityBlocking@@YAXXZ
 * Callers:
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     PowerOffMonitor
 * Callees:
 *     <none>
 */

void __fastcall SetProximityBlocking(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( !*(_DWORD *)(UserSessionState + 2764) )
  {
    ++*(_DWORD *)(UserSessionState + 576);
    *(_QWORD *)(UserSessionState + 568) = -1LL;
    *(_DWORD *)(UserSessionState + 2764) = 1;
  }
}
