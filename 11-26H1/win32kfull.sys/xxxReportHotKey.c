/*
 * XREFs of ?xxxReportHotKey@@YA?AW4tagHotKeyCallBackResult@@PEBUtagHOTKEY@@_NPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 *     ?GetDestination@CHILDHOTKEY@@QEBA?AUDestination@1@XZ
 *     ?GetDestination@tagHOTKEY@@QEBA?AUDestination@1@XZ
 *     ?HotkeyInvoked@Keyboard@InputTraceLogging@@SAXIE_N@Z
 *     ?IsPenQuickLaunchHotKey@@YA_NIE@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TraceLoggingYieldedHotkey@@YAXII@Z
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     ?xxxReportWindowHotKey@@YAXPEBUtagHOTKEY@@PEAUtagWND@@W4ReportHotKeyHint@@@Z
 *     _guard_dispatch_icall
 *     _PostMessageExtended
 *     _PostThreadMessageEx
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall xxxReportHotKey(__int64 a1, __int64 a2, ULONG **a3)
{
  int v4; // r15d
  unsigned int v5; // r13d
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  unsigned int v9; // esi
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  struct tagWND *v13; // r14
  unsigned __int64 v14; // rbx
  char v15; // r12
  __int64 v16; // rax
  char v17; // si
  __int64 (__fastcall *v18)(_QWORD, unsigned __int64, ULONG **); // r12
  int v19; // ecx
  int v20; // ecx
  __int64 v21; // rcx
  int v22; // ecx
  __int64 v23; // rax
  __int64 v24; // rax
  _QWORD *v25; // rcx
  _QWORD *v26; // rsi
  int v27; // edx
  int v28; // edi
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  int v32; // edx
  int v33; // ecx
  __int64 v34; // r8
  __int64 v35; // r8
  struct tagTHREADINFO *v36; // rcx
  int v37; // edx
  int v38; // ecx
  __int64 v39; // r8
  struct tagTHREADINFO *v41; // rax
  __int64 *ShellWindow; // rax
  unsigned __int16 v43; // [rsp+30h] [rbp-39h]
  __int64 (__fastcall *v44)(_QWORD, unsigned __int64, ULONG **); // [rsp+38h] [rbp-31h]
  __int64 v45; // [rsp+40h] [rbp-29h] BYREF
  int v46[2]; // [rsp+48h] [rbp-21h]
  struct tagTHREADINFO *v47; // [rsp+50h] [rbp-19h]
  __int64 v48; // [rsp+58h] [rbp-11h] BYREF
  struct tagWND *v49; // [rsp+60h] [rbp-9h]
  __int64 v50; // [rsp+70h] [rbp+7h] BYREF
  struct tagWND *v51; // [rsp+78h] [rbp+Fh]
  char v52; // [rsp+D0h] [rbp+67h]
  bool v54; // [rsp+E8h] [rbp+7Fh]

  v4 = *(_DWORD *)(a1 + 40);
  v54 = (*a3)[1] == 1;
  v5 = v54 | 2;
  if ( *(_DWORD *)(a1 + 36) )
  {
    v5 = (*a3)[1] == 1;
  }
  if ( v4 == -7 || v4 == 61744 )
  {
    v41 = PtiCurrent();
    ShellWindow = (__int64 *)_GetShellWindow(*((struct tagDESKTOP **)v41 + 61));
    if ( ShellWindow )
    {
      xxxReportWindowHotKey(a1, ShellWindow, v5);
    }
    return 0LL;
  }
  v43 = *(_WORD *)(a1 + 34);
  if ( (v43 & 0x100) != 0 )
  {
    return 0LL;
  }
  tagHOTKEY::GetDestination(a1, &v50);
  if ( !(_DWORD)v50 )
  {
    return 0LL;
  }
  v9 = *(unsigned __int8 *)(a1 + 36);
  v52 = *(_BYTE *)(a1 + 36);
  UserSessionState = W32GetUserSessionState(v7, v6, v8);
  LODWORD(v11) = *(unsigned __int16 *)(a1 + 34);
  v12 = *(_QWORD *)(a1 + 24);
  v13 = v51;
  v14 = ((unsigned __int64)v9 << 16) | *(unsigned __int16 *)(UserSessionState + 15048);
  v15 = (unsigned __int8)*(_WORD *)(a1 + 34) >> 7;
  v44 = *(__int64 (__fastcall **)(_QWORD, unsigned __int64, ULONG **))(a1 + 8);
  v47 = *(struct tagTHREADINFO **)a1;
  v16 = *(_QWORD *)(a1 + 56);
  v45 = v12;
  v48 = v16;
  if ( v16 == a1 + 56 )
  {
    goto LABEL_24;
  }
  if ( (v11 & 0x1000) != 0 )
  {
    v17 = 1;
    CHILDHOTKEY::GetDestination(v16 - 32, &v45);
    LODWORD(v11) = 0;
    if ( !(_DWORD)v45 )
    {
      return 0LL;
    }
    v18 = 0LL;
    v13 = *(struct tagWND **)v46;
    v50 = 2LL;
    v4 = *(_DWORD *)(v48 - 12);
    v45 = *(_QWORD *)(v48 - 8);
    v19 = *(unsigned __int16 *)(v48 - 16);
    goto LABEL_26;
  }
  v17 = v15;
  if ( *(_QWORD *)(W32GetUserSessionState((int)a1 + 56, v11, v12) + 20056) )
  {
    v21 = *(_QWORD *)(W32GetUserSessionState(v20, v11, v12) + 20056);
    if ( *(_QWORD *)(v21 + 144) )
    {
      if ( (*(_DWORD *)(W32GetUserSessionState(v21, v11, v12) + 68152) & 0x200) == 0
        || (v23 = W32GetUserSessionState(v22, v11, v12), !IsPenQuickLaunchHotKey(*(_DWORD *)(v23 + 15048), v52)) )
      {
        v24 = W32GetUserSessionState(v22, v11, v12);
        v11 = a1 + 56;
        v25 = *(_QWORD **)(a1 + 56);
        v12 = *(_QWORD *)(v24 + 20056);
        while ( v25 != (_QWORD *)v11 )
        {
          v26 = v25 - 4;
          if ( *(_QWORD *)(*(v25 - 4) + 464LL) == v12 )
          {
            CHILDHOTKEY::GetDestination((__int64)(v25 - 4), &v48);
            if ( !(_DWORD)v48 )
            {
              return 0LL;
            }
            v13 = v49;
            v51 = v49;
            v50 = 2LL;
            if ( !v49 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1959);
            }
            v27 = *(_DWORD *)(a1 + 36);
            v4 = *((_DWORD *)v26 + 5);
            v47 = (struct tagTHREADINFO *)*v26;
            v44 = 0LL;
            v43 = *((_WORD *)v26 + 8);
            TraceLoggingYieldedHotkey(*(unsigned __int16 *)(a1 + 32), v27);
            break;
          }
          v25 = (_QWORD *)*v25;
        }
LABEL_24:
        v17 = v15;
      }
    }
  }
  v18 = v44;
  v19 = v43;
LABEL_26:
  v28 = v50;
  if ( (v19 & 0x4000) != 0 && v14 == *(_QWORD *)(W32GetUserSessionState(v19, v11, v12) + 15008) )
  {
    return 0LL;
  }
  if ( v17 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v19, v11, v12) + 15008) != v14 )
    {
      *(_QWORD *)(W32GetUserSessionState(v30, v29, v31) + 15008) = v14;
    }
    xxxReportHotKeyToShell(v13, v14, v4, v45, v5);
    return 0LL;
  }
  if ( v28 == 1 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v19, v11, v12) + 15008) != v14 )
    {
      *(_QWORD *)(W32GetUserSessionState(v38, v37, v39) + 15008) = v14;
    }
    W32GetUserSessionState(v38, v37, v39);
    InputTraceLogging::Keyboard::HotkeyInvoked();
    if ( v18 )
    {
      return v18(v4, v14, a3);
    }
    PostThreadMessageEx(v47, 0x312u, v4, v14, *a3);
    v36 = v47;
    goto LABEL_42;
  }
  if ( v13 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v19, v11, v12) + 15008) != v14 )
    {
      *(_QWORD *)(W32GetUserSessionState(v33, v32, v34) + 15008) = v14;
    }
    W32GetUserSessionState(v33, v32, v34);
    InputTraceLogging::Keyboard::HotkeyInvoked();
    PostMessageExtended(v13, 0x312u, v4, v14, *a3);
    v36 = (struct tagTHREADINFO *)*((_QWORD *)v13 + 2);
LABEL_42:
    LOBYTE(v35) = v54;
    LastWokenThread::Set((__int64)v36, 1LL, v35);
  }
  return 0LL;
}
