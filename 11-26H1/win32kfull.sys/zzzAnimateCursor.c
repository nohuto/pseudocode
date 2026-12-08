/*
 * XREFs of ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     ?Cursor_DaemonTimeRateChanged@@YAX_N@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?FixupCursorForMonitor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetDeepDelayableVisRITTimer
 *     zzzUpdateCursorImage
 */

void __fastcall zzzAnimateCursor(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  struct tagCURSOR *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  signed int v12; // ebp
  int v13; // ebx
  int v14; // ebx
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r9
  signed int v19; // esi
  int v20; // r10d
  int v21; // r8d
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = FixupCursorForMonitor(*(struct tagCURSOR **)(UserSessionState + 37496), v5);
  v9 = (__int64)v6;
  if ( v6 && (v8 = *((unsigned int *)v6 + 20), (v8 & 8) != 0) && *((_QWORD *)v6 + 14) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v8, v7) + 37512) )
    {
      v12 = 0;
      v13 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
          - 100 * *(_DWORD *)(*(_QWORD *)(v9 + 112) + 4LL * *(int *)(v9 + 120)) / 6u
          - *(_DWORD *)(W32GetUserSessionState(v11, v10) + 37512);
      if ( v13 >= 0 )
      {
        v12 = v13;
      }
    }
    else
    {
      v12 = 0;
    }
    v14 = 0;
    if ( *(_DWORD *)(v9 + 120) + 1 < *(_DWORD *)(v9 + 92) )
    {
      v14 = *(_DWORD *)(v9 + 120) + 1;
    }
    *(_DWORD *)(v9 + 120) = v14;
    v15 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v15, v9, BugCheckParameter3);
    if ( a3 )
    {
      zzzUpdateCursorImage(v17, v16);
    }
    v18 = *(_QWORD *)(v9 + 112);
    v19 = 100 * *(_DWORD *)(v18 + 4LL * v14) / 6u;
    if ( v19 <= v12 )
    {
      v20 = *(_DWORD *)(v9 + 92);
      v21 = *(_DWORD *)(v9 + 120);
      do
      {
        v22 = v21 + 1;
        v12 -= v19;
        v21 = 0;
        if ( v22 < v20 )
        {
          v21 = v22;
        }
        *(_DWORD *)(v9 + 120) = v21;
        v19 = 100 * *(_DWORD *)(v18 + 4LL * v21) / 6u;
      }
      while ( v19 <= v12 );
    }
    Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
    *(_DWORD *)(W32GetUserSessionState(v24, v23) + 37512) = ((SharedUserData.TickCountQuad
                                                            * SharedUserData.TickCountMultiplier) >> 24)
                                                          - v12;
    v27 = W32GetUserSessionState(v26, v25);
    v28 = SetDeepDelayableVisRITTimer(*(_QWORD *)(v27 + 37440), (unsigned int)(v19 - v12));
    *(_QWORD *)(W32GetUserSessionState(v30, v29) + 37440) = v28;
  }
  else
  {
    *(_DWORD *)(W32GetUserSessionState(v8, v7) + 37512) = 0;
  }
}
