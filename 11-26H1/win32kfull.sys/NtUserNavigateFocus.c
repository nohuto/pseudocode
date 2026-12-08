/*
 * XREFs of NtUserNavigateFocus
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsPwndComponentWebview@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     _GetTopLevelWindow
 *     UserSetLastError
 *     xxxSendNotifyMessage
 */

__int64 __fastcall NtUserNavigateFocus(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  struct _LARGE_STRING **TopLevelWindow; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  ULONG_PTR v25[2]; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 1LL);
  v3 = ValidateHwnd(a1);
  v6 = v3;
  if ( !v3 || (v5 = *(_QWORD *)(v3 + 40), v7 = *(_WORD *)(v5 + 42) & 0x2FFF, v7 == 669) || v7 == 671 )
  {
    v8 = 0LL;
    goto LABEL_31;
  }
  Win32HM_LockIntoThread<0>(v2, v6, v25);
  v8 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20056)
    && !(unsigned int)CoreWindowProp::CompositeAppHasForeground((const struct tagWND *)v6, v11) )
  {
    goto LABEL_6;
  }
  v13 = *((_QWORD *)CoreWindowProp::GetCompositeAppFrameWindowOrSelf((const struct tagWND *)v6, v11) + 2);
  if ( *(_QWORD *)(v13 + 464) == *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20056) )
  {
    if ( *(_QWORD *)(v13 + 704) )
    {
      goto LABEL_6;
    }
  }
  v16 = *(_QWORD *)(v6 + 16);
  if ( v16 == v2 )
  {
    if ( (unsigned int)IsImmersiveAppRestricted(*(_QWORD *)(v16 + 456)) && (*(_DWORD *)(v6 + 380) & 0x1000) != 0 )
    {
LABEL_20:
      TopLevelWindow = (struct _LARGE_STRING **)GetTopLevelWindow(v6);
      if ( *(_QWORD *)(W32GetUserSessionState(v20, v19) + 20056)
        && *(struct _LARGE_STRING ***)(*(_QWORD *)(W32GetUserSessionState(v22, v21) + 20056) + 144LL) == TopLevelWindow )
      {
        if ( *(_QWORD *)(*((_QWORD *)PtiCurrent() + 58) + 136LL) )
        {
          v8 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 58) + 136LL);
        }
        else
        {
          v8 = 0LL;
        }
        if ( IsPwndComponentWebview((const struct tagWND *)v6) )
        {
          xxxSendNotifyMessage((struct tagWND *)v6, 6u, 1uLL, *TopLevelWindow, 0);
        }
      }
      else if ( TopLevelWindow == (struct _LARGE_STRING **)v6 )
      {
        xxxForceForegroundWindowNoRestoreFocus((__int64)TopLevelWindow, 8);
      }
      else
      {
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
          BugCheckParameter3,
          (__int64)TopLevelWindow);
        xxxForceForegroundWindowNoRestoreFocus((__int64)TopLevelWindow, 8);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v23);
      }
      goto LABEL_7;
    }
  }
  else
  {
    if ( (unsigned int)IsImmersiveBroker(*(_QWORD *)(v2 + 456)) )
    {
      v17 = IsImmersiveAppRestricted(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 456LL));
    }
    else
    {
      if ( !(unsigned int)IsImmersiveAppRestricted(*(_QWORD *)(v2 + 456)) )
      {
        goto LABEL_6;
      }
      v17 = IsImmersiveBroker(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 456LL));
    }
    if ( v17 )
    {
      if ( *(_QWORD *)(*((_QWORD *)PtiCurrent() + 58) + 136LL) )
      {
        v8 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 58) + 136LL);
      }
      goto LABEL_20;
    }
  }
LABEL_6:
  UserSetLastError(5);
LABEL_7:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v25, v12);
LABEL_31:
  UserSessionSwitchLeaveCrit(v5, v4);
  return v8;
}
