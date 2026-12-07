/*
 * XREFs of ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 * Callers:
 *     ?xxxReportHotKey@@YA?AW4tagHotKeyCallBackResult@@PEBUtagHOTKEY@@_NPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     ?xxxReportWindowHotKey@@YAXPEBUtagHOTKEY@@PEAUtagWND@@W4ReportHotKeyHint@@@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?GetThread@ShellWindowManagement@@YAPEBUtagTHREADINFO@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShellHotKey@NotifyShell@@YA_NPEBUtagWND@@_J_KW4SHELLHOTKEYADDITIONACTIONRESULT@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     HMValidateHandleNoSecure
 */

char __fastcall xxxReportHotKeyToShell(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // ebx
  __int64 v9; // rbp
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rax
  unsigned int v12; // ebx
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 UserSessionState; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  char result; // al
  ShellWindowManagement *v23; // rcx
  __int64 v24; // r8
  const struct tagTHREADINFO *Thread; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR v27[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  if ( a4 )
  {
    v9 = HMValidateHandleNoSecure(a4, 1);
    if ( v9 )
    {
      v10 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v10, (__int64)a1, (__int64 *)v27);
      v11 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v11, v9, (__int64 *)BugCheckParameter3);
      v12 = 1026;
      UserSessionState = W32GetUserSessionState(v14, v13, v15);
      if ( (a5 & 2) != 0 )
      {
        v17 = *(_QWORD *)(UserSessionState + 20056);
        if ( v17 )
        {
          if ( (*(_BYTE *)(v17 + 556) & 1) == 0 )
          {
            v12 = 1538;
          }
        }
      }
      v5 = (unsigned __int8)xxxSetForegroundWindowWithOptions(v9, 31LL, v12, 0LL);
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v18);
      a1 = (_QWORD *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v27, v19);
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v20);
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v27, v21);
    }
  }
  result = NotifyShell::ShellHotKey(a1, a2, a3, v5);
  if ( result )
  {
    if ( a1 )
    {
      Thread = (const struct tagTHREADINFO *)a1[2];
    }
    else
    {
      Thread = ShellWindowManagement::GetThread(v23);
    }
    LOBYTE(v24) = a5 & 1;
    return LastWokenThread::Set((__int64)Thread, 1LL, v24);
  }
  return result;
}
