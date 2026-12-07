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

void __fastcall CreateCaretTimer(struct tagWND *a1, struct tagQ *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9

  if ( !*((_QWORD *)a2 + 64) && *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040) + 4984LL) != -1 )
  {
    if ( *(_DWORD *)UPDWORDPointer(8226LL) )
    {
      v11 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 21040);
      if ( (*(_DWORD *)(v11 + 2236) & 4) != 0 || !IsRemoteConnection(v11, v10, v12, v13) )
      {
        UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
        *((_QWORD *)a2 + 64) = SetSystemTimer(
                                 (__int64)a1,
                                 0xFFFFLL,
                                 *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4984LL),
                                 (__int64)CaretBlinkProc,
                                 0);
        if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v15, v17, v18) + 21040) + 4984LL) )
        {
          v19 = *(_DWORD *)UPDWORDPointer(8226LL);
          *((_DWORD *)a2 + 120) = v19
                                / *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, v20, v22, v23) + 21040) + 4984LL)
                                + 1;
        }
        else
        {
          *((_DWORD *)a2 + 120) = -1;
        }
      }
    }
  }
}
