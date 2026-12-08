/*
 * XREFs of _anonymous_namespace_::xxxSendNCActivateMessage
 * Callers:
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     _GetTopLevelWindow
 *     xxxSendMessage
 *     xxxSendNotifyMessage
 */

bool __fastcall anonymous_namespace_::xxxSendNCActivateMessage(struct tagWND *a1, unsigned __int64 a2, __int64 a3)
{
  _SLIST_HEADER **TopLevelWindow; // rbx
  bool v6; // di
  bool v7; // zf
  __int64 v9; // rdx
  struct tagWND *TopLevelHostForComponent; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  TopLevelWindow = (_SLIST_HEADER **)a1;
  v6 = 1;
  if ( !(_WORD)a2 || !(unsigned int)CoreWindowProp::IsComponent(a1, a2) )
  {
    v7 = xxxSendMessage(TopLevelWindow, 134LL, a2, (void **)a3) == 0;
    return !v7;
  }
  TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent((const struct tagWND *)TopLevelWindow, v9);
  if ( TopLevelHostForComponent )
  {
    TopLevelWindow = (_SLIST_HEADER **)GetTopLevelWindow((__int64)TopLevelHostForComponent);
  }
  if ( TopLevelWindow
    && *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20064)
    && *(_SLIST_HEADER ***)(*(_QWORD *)(W32GetUserSessionState(v14, v13) + 20064) + 152LL) != TopLevelWindow )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)TopLevelWindow);
    v15 = xxxSendNotifyMessage((struct tagWND *)TopLevelWindow, 0x86u, a2, 0LL, 1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
    v7 = v15 == 0;
    return !v7;
  }
  return v6;
}
