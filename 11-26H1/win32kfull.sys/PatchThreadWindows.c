/*
 * XREFs of PatchThreadWindows
 * Callers:
 *     <none>
 * Callees:
 *     DisassociateShellFrameAppThreads
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 */

__int64 __fastcall PatchThreadWindows(struct tagTHREADINFO *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rdi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 result; // rax
  unsigned __int64 v13; // rbx
  struct tagWND **v14; // rsi
  struct tagWND *v15; // r14
  __int64 v16; // rcx
  unsigned __int16 v17; // ax

  DisassociateShellFrameAppThreads(a1, a2);
  UserSessionState = W32GetUserSessionState(v4, v3);
  v6 = *(_QWORD *)(UserSessionState + 21056);
  v9 = v6 + 32LL * *(unsigned int *)(W32GetUserSessionState(v8, v7) + 20984);
  result = W32GetUserSessionState(v11, v10);
  v13 = *(_QWORD *)(UserSessionState + 21056);
  v14 = *(struct tagWND ***)(result + 21000);
  if ( v13 <= v9 )
  {
    while ( 1 )
    {
      if ( *(_BYTE *)(v13 + 24) == 1 && v14[1] == a1 )
      {
        v15 = *v14;
        if ( (*(_BYTE *)(v13 + 25) & 1) == 0 )
        {
          goto LABEL_7;
        }
        result = *((_QWORD *)v15 + 5);
        if ( *(_QWORD *)(result + 120) || (*(_BYTE *)(result + 18) & 4) == 0 )
        {
          break;
        }
      }
LABEL_3:
      v13 += 32LL;
      v14 += 5;
      if ( v13 > v9 )
      {
        return result;
      }
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 5609);
LABEL_7:
    v16 = *((_QWORD *)v15 + 5);
    v17 = *(_WORD *)(v16 + 42);
    if ( v17 <= 0x29Au || v17 > 0x2A0u )
    {
      *(_QWORD *)(v16 + 120) = 0LL;
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)v15 + 5) + 120LL) = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, 672LL) + 21040)
                                                            + 8LL
                                                            * ((*(_WORD *)(*((_QWORD *)v15 + 5) + 42LL) & 0x2FFFu) - 666)
                                                            + 272);
    }
    SetOrClrWF(1, v15, 0x204u, 1);
    result = SetOrClrWF(0, v15, 0x208u, 1);
    goto LABEL_3;
  }
  return result;
}
