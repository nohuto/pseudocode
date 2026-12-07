/*
 * XREFs of ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 * Callers:
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?NotifyPosAndStateApplied@ShellWindowPos@@YAXPEBUtagWND@@W4TRACKED_WINDOW_STATE@@AEBUtagRECT@@K@Z
 *     ?xxxInterceptInsertAfter@WindowActions@@YAXPEAUtagWND@@PEAUHWND__@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     __security_check_cookie
 *     HMValidateHandleNoSecure
 *     xxxSetWindowPos
 */

void __fastcall ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow(struct tagWND *a1, struct tagRECT *a2)
{
  __int128 *v4; // rdx
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  __int64 v7; // rcx
  __int64 v8; // rax
  HWND v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v22; // [rsp+50h] [rbp-38h] BYREF

  if ( IsRectEmptyInl(a2) )
  {
    v7 = *((_QWORD *)v4 + 2);
    if ( v7 )
    {
      v8 = HMValidateHandleNoSecure(v7, 1);
      if ( v8 )
      {
        if ( (*((_DWORD *)a1 + 96) & 0x10) != 0 )
        {
          WindowActions::xxxInterceptInsertAfter(a1, *(struct tagWND **)&a2[1].left, v9, v10);
        }
        else
        {
          v11 = ((~*(_BYTE *)(*(_QWORD *)(v8 + 40) + 24LL) & 8) << 18) | 0x62413;
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v8);
          UserSessionState = W32GetUserSessionState(v13, v12, v14, v15);
          ++*(_DWORD *)(UserSessionState + 71872);
          AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v22, v17, v18, v19);
          xxxSetWindowPos(a1, 0, 0, v11);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v22);
          zzzEndDeferWinEventNotify();
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v20);
        }
      }
    }
    else
    {
      xxxSetForegroundWindowWithOptions(a1, 31LL, 0LL);
    }
    if ( (a2[1].bottom & 0x20) == 0 )
    {
      ShellWindowPos::NotifyPosAndStateApplied(a1, 3, a2, a2[2].left);
    }
  }
  else
  {
    v5 = (*((_DWORD *)v4 + 7) >> 4) & 1;
    if ( (*((_DWORD *)v4 + 7) & 1) != 0 )
    {
      v5 |= 2u;
    }
    v6 = *((_DWORD *)v4 + 8);
    v22 = *v4;
    WindowArrangement::xxxSetSnapArrangementPos((__int64)a1, (__int64)&v22, v5, v6);
  }
}
