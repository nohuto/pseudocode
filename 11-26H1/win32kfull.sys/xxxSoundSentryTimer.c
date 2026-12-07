/*
 * XREFs of ?xxxSoundSentryTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     FindTimer
 *     HMValidateHandleNoSecure
 *     xxxFlashWindow
 *     xxxRedrawWindow
 */

void __fastcall xxxSoundSentryTimer(struct tagWND *a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  struct tagWND *v4; // rdi
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rbx
  int v12; // edx
  __int64 v13; // rdx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r9
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rax
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  v4 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 22168), 1);
  v8 = W32GetUserSessionState(v6, v5, v7);
  v11 = v8;
  if ( !v4 )
  {
    *(_DWORD *)(v8 + 22184) = 3;
  }
  if ( *(_DWORD *)(v8 + 22184) == 1 )
  {
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v4);
    xxxFlashWindow(v4, 0LL, 0LL, v18);
    goto LABEL_12;
  }
  v12 = *(_DWORD *)(v8 + 22184) - 2;
  if ( *(_DWORD *)(v8 + 22184) == 2 )
  {
    if ( (unsigned int)IsWindowDesktopComposed((__int64)v4) )
    {
      v13 = W32GetUserSessionState(v15, v14, v16) + 22188;
      goto LABEL_7;
    }
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v4);
    xxxRedrawWindow(v4, 0LL, 0LL, 645LL);
LABEL_12:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
    goto LABEL_13;
  }
  if ( *(_DWORD *)(v8 + 22184) == 3 )
  {
    v13 = 0LL;
LABEL_7:
    xxxRedrawWindow(0LL, v13, 0LL, 66181LL);
  }
LABEL_13:
  *(_DWORD *)(v11 + 22184) = 0;
  *(_QWORD *)(W32GetUserSessionState(v9, v12, v10) + 22168) = 0LL;
  v22 = W32GetUserSessionState(v20, v19, v21);
  FindTimer(0LL, *(_QWORD *)(v22 + 22176), 4LL, 1LL, 0LL);
  *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 22176) = 0LL;
}
