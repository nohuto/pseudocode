/*
 * XREFs of CheckWinstaAttributeAccess
 * Callers:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 *     ?xxxGetCursorPos@@YAHV?$UserModePointer@UtagPOINT@@@@K@Z
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     ?zzzSetSystemCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     _SetCaretBlinkTime
 *     _SetDoubleClickTime
 *     CheckCursorClipAccess
 *     NtUserGetCursorInfo
 *     NtUserLockWorkStation
 *     NtUserShowSystemCursor
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall CheckWinstaAttributeAccess(__int64 DesiredAccess)
{
  ACCESS_MASK v1; // esi
  __int128 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdi
  HANDLE v7; // rbx
  int v8; // ecx

  v1 = DesiredAccess;
  *(_QWORD *)&v2 = PsGetCurrentProcessWin32Process(DesiredAccess);
  v6 = v2;
  if ( (_QWORD)v2 )
  {
    v2 = -(__int128)*(unsigned __int64 *)v2;
    v6 &= *((_QWORD *)&v2 + 1);
  }
  v7 = *(HANDLE *)(W32GetUserSessionState(v3, *((_QWORD *)&v2 + 1), v4, v5) + 64672);
  if ( PsGetCurrentProcessId() != v7 )
  {
    if ( (*(_DWORD *)(v6 + 12) & 0x40000) == 0 )
    {
      v8 = 1459;
LABEL_6:
      UserSetLastError(v8);
      return 0LL;
    }
    if ( !RtlAreAllAccessesGranted(*(_DWORD *)(v6 + 688), v1) )
    {
      v8 = 5;
      goto LABEL_6;
    }
  }
  return 1LL;
}
