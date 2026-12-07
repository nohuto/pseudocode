/*
 * XREFs of ClosePointerDeviceProcessEvents
 * Callers:
 *     InitializePointerDevicesPresenceState
 * Callees:
 *     <none>
 */

int __fastcall ClosePointerDeviceProcessEvents(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  __int64 v7; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 17728) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    NtClose(*(HANDLE *)(UserSessionState + 17728));
  }
  v7 = W32GetUserSessionState(v4, v3, v5);
  if ( *(_QWORD *)(v7 + 17736) )
  {
    v11 = W32GetUserSessionState(v9, v8, v10);
    LODWORD(v7) = NtClose(*(HANDLE *)(v11 + 17736));
  }
  return v7;
}
