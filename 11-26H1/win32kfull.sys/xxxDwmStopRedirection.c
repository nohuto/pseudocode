/*
 * XREFs of xxxDwmStopRedirection
 * Callers:
 *     NtUserDwmKernelShutdown
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     _GetProcessWindowStation
 *     bSetDevDragRect
 *     ChangeComposableCursor
 *     DeleteOrSetRedirectionBitmap
 *     DwmAsyncDesktopFree
 *     DwmNotifyChildrenAddRemove
 *     GreDwmShutdown
 *     GreDwmUseDeviceBitmaps
 *     GreDxDwmShutdown
 *     StopFade
 *     xxxRedrawWindow
 *     zzzDecomposeDesktop
 */

__int64 __fastcall xxxDwmStopRedirection(int a1)
{
  __int64 ProcessWindowStation; // rbp
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 i; // rsi
  __int64 **v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rdx
  void *v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 j; // rbx
  struct tagWND *v34; // rsi
  struct tagTHREADINFO *v35; // rax
  Gre::Base *v36; // rcx
  int v37; // eax
  __int64 v38; // rdx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF
  char v41; // [rsp+58h] [rbp+10h] BYREF

  ProcessWindowStation = GetProcessWindowStation(0LL);
  v4 = 0;
  if ( (unsigned int)IsDwmApiPortRegistered()
    && (v5 = *(_DWORD *)(ProcessWindowStation + 32) & 0x204, (_DWORD)v5 == 512) )
  {
    UserSessionState = W32GetUserSessionState(v3, v5);
    ++*(_DWORD *)(UserSessionState + 71872);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)BugCheckParameter3, v7);
    if ( *(_QWORD *)(W32GetUserSessionState(v9, v8) + 44160) )
    {
      StopFade(v11, v10);
    }
    v12 = W32GetUserSessionState(v11, v10);
    bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v12 + 58104) + 40LL), 0LL, 0LL, 0);
    if ( *(_DWORD *)(W32GetUserSessionState(v14, v13) + 37464) )
    {
      ChangeComposableCursor(0LL, v15);
      *(_DWORD *)(W32GetUserSessionState(v18, v17) + 37464) = 0;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20312) )
    {
      v20 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 20312);
      for ( i = *(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL); i; i = *(_QWORD *)(i + 32) )
      {
        v20 = **(_QWORD **)(i + 8);
        if ( (*(_DWORD *)(v20 + 64) & 1) != 0 )
        {
          zzzDecomposeDesktop((struct tagDESKTOP *)i, a1);
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)i, 0);
          v22 = *(__int64 ***)(i + 8);
          v23 = **v22;
          v25 = (void *)ReferenceDwmApiPort(*v22, v24);
          DwmAsyncDesktopFree(v25, v23);
        }
      }
      v26 = *(_QWORD *)(ProcessWindowStation + 88);
      if ( v26 )
      {
        v27 = W32GetUserSessionState(v20, v19);
        DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 20312) + 8LL) + 24LL), v26, 1);
      }
    }
    v28 = W32GetUserSessionState(v20, v19);
    GreDwmShutdown(*(Gre::Base **)(*(_QWORD *)(v28 + 58104) + 40LL));
    *(_DWORD *)(ProcessWindowStation + 32) &= ~0x200u;
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)BugCheckParameter3);
    zzzEndDeferWinEventNotify();
    if ( (unsigned int)UserIsWddmConnectedSession() )
    {
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v41);
      GreDxDwmShutdown();
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v41);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v30, v29) + 20312) )
    {
      for ( j = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v32, v31) + 20312) + 40LL) + 16LL);
            j;
            j = *(_QWORD *)(j + 32) )
      {
        if ( (*(_DWORD *)(j + 48) & 8) == 0 )
        {
          v34 = *(struct tagWND **)(*(_QWORD *)(j + 8) + 24LL);
          if ( v34 )
          {
            v35 = PtiCurrent();
            Win32HM_LockIntoThread<1>((__int64)v35, (__int64)v34, (__int64 *)BugCheckParameter3);
            v37 = GreDwmUseDeviceBitmaps(v36);
            xxxRedrawWindow(v34, 0LL, 0LL, v37 != 0 ? 645 : 66181);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v38);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v4;
}
