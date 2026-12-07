/*
 * XREFs of ?StartScreenSaver@@YAXH@Z
 * Callers:
 *     PsW32ScreenSaver_Show
 *     xxxSysCommand
 * Callees:
 *     ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 *     IsCurrentSessionServiceSession
 */

void __fastcall StartScreenSaver(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdi
  __int64 GlobalTickCount; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 UserSessionState; // rax
  BOOL v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  _DWORD *v39; // rax
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx

  v4 = (int)a1;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 63952) )
  {
    v9 = *(unsigned int *)(W32GetUserSessionState(v6, v5, v7, v8) + 2952);
    if ( (v9 & 1) == 0 )
    {
      v13 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 3048);
      v18 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 3048);
      GlobalTickCount = CInputGlobals::GetGlobalTickCount(v13, 1LL);
      if ( GlobalTickCount != CInputGlobals::GetLastInputTime(v18) )
      {
        if ( *(_WORD *)(W32GetUserSessionState(v21, v20, v22, v23) + 70120)
          || *(_DWORD *)(W32GetUserSessionState(v25, v24, v26, v27) + 2740) )
        {
          if ( (_DWORD)v4 && (**(_DWORD **)(W32GetUserSessionState(v25, v24, v26, v27) + 21040) & 0x200) == 0 )
          {
            return;
          }
          v28 = v4;
        }
        else
        {
          v28 = 2LL;
        }
        if ( (int)PostWinlogonMessage(1024LL, v28) >= 0 )
        {
          UserSessionState = W32GetUserSessionState(v30, v29, v31, v32);
          CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(UserSessionState + 3048), 1LL);
          v34 = IsCurrentSessionServiceSession();
          v39 = (_DWORD *)W32GetUserSessionState(v36, v35, v37, v38);
          v39[15977] = 3;
          v42 = *(unsigned int *)((char *)v39 + (-(__int64)v34 & 0xFFFFFFFFFFFFFFF0uLL) + 63904);
          v39[15967] = v42;
          if ( !v34 )
          {
            v39[15958] |= 2u;
            if ( (v39[15958] & 1) != 0 )
            {
              ConfigureRITDelayableTimers(2LL, v42, v40, v41);
            }
          }
        }
      }
    }
  }
}
