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
  char v5; // r13
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  struct tagWND *v12; // r14
  unsigned __int64 v13; // rbx
  char v14; // r12
  __int64 v15; // rax
  char v16; // si
  __int64 (__fastcall *v17)(_QWORD, unsigned __int64, ULONG **); // r12
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  _QWORD *i; // rcx
  _QWORD *v25; // rsi
  int v26; // edx
  int v27; // edi
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  struct tagTHREADINFO *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  struct tagTHREADINFO *v37; // rax
  __int64 *ShellWindow; // rax
  unsigned __int16 v39; // [rsp+30h] [rbp-39h]
  __int64 (__fastcall *v40)(_QWORD, unsigned __int64, ULONG **); // [rsp+38h] [rbp-31h]
  __int64 v41; // [rsp+40h] [rbp-29h] BYREF
  int v42[2]; // [rsp+48h] [rbp-21h]
  struct tagTHREADINFO *v43; // [rsp+50h] [rbp-19h]
  __int64 v44; // [rsp+58h] [rbp-11h] BYREF
  struct tagWND *v45; // [rsp+60h] [rbp-9h]
  __int64 v46; // [rsp+70h] [rbp+7h] BYREF
  struct tagWND *v47; // [rsp+78h] [rbp+Fh]
  char v48; // [rsp+D0h] [rbp+67h]
  bool v50; // [rsp+E8h] [rbp+7Fh]

  v4 = *(_DWORD *)(a1 + 40);
  v50 = (*a3)[1] == 1;
  v5 = v50 | 2;
  if ( *(_DWORD *)(a1 + 36) )
  {
    v5 = (*a3)[1] == 1;
  }
  if ( v4 == -7 || v4 == 61744 )
  {
    v37 = PtiCurrent();
    ShellWindow = (__int64 *)_GetShellWindow(*((struct tagDESKTOP **)v37 + 61));
    if ( ShellWindow )
    {
      xxxReportWindowHotKey(a1, ShellWindow, v5);
    }
    return 0LL;
  }
  v39 = *(_WORD *)(a1 + 34);
  if ( (v39 & 0x100) != 0 )
  {
    return 0LL;
  }
  tagHOTKEY::GetDestination(a1, &v46);
  if ( !(_DWORD)v46 )
  {
    return 0LL;
  }
  v8 = *(unsigned __int8 *)(a1 + 36);
  v48 = *(_BYTE *)(a1 + 36);
  UserSessionState = W32GetUserSessionState(v7, v6);
  v10 = *(unsigned __int16 *)(a1 + 34);
  v11 = *(_QWORD *)(a1 + 24);
  v12 = v47;
  v13 = ((unsigned __int64)v8 << 16) | *(unsigned __int16 *)(UserSessionState + 15048);
  v14 = (unsigned __int8)*(_WORD *)(a1 + 34) >> 7;
  v40 = *(__int64 (__fastcall **)(_QWORD, unsigned __int64, ULONG **))(a1 + 8);
  v43 = *(struct tagTHREADINFO **)a1;
  v15 = *(_QWORD *)(a1 + 56);
  v41 = v11;
  v44 = v15;
  if ( v15 == a1 + 56 )
  {
    goto LABEL_24;
  }
  if ( (v10 & 0x1000) != 0 )
  {
    v16 = 1;
    CHILDHOTKEY::GetDestination(v15 - 32, &v41);
    v10 = 0LL;
    if ( !(_DWORD)v41 )
    {
      return 0LL;
    }
    v17 = 0LL;
    v12 = *(struct tagWND **)v42;
    v46 = 2LL;
    v4 = *(_DWORD *)(v44 - 12);
    v41 = *(_QWORD *)(v44 - 8);
    v18 = *(unsigned __int16 *)(v44 - 16);
    goto LABEL_26;
  }
  v16 = v14;
  if ( *(_QWORD *)(W32GetUserSessionState(a1 + 56, v10) + 20056) )
  {
    v20 = *(_QWORD *)(W32GetUserSessionState(v19, v10) + 20056);
    if ( *(_QWORD *)(v20 + 144) )
    {
      if ( (*(_DWORD *)(W32GetUserSessionState(v20, v10) + 68152) & 0x200) == 0
        || (v22 = W32GetUserSessionState(v21, v10), !IsPenQuickLaunchHotKey(*(_DWORD *)(v22 + 15048), v48)) )
      {
        v23 = W32GetUserSessionState(v21, v10);
        v10 = a1 + 56;
        for ( i = *(_QWORD **)(a1 + 56); i != (_QWORD *)v10; i = (_QWORD *)*i )
        {
          v25 = i - 4;
          if ( *(_QWORD *)(*(i - 4) + 464LL) == *(_QWORD *)(v23 + 20056) )
          {
            CHILDHOTKEY::GetDestination((__int64)(i - 4), &v44);
            if ( !(_DWORD)v44 )
            {
              return 0LL;
            }
            v12 = v45;
            v47 = v45;
            v46 = 2LL;
            if ( !v45 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1959);
            }
            v26 = *(_DWORD *)(a1 + 36);
            v4 = *((_DWORD *)v25 + 5);
            v43 = (struct tagTHREADINFO *)*v25;
            v40 = 0LL;
            v39 = *((_WORD *)v25 + 8);
            TraceLoggingYieldedHotkey(*(unsigned __int16 *)(a1 + 32), v26);
            break;
          }
        }
LABEL_24:
        v16 = v14;
      }
    }
  }
  v17 = v40;
  v18 = v39;
LABEL_26:
  v27 = v46;
  if ( (v18 & 0x4000) != 0 && v13 == *(_QWORD *)(W32GetUserSessionState(v18, v10) + 15008) )
  {
    return 0LL;
  }
  if ( v16 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v18, v10) + 15008) != v13 )
    {
      *(_QWORD *)(W32GetUserSessionState(v29, v28) + 15008) = v13;
    }
    xxxReportHotKeyToShell(v12, v13, v4, v41, v5);
    return 0LL;
  }
  if ( v27 == 1 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v18, v10) + 15008) != v13 )
    {
      *(_QWORD *)(W32GetUserSessionState(v35, v34) + 15008) = v13;
    }
    W32GetUserSessionState(v35, v34);
    InputTraceLogging::Keyboard::HotkeyInvoked();
    if ( v17 )
    {
      return v17(v4, v13, a3);
    }
    PostThreadMessageEx(v43, 0x312u, v4, v13, *a3);
    v33 = v43;
    goto LABEL_42;
  }
  if ( v12 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v18, v10) + 15008) != v13 )
    {
      *(_QWORD *)(W32GetUserSessionState(v31, v30) + 15008) = v13;
    }
    W32GetUserSessionState(v31, v30);
    InputTraceLogging::Keyboard::HotkeyInvoked();
    PostMessageExtended(v12, 0x312u, v4, v13, *a3);
    v33 = (struct tagTHREADINFO *)*((_QWORD *)v12 + 2);
LABEL_42:
    LOBYTE(v32) = v50;
    LastWokenThread::Set((__int64)v33, 1LL, v32);
  }
  return 0LL;
}
