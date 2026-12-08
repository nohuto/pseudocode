/*
 * XREFs of xxxInheritWindowMonitor
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     NtUserInheritWindowMonitor
 *     xxxAddShadow
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 *     xxxMNOpenHierarchy
 *     xxxSetWindowData
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?FreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?HasMaximizedState@@YA_NPEBUtagWND@@@Z
 *     ?InternalBuildHwndList@@YAPEAUtagBWL@@PEAU1@PEAUtagWND@@I@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     GetNewMonitor
 *     HMValidateCatHandleNoSecure
 *     InternalRemoveProp
 *     InternalSetProp
 *     ScaleDPIRect
 *     UpdateWindowMonitor
 *     xxxAppAdjustDpiCandidateRect
 *     xxxNotifyMonitorChanged
 */

__int64 __fastcall xxxInheritWindowMonitor(struct tagWND *a1, struct tagWND *a2, int a3)
{
  __int64 v5; // rcx
  unsigned int v7; // r13d
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 TopLevelWindow; // r14
  unsigned __int16 v12; // r12
  struct tagWND *v13; // rdx
  __int64 NewMonitor; // rsi
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  struct tagBWL *v22; // rbx
  _QWORD *v23; // rax
  struct tagWND *v24; // rax
  _QWORD *i; // r15
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  struct tagWLDBI *v31; // r14
  __int64 v32; // rax
  __int64 v33; // rbx
  __int64 UserSessionState; // rax
  __int64 v35; // rax
  struct tagTHREADINFO *v36; // rax
  _DWORD *v37; // r8
  __int64 v38; // rbx
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-30h] BYREF
  __int64 v40; // [rsp+38h] [rbp-28h]
  RECT v41; // [rsp+40h] [rbp-20h] BYREF

  v5 = *((_QWORD *)a1 + 5);
  v7 = 1;
  v41 = *(RECT *)(v5 + 88);
  v8 = ValidateHmonitorNoRip(*(_QWORD *)(v5 + 256));
  TopLevelWindow = GetTopLevelWindow((__int64)a2);
  if ( v8 )
  {
    v12 = *(_WORD *)(*(_QWORD *)(v8 + 40) + 60LL);
  }
  else
  {
    v12 = 0;
  }
  if ( a3 )
  {
    if ( a2 )
    {
      v33 = *(_QWORD *)a2;
      UserSessionState = W32GetUserSessionState(v10, v9);
      v7 = InternalSetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42546), v33, 1u);
    }
    else
    {
      v35 = W32GetUserSessionState(v10, v9);
      InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v35 + 42546), 1u);
    }
  }
  v13 = 0LL;
  v40 = 0LL;
  BugCheckParameter3 = -1LL;
  if ( a2 != a1 )
  {
    v13 = a2;
  }
  if ( !v13
    || TopLevelWindow && (*(_BYTE *)(*(_QWORD *)(TopLevelWindow + 40) + 20LL) & 0x20) != 0
    || (NewMonitor = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v13 + 5) + 256LL))) == 0 )
  {
    NewMonitor = GetNewMonitor(a1, 0LL, &v41);
    v15 = PtiCurrent();
    BugCheckParameter3 = *((_QWORD *)v15 + 56);
    *((_QWORD *)v15 + 56) = &BugCheckParameter3;
    v40 = NewMonitor;
    HMLockObject(NewMonitor);
    v16 = *(unsigned __int16 *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
    if ( (_WORD)v16 != v12 )
    {
      xxxAppAdjustDpiCandidateRect(a1, v16, (_DWORD *)(*((_QWORD *)a1 + 5) + 88LL), &v41);
    }
  }
  else
  {
    v36 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v36, NewMonitor, &BugCheckParameter3);
    if ( !HasMaximizedState(a1) )
    {
      v16 = *((_QWORD *)a1 + 5);
      if ( (*(_DWORD *)(v16 + 288) & 0xF) == 2 && (*(_DWORD *)(*((_QWORD *)a1 + 2) + 680LL) & 0x2000000) == 0 )
      {
        if ( v8 )
        {
          v37 = (_DWORD *)(v16 + 88);
          v38 = *(_QWORD *)(v16 + 88);
          v16 = *(unsigned __int16 *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
          if ( (_WORD)v16 != v12 && !(unsigned int)xxxAppAdjustDpiCandidateRect(a1, v16, v37, &v41) )
          {
            ScaleDPIRect(
              &v41,
              (__m128i *)(*((_QWORD *)a1 + 5) + 88LL),
              *(_WORD *)(*(_QWORD *)(NewMonitor + 40) + 60LL),
              v12,
              v38,
              v38);
          }
        }
      }
    }
  }
  if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(&BugCheckParameter3, v16) )
  {
    v21 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 64560);
    if ( v21 )
    {
      *(_QWORD *)(W32GetUserSessionState(v20, v19) + 64560) = 0LL;
    }
    else
    {
      v32 = Win32AllocPoolZInit(296LL, 1819767637LL);
      v21 = v32;
      if ( !v32 )
      {
        goto LABEL_19;
      }
      *(_QWORD *)(v32 + 16) = v32 + 280;
    }
    *(_QWORD *)(v21 + 24) = 0LL;
    *(_QWORD *)(v21 + 8) = v21 + 32;
    v22 = InternalBuildHwndList((struct tagBWL *)v21, a1, 1);
    v23 = (_QWORD *)*((_QWORD *)v22 + 1);
    if ( (unsigned __int64)v23 < *((_QWORD *)v22 + 2) )
    {
      *v23 = 1LL;
      *((_QWORD *)v22 + 3) = PtiCurrent();
      *((_QWORD *)v22 + 3) = PtiCurrent();
      v29 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 64368);
      *(_QWORD *)v22 = v29;
      *(_QWORD *)(W32GetUserSessionState(v29, v30) + 64368) = v22;
      if ( v22 )
      {
        v31 = BuildWindowListWithDpiBoundaryInfo(a1, *((struct tagWND **)a1 + 13), v22, 0LL);
        for ( i = (_QWORD *)((char *)v22 + 32); *i != 1LL; ++i )
        {
          v24 = (struct tagWND *)HMValidateCatHandleNoSecure(*i);
          UpdateWindowMonitor(v24, (struct tagMONITOR *)NewMonitor);
        }
        if ( v31 )
        {
          UpdateWindowPositionsForDpiBoundaryChange(v31);
          FreeListFree(v31);
        }
        xxxNotifyMonitorChanged(a1, &v41, v22, v12);
      }
    }
    else
    {
      Win32FreePool(v22);
    }
  }
LABEL_19:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v17);
  return v7;
}
