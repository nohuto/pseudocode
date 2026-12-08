/*
 * XREFs of ?CreateCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 * Callers:
 *     _SetCaretBlinkTime
 *     zzzInternalShowCaret
 *     zzzSetCaretPos
 * Callees:
 *     _SetSystemTimer
 *     IsRemoteConnection
 */

void __fastcall CreateCaretTimer(struct tagWND *a1, struct tagQ *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx

  if ( !*((_QWORD *)a2 + 64) && *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040) + 4984LL) != -1 )
  {
    if ( *(_DWORD *)UPDWORDPointer(8226LL) )
    {
      v7 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 21040);
      if ( (*(_DWORD *)(v7 + 2236) & 4) != 0 || !IsRemoteConnection(v7, v6) )
      {
        UserSessionState = W32GetUserSessionState(v7, v6);
        *((_QWORD *)a2 + 64) = SetSystemTimer(
                                 (__int64)a1,
                                 0xFFFFLL,
                                 *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4984LL),
                                 (__int64)CaretBlinkProc,
                                 0);
        if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 21040) + 4984LL) )
        {
          v11 = *(_DWORD *)UPDWORDPointer(8226LL);
          *((_DWORD *)a2 + 120) = v11 / *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12) + 21040) + 4984LL) + 1;
        }
        else
        {
          *((_DWORD *)a2 + 120) = -1;
        }
      }
    }
  }
}
