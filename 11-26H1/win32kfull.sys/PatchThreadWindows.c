/*
 * XREFs of PatchThreadWindows
 * Callers:
 *     <none>
 * Callees:
 *     DisassociateShellFrameAppThreads
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 */

__int64 __fastcall PatchThreadWindows(struct tagTHREADINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 UserSessionState; // rdi
  __int64 v9; // rbx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  unsigned __int64 v13; // rbp
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 result; // rax
  __int64 v18; // r8
  unsigned __int64 v19; // rbx
  struct tagWND **v20; // rsi
  struct tagWND *v21; // r14
  __int64 v22; // rcx
  unsigned __int16 v23; // ax

  DisassociateShellFrameAppThreads(a1, a2, a3, a4);
  UserSessionState = W32GetUserSessionState(v6, v5, v7);
  v9 = *(_QWORD *)(UserSessionState + 21056);
  v13 = v9 + 32LL * *(unsigned int *)(W32GetUserSessionState(v11, v10, v12) + 20984);
  result = W32GetUserSessionState(v15, v14, v16);
  v19 = *(_QWORD *)(UserSessionState + 21056);
  v20 = *(struct tagWND ***)(result + 21000);
  if ( v19 <= v13 )
  {
    while ( 1 )
    {
      if ( *(_BYTE *)(v19 + 24) == 1 && v20[1] == a1 )
      {
        v21 = *v20;
        if ( (*(_BYTE *)(v19 + 25) & 1) == 0 )
        {
          goto LABEL_7;
        }
        result = *((_QWORD *)v21 + 5);
        if ( *(_QWORD *)(result + 120) || (*(_BYTE *)(result + 18) & 4) == 0 )
        {
          break;
        }
      }
LABEL_3:
      v19 += 32LL;
      v20 += 5;
      if ( v19 > v13 )
      {
        return result;
      }
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 5609);
LABEL_7:
    v22 = *((_QWORD *)v21 + 5);
    v23 = *(_WORD *)(v22 + 42);
    if ( v23 <= 0x29Au || v23 > 0x2A0u )
    {
      *(_QWORD *)(v22 + 120) = 0LL;
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)v21 + 5) + 120LL) = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, 672, v18) + 21040)
                                                            + 8LL
                                                            * ((*(_WORD *)(*((_QWORD *)v21 + 5) + 42LL) & 0x2FFFu) - 666)
                                                            + 272);
    }
    SetOrClrWF(1, v21, 0x204u, 1);
    result = SetOrClrWF(0, v21, 0x208u, 1);
    goto LABEL_3;
  }
  return result;
}
