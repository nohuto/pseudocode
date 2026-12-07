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
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 TopLevelWindow; // r14
  unsigned __int16 v14; // r12
  struct tagWND *v15; // rdx
  __int64 NewMonitor; // rsi
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // r8
  __int64 v27; // r9
  struct tagBWL *v28; // rbx
  _QWORD *v29; // rax
  struct tagWND *v30; // rax
  _QWORD *i; // r15
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  struct tagWLDBI *v41; // r14
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 UserSessionState; // rax
  __int64 v45; // rax
  __int64 v46; // r9
  struct tagTHREADINFO *v47; // rax
  _DWORD *v48; // r8
  __int64 v49; // rbx
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-30h] BYREF
  __int64 v51; // [rsp+38h] [rbp-28h]
  RECT v52; // [rsp+40h] [rbp-20h] BYREF

  v5 = *((_QWORD *)a1 + 5);
  v7 = 1;
  v52 = *(RECT *)(v5 + 88);
  v8 = ValidateHmonitorNoRip(*(_QWORD *)(v5 + 256));
  TopLevelWindow = GetTopLevelWindow((__int64)a2);
  if ( v8 )
  {
    v14 = *(_WORD *)(*(_QWORD *)(v8 + 40) + 60LL);
  }
  else
  {
    v14 = 0;
  }
  if ( a3 )
  {
    if ( a2 )
    {
      v43 = *(_QWORD *)a2;
      UserSessionState = W32GetUserSessionState(v10, v9, v11, v12);
      v7 = InternalSetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42546), v43, 1LL);
    }
    else
    {
      v45 = W32GetUserSessionState(v10, v9, v11, v12);
      InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v45 + 42546), 1LL, v46);
    }
  }
  v15 = 0LL;
  v51 = 0LL;
  BugCheckParameter3 = -1LL;
  if ( a2 != a1 )
  {
    v15 = a2;
  }
  if ( !v15
    || TopLevelWindow && (*(_BYTE *)(*(_QWORD *)(TopLevelWindow + 40) + 20LL) & 0x20) != 0
    || (NewMonitor = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v15 + 5) + 256LL))) == 0 )
  {
    NewMonitor = GetNewMonitor(a1, 0LL, &v52);
    v17 = PtiCurrent();
    BugCheckParameter3 = *((_QWORD *)v17 + 56);
    *((_QWORD *)v17 + 56) = &BugCheckParameter3;
    v51 = NewMonitor;
    HMLockObject(NewMonitor);
    v18 = *(unsigned __int16 *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
    if ( (_WORD)v18 != v14 )
    {
      xxxAppAdjustDpiCandidateRect(a1, v18, (_DWORD *)(*((_QWORD *)a1 + 5) + 88LL), &v52);
    }
  }
  else
  {
    v47 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v47, NewMonitor, &BugCheckParameter3);
    if ( !HasMaximizedState(a1) )
    {
      v18 = *((_QWORD *)a1 + 5);
      if ( (*(_DWORD *)(v18 + 288) & 0xF) == 2 && (*(_DWORD *)(*((_QWORD *)a1 + 2) + 680LL) & 0x2000000) == 0 )
      {
        if ( v8 )
        {
          v48 = (_DWORD *)(v18 + 88);
          v49 = *(_QWORD *)(v18 + 88);
          v18 = *(unsigned __int16 *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
          if ( (_WORD)v18 != v14 && !(unsigned int)xxxAppAdjustDpiCandidateRect(a1, v18, v48, &v52) )
          {
            ScaleDPIRect(
              &v52,
              (__m128i *)(*((_QWORD *)a1 + 5) + 88LL),
              *(_WORD *)(*(_QWORD *)(NewMonitor + 40) + 60LL),
              v14,
              v49,
              v49);
          }
        }
      }
    }
  }
  if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(&BugCheckParameter3, v18) )
  {
    v25 = *(_QWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 64560);
    if ( v25 )
    {
      *(_QWORD *)(W32GetUserSessionState(v24, v23, v26, v27) + 64560) = 0LL;
    }
    else
    {
      v42 = Win32AllocPoolZInit(296LL, 1819767637LL);
      v25 = v42;
      if ( !v42 )
      {
        goto LABEL_19;
      }
      *(_QWORD *)(v42 + 16) = v42 + 280;
    }
    *(_QWORD *)(v25 + 24) = 0LL;
    *(_QWORD *)(v25 + 8) = v25 + 32;
    v28 = InternalBuildHwndList((struct tagBWL *)v25, a1, 1);
    v29 = (_QWORD *)*((_QWORD *)v28 + 1);
    if ( (unsigned __int64)v29 < *((_QWORD *)v28 + 2) )
    {
      *v29 = 1LL;
      *((_QWORD *)v28 + 3) = PtiCurrent();
      *((_QWORD *)v28 + 3) = PtiCurrent();
      v37 = *(_QWORD *)(W32GetUserSessionState(v34, v33, v35, v36) + 64368);
      *(_QWORD *)v28 = v37;
      *(_QWORD *)(W32GetUserSessionState(v37, v38, v39, v40) + 64368) = v28;
      if ( v28 )
      {
        v41 = BuildWindowListWithDpiBoundaryInfo(a1, *((struct tagWND **)a1 + 13), v28, 0LL);
        for ( i = (_QWORD *)((char *)v28 + 32); *i != 1LL; ++i )
        {
          v30 = (struct tagWND *)HMValidateCatHandleNoSecure(*i);
          UpdateWindowMonitor(v30, (struct tagMONITOR *)NewMonitor);
        }
        if ( v41 )
        {
          UpdateWindowPositionsForDpiBoundaryChange(v41);
          FreeListFree(v41);
        }
        xxxNotifyMonitorChanged(a1, &v52, v28, v14);
      }
    }
    else
    {
      Win32FreePool(v28);
    }
  }
LABEL_19:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v19);
  return v7;
}
