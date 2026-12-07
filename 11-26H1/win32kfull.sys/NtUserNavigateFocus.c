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
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rbp
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // eax
  struct _LARGE_STRING **TopLevelWindow; // rbx
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  ULONG_PTR v34[2]; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 1LL);
  v3 = ValidateHwnd(a1);
  v6 = v3;
  if ( !v3 || (v5 = *(_QWORD *)(v3 + 40), v7 = *(_WORD *)(v5 + 42) & 0x2FFF, v7 == 669) || v7 == 671 )
  {
    v8 = 0LL;
    goto LABEL_31;
  }
  Win32HM_LockIntoThread<0>(v2, v6, v34);
  v8 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 20056)
    && !(unsigned int)CoreWindowProp::CompositeAppHasForeground((const struct tagWND *)v6, v12, v13, v14) )
  {
    goto LABEL_6;
  }
  v16 = *((_QWORD *)CoreWindowProp::GetCompositeAppFrameWindowOrSelf((const struct tagWND *)v6, v12, v13, v14) + 2);
  if ( *(_QWORD *)(v16 + 464) == *(_QWORD *)(W32GetUserSessionState(v18, v17, v19) + 20056) )
  {
    if ( *(_QWORD *)(v16 + 704) )
    {
      goto LABEL_6;
    }
  }
  v20 = *(_QWORD *)(v6 + 16);
  if ( v20 == v2 )
  {
    if ( (unsigned int)IsImmersiveAppRestricted(*(_QWORD *)(v20 + 456)) && (*(_DWORD *)(v6 + 380) & 0x1000) != 0 )
    {
LABEL_20:
      TopLevelWindow = (struct _LARGE_STRING **)GetTopLevelWindow(v6);
      if ( *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 20056)
        && *(struct _LARGE_STRING ***)(*(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 20056) + 144LL) == TopLevelWindow )
      {
        if ( *(_QWORD *)(*((_QWORD *)PtiCurrent() + 58) + 136LL) )
        {
          v8 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 58) + 136LL);
        }
        else
        {
          v8 = 0LL;
        }
        if ( IsPwndComponentWebview((const struct tagWND *)v6, v29, v30, v31) )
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
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v32);
      }
      goto LABEL_7;
    }
  }
  else
  {
    if ( (unsigned int)IsImmersiveBroker(*(_QWORD *)(v2 + 456)) )
    {
      v21 = IsImmersiveAppRestricted(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 456LL));
    }
    else
    {
      if ( !(unsigned int)IsImmersiveAppRestricted(*(_QWORD *)(v2 + 456)) )
      {
        goto LABEL_6;
      }
      v21 = IsImmersiveBroker(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 456LL));
    }
    if ( v21 )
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
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v34, v15);
LABEL_31:
  UserSessionSwitchLeaveCrit(v5, v4);
  return v8;
}
