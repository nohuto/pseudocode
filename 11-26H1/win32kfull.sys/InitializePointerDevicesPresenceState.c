/*
 * XREFs of InitializePointerDevicesPresenceState
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 * Callees:
 *     ClosePointerDeviceProcessEvents
 *     FreePointerDeviceClientList
 */

int __fastcall InitializePointerDevicesPresenceState(int a1, int a2, __int64 a3)
{
  _QWORD *v3; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8

  if ( a1 )
  {
    v3 = (_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 17744);
    v3[1] = v3;
    *v3 = v3;
  }
  else
  {
    FreePointerDeviceClientList(0, a2, a3);
    LODWORD(v3) = ClosePointerDeviceProcessEvents(v5, v4, v6);
  }
  return (int)v3;
}
