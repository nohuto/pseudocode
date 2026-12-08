/*
 * XREFs of ?StartScreenSaver@@YAXH@Z
 * Callers:
 *     PsW32ScreenSaver_Show
 *     xxxSysCommand
 * Callees:
 *     ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 *     IsCurrentSessionServiceSession
 */

void __fastcall StartScreenSaver(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 GlobalTickCount; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  BOOL v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  _DWORD *v23; // rax
  __int64 v24; // rdx

  v2 = (int)a1;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 63952) )
  {
    v5 = *(unsigned int *)(W32GetUserSessionState(v4, v3) + 2952);
    if ( (v5 & 1) == 0 )
    {
      v7 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 3048);
      v10 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 3048);
      GlobalTickCount = CInputGlobals::GetGlobalTickCount(v7, 1LL);
      if ( GlobalTickCount != CInputGlobals::GetLastInputTime(v10) )
      {
        if ( *(_WORD *)(W32GetUserSessionState(v13, v12) + 70120)
          || *(_DWORD *)(W32GetUserSessionState(v15, v14) + 2740) )
        {
          if ( (_DWORD)v2 && (**(_DWORD **)(W32GetUserSessionState(v15, v14) + 21040) & 0x200) == 0 )
          {
            return;
          }
          v16 = v2;
        }
        else
        {
          v16 = 2LL;
        }
        if ( (int)PostWinlogonMessage(1024LL, v16) >= 0 )
        {
          UserSessionState = W32GetUserSessionState(v18, v17);
          CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(UserSessionState + 3048), 1LL);
          v20 = IsCurrentSessionServiceSession();
          v23 = (_DWORD *)W32GetUserSessionState(v22, v21);
          v23[15977] = 3;
          v24 = *(unsigned int *)((char *)v23 + (-(__int64)v20 & 0xFFFFFFFFFFFFFFF0uLL) + 63904);
          v23[15967] = v24;
          if ( !v20 )
          {
            v23[15958] |= 2u;
            if ( (v23[15958] & 1) != 0 )
            {
              ConfigureRITDelayableTimers(2LL, v24);
            }
          }
        }
      }
    }
  }
}
