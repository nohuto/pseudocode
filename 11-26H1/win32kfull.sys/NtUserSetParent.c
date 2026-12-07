/*
 * XREFs of NtUserSetParent
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     _GetDesktopWindow
 *     GetMessageWindow
 */

__int64 __fastcall NtUserSetParent(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  struct tagWND *v9; // rsi
  int v10; // eax
  __int64 v11; // rdx
  struct tagWND *v12; // rbp
  struct tagWND *v13; // rax
  __int64 v14; // rdx
  __int64 MessageWindow; // rax
  ULONG_PTR v17[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd(a1);
  v8 = 0LL;
  v9 = (struct tagWND *)v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 40);
    v10 = *(_WORD *)(v7 + 42) & 0x2FFF;
    if ( v10 != 669 && v10 != 671 )
    {
      Win32HM_LockIntoThread<0>(v4, (__int64)v9, v17);
      if ( a2 )
      {
        if ( a2 != -3 )
        {
          v12 = (struct tagWND *)ValidateHwnd(a2);
          if ( !v12 )
          {
LABEL_10:
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v17, v11);
            goto LABEL_11;
          }
LABEL_7:
          Win32HM_LockIntoThread<1>(v4, (__int64)v12, (__int64 *)BugCheckParameter3);
          v13 = xxxSetParentWorker(v9, v12, 0LL, 0LL);
          if ( v13 )
          {
            v8 = *(_QWORD *)v13;
          }
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v14);
          goto LABEL_10;
        }
        MessageWindow = GetMessageWindow((__int64)v9);
      }
      else
      {
        MessageWindow = GetDesktopWindow((__int64)v9);
      }
      v12 = (struct tagWND *)MessageWindow;
      goto LABEL_7;
    }
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
