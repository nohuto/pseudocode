/*
 * XREFs of UserGetMonitorDC
 * Callers:
 *     hdcOpenDCW
 * Callees:
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?MonitorFromHdev@@YAPEAUtagMONITOR@@PEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDCEx
 *     _ReleaseDC
 *     GetMonitorDC
 */

__int64 __fastcall UserGetMonitorDC(void *a1, __int64 a2, __int64 a3)
{
  __int64 MonitorDC; // rdi
  struct tagMONITOR *v4; // rbp
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 DCEx; // rsi
  __int64 SessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 i; // rbx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8

  MonitorDC = 0LL;
  v4 = MonitorFromHdev(a1, a2, a3);
  if ( v4 )
  {
    v5 = *((_QWORD *)PtiCurrent() + 61);
    if ( v5 )
    {
      DCEx = GetDCEx(*(struct tagWND **)(*(_QWORD *)(v5 + 8) + 24LL), 0LL, 0x800003u);
      if ( DCEx )
      {
        SessionState = W32GetSessionState(v6);
        GrepLockVisRgn(*(_ERESOURCE ***)(SessionState + 88), v9, v10);
        v15 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 58104);
        for ( i = *(_QWORD *)(v15 + 24); ; i = *(_QWORD *)i )
        {
          v15 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 58104) + 24LL;
          if ( i == v15 )
          {
            break;
          }
          v18 = *(_DWORD *)(i + 48);
          if ( (v18 & 0x400800) == 0 && *(_QWORD *)(i + 16) == DCEx && (v18 & 0x1000) != 0 && !*(_QWORD *)(i + 72) )
          {
            MonitorDC = i;
            break;
          }
        }
        MonitorDC = GetMonitorDC(MonitorDC, v4, 1LL);
        ReleaseDC(DCEx);
        v20 = W32GetSessionState(v19);
        GrepUnlockVisRgn(*(_ERESOURCE ***)(v20 + 88), v21, v22);
      }
    }
  }
  return MonitorDC;
}
