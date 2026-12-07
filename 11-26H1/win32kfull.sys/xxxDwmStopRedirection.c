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
  int v3; // ecx
  __int64 v4; // r8
  unsigned int v5; // edi
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rdx
  int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // edx
  int v26; // ecx
  __int64 v27; // r8
  int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 i; // rsi
  __int64 v33; // r8
  __int64 **v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rdx
  void *v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rax
  int v41; // edx
  int v42; // ecx
  __int64 v43; // r8
  int v44; // edx
  int v45; // ecx
  __int64 v46; // r8
  __int64 j; // rbx
  struct tagWND *v48; // rsi
  struct tagTHREADINFO *v49; // rax
  Gre::Base *v50; // rcx
  int v51; // eax
  __int64 v52; // rdx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF
  char v55; // [rsp+58h] [rbp+10h] BYREF

  ProcessWindowStation = GetProcessWindowStation(0LL);
  v5 = 0;
  if ( (unsigned int)IsDwmApiPortRegistered() && (*(_DWORD *)(ProcessWindowStation + 32) & 0x204) == 0x200 )
  {
    UserSessionState = W32GetUserSessionState(v3, 512, v4);
    ++*(_DWORD *)(UserSessionState + 71872);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)BugCheckParameter3, v7, v8, v9);
    if ( *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 44160) )
    {
      StopFade(v14, v13, v15, v16);
    }
    v17 = W32GetUserSessionState(v14, v13, v15);
    bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v17 + 58104) + 40LL), 0LL, 0LL, 0);
    if ( *(_DWORD *)(W32GetUserSessionState(v19, v18, v20) + 37464) )
    {
      ChangeComposableCursor(0LL, v21, v23, v24);
      *(_DWORD *)(W32GetUserSessionState(v26, v25, v27) + 37464) = 0;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v22, v21, v23) + 20312) )
    {
      v29 = *(_QWORD *)(W32GetUserSessionState(v29, v28, v30) + 20312);
      for ( i = *(_QWORD *)(*(_QWORD *)(v29 + 40) + 16LL); i; i = *(_QWORD *)(i + 32) )
      {
        v29 = **(_QWORD **)(i + 8);
        if ( (*(_DWORD *)(v29 + 64) & 1) != 0 )
        {
          zzzDecomposeDesktop((struct tagDESKTOP *)i, a1, v30, v31);
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)i, 0, v33);
          v34 = *(__int64 ***)(i + 8);
          v35 = **v34;
          v37 = (void *)ReferenceDwmApiPort(*v34, v36);
          DwmAsyncDesktopFree(v37, v35);
        }
      }
      v38 = *(_QWORD *)(ProcessWindowStation + 88);
      if ( v38 )
      {
        v39 = W32GetUserSessionState(v29, v28, v30);
        DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 20312) + 8LL) + 24LL), v38, 1);
      }
    }
    v40 = W32GetUserSessionState(v29, v28, v30);
    GreDwmShutdown(*(Gre::Base **)(*(_QWORD *)(v40 + 58104) + 40LL));
    *(_DWORD *)(ProcessWindowStation + 32) &= ~0x200u;
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)BugCheckParameter3);
    zzzEndDeferWinEventNotify();
    if ( (unsigned int)UserIsWddmConnectedSession() )
    {
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v55);
      GreDxDwmShutdown();
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v55);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v42, v41, v43) + 20312) )
    {
      for ( j = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v45, v44, v46) + 20312) + 40LL) + 16LL);
            j;
            j = *(_QWORD *)(j + 32) )
      {
        if ( (*(_DWORD *)(j + 48) & 8) == 0 )
        {
          v48 = *(struct tagWND **)(*(_QWORD *)(j + 8) + 24LL);
          if ( v48 )
          {
            v49 = PtiCurrent();
            Win32HM_LockIntoThread<1>((__int64)v49, (__int64)v48, (__int64 *)BugCheckParameter3);
            v51 = GreDwmUseDeviceBitmaps(v50);
            xxxRedrawWindow(v48, 0LL, 0LL, v51 != 0 ? 645 : 66181);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v52);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v5;
}
