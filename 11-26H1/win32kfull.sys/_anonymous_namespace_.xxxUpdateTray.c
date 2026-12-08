/*
 * XREFs of _anonymous_namespace_::xxxUpdateTray
 * Callers:
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetTrayWindow@@YAXPEAUtagDESKTOP@@PEAUtagWND@@@Z
 *     _IsTopLevelWindow
 */

void __fastcall anonymous_namespace_::xxxUpdateTray(struct tagWND *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  struct tagWND *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // ecx
  bool v11; // zf
  __int64 v12; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64)a1;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
  {
    v3 = *((_QWORD *)a1 + 15);
    while ( v3 )
    {
      v11 = (*(_BYTE *)(*(_QWORD *)(v3 + 40) + 31LL) & 0x10) == 0;
      v12 = v3;
      v3 = *(_QWORD *)(v3 + 120);
      if ( v11 )
      {
        v12 = v2;
      }
      v2 = v12;
    }
    v5 = *(_QWORD *)(W32GetUserSessionState(a1, 0LL) + 20056);
    if ( *(_QWORD *)(*(_QWORD *)(v2 + 16) + 464LL) == v5
      && (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 21040) + 2120LL) & 8) != 0 )
    {
      v6 = *((_DWORD *)PtiCurrent() + 178);
      if ( (((*(_DWORD *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | v6) & 0x800) != 0
         || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 8LL) + 184LL))
        && IsTopLevelWindow(v2)
        && ((*(_BYTE *)(*(_QWORD *)(v2 + 40) + 31LL) & 0x10) != 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 4) != 0) )
      {
        if ( IsTrayWindow(a1, 1) )
        {
          v7 = a1;
        }
        else
        {
          v7 = (struct tagWND *)(v2 & -(__int64)IsTrayWindow((_QWORD *)v2, 1));
        }
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v7);
        v8 = (__int64)v7;
        if ( !v7 )
        {
          v8 = v2;
        }
        xxxSetTrayWindow(*(struct tagDESKTOP **)(v8 + 24), v7);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v9);
      }
    }
    if ( !*((_QWORD *)a1 + 15) || (v10 = 23, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 4) != 0) )
    {
      v10 = 19;
    }
    PostIAMShellHookMessage(v10, *(_QWORD *)a1);
  }
}
