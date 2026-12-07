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

void __fastcall anonymous_namespace_::xxxUpdateTray(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  struct tagWND *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // ecx
  bool v18; // zf
  __int64 v19; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = (__int64)a1;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
  {
    v6 = *((_QWORD *)a1 + 15);
    while ( v6 )
    {
      v18 = (*(_BYTE *)(*(_QWORD *)(v6 + 40) + 31LL) & 0x10) == 0;
      v19 = v6;
      v6 = *(_QWORD *)(v6 + 120);
      if ( v18 )
      {
        v19 = v5;
      }
      v5 = v19;
    }
    v8 = *(_QWORD *)(W32GetUserSessionState(a1, 0LL, a3, a4) + 20056);
    if ( *(_QWORD *)(*(_QWORD *)(v5 + 16) + 464LL) == v8
      && (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 21040) + 2120LL) & 8) != 0 )
    {
      v11 = *((_DWORD *)PtiCurrent() + 178);
      if ( (((*(_DWORD *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | v11) & 0x800) != 0
         || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 24) + 8LL) + 184LL))
        && IsTopLevelWindow(v5)
        && ((*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x10) != 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 4) != 0) )
      {
        if ( IsTrayWindow(a1, 1) )
        {
          v12 = a1;
        }
        else
        {
          v12 = (struct tagWND *)(v5 & -(__int64)IsTrayWindow((_QWORD *)v5, 1));
        }
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v12);
        v15 = (__int64)v12;
        if ( !v12 )
        {
          v15 = v5;
        }
        xxxSetTrayWindow(*(struct tagDESKTOP **)(v15 + 24), v12, v13, v14);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v16);
      }
    }
    if ( !*((_QWORD *)a1 + 15) || (v17 = 23, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 4) != 0) )
    {
      v17 = 19;
    }
    PostIAMShellHookMessage(v17, *(_QWORD *)a1);
  }
}
