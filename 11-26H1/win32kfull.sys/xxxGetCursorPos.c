/*
 * XREFs of ?xxxGetCursorPos@@YAHV?$UserModePointer@UtagPOINT@@@@K@Z
 * Callers:
 *     NtUserGetCursorPos
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CheckWinstaAttributeAccess
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall xxxGetCursorPos(unsigned __int64 a1, int a2)
{
  struct tagTHREADINFO *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  int v8; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 SavedCursorPosition; // rax
  __int64 v12; // rbx

  v4 = PtiCurrent();
  v7 = 0LL;
  if ( !(unsigned int)CheckWinstaAttributeAccess(2LL) )
  {
    return 0LL;
  }
  if ( *((_QWORD *)v4 + 61) )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20312);
    if ( *((_QWORD *)v4 + 61) != v6 )
    {
      UserSetLastError(5);
      return 0LL;
    }
  }
  v8 = a2 - 1;
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      return 0LL;
    }
  }
  else if ( (unsigned __int8)IsSpatialDelegationEnabledForThread((__int64)v4) )
  {
    SavedCursorPosition = GetSavedCursorPosition();
    goto LABEL_9;
  }
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v6);
  SavedCursorPosition = LogicalCursorPosFromDpiAwarenessContext(CurrentThreadDpiAwarenessContext);
LABEL_9:
  v12 = SavedCursorPosition;
  if ( !PsGetCurrentProcessWow64Process() )
  {
    v7 = 3LL;
  }
  if ( (v7 & a1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  RtlWriteULong64ToUser((_QWORD *)a1, v12);
  return 1LL;
}
