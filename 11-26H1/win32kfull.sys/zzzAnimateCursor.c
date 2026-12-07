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

void __fastcall zzzAnimateCursor(struct tagWND *a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  struct tagCURSOR *v8; // rax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rdi
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  signed int v16; // ebp
  int v17; // ebx
  int v18; // ebx
  struct tagTHREADINFO *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r9
  signed int v25; // esi
  int v26; // r10d
  int v27; // r8d
  int v28; // eax
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  int v32; // edx
  int v33; // ecx
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // r8
  __int64 v37; // rbx
  int v38; // edx
  int v39; // ecx
  __int64 v40; // r8
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  v8 = FixupCursorForMonitor(*(struct tagCURSOR **)(UserSessionState + 37496), v5, v6, v7);
  v12 = (__int64)v8;
  if ( v8 && (v10 = *((_DWORD *)v8 + 20), (v10 & 8) != 0) && *((_QWORD *)v8 + 14) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 37512) )
    {
      v16 = 0;
      v17 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
          - 100 * *(_DWORD *)(*(_QWORD *)(v12 + 112) + 4LL * *(int *)(v12 + 120)) / 6u
          - *(_DWORD *)(W32GetUserSessionState(v14, v13, v15) + 37512);
      if ( v17 >= 0 )
      {
        v16 = v17;
      }
    }
    else
    {
      v16 = 0;
    }
    v18 = 0;
    if ( *(_DWORD *)(v12 + 120) + 1 < *(_DWORD *)(v12 + 92) )
    {
      v18 = *(_DWORD *)(v12 + 120) + 1;
    }
    *(_DWORD *)(v12 + 120) = v18;
    v19 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v19, v12, BugCheckParameter3);
    if ( a3 )
    {
      zzzUpdateCursorImage(v21, v20, v22, v23);
    }
    v24 = *(_QWORD *)(v12 + 112);
    v25 = 100 * *(_DWORD *)(v24 + 4LL * v18) / 6u;
    if ( v25 <= v16 )
    {
      v26 = *(_DWORD *)(v12 + 92);
      v27 = *(_DWORD *)(v12 + 120);
      do
      {
        v28 = v27 + 1;
        v16 -= v25;
        v27 = 0;
        if ( v28 < v26 )
        {
          v27 = v28;
        }
        *(_DWORD *)(v12 + 120) = v27;
        v25 = 100 * *(_DWORD *)(v24 + 4LL * v27) / 6u;
      }
      while ( v25 <= v16 );
    }
    Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
    *(_DWORD *)(W32GetUserSessionState(v30, v29, v31) + 37512) = ((SharedUserData.TickCountQuad
                                                                 * SharedUserData.TickCountMultiplier) >> 24)
                                                               - v16;
    v35 = W32GetUserSessionState(v33, v32, v34);
    v37 = SetDeepDelayableVisRITTimer(*(_QWORD *)(v35 + 37440), v25 - v16, v36);
    *(_QWORD *)(W32GetUserSessionState(v39, v38, v40) + 37440) = v37;
  }
  else
  {
    *(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 37512) = 0;
  }
}
