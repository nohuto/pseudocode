/*
 * XREFs of ?xxxSwitchToThisWindow@@YAXPEAUtagWND@@W4SwitchToThisWindowOptions@@@Z
 * Callers:
 *     ?xxxNextWindow@@YAXPEAUtagQ@@K@Z
 *     NtUserSwitchToThisWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     xxxSetWindowPos
 */

char __fastcall xxxSwitchToThisWindow(__int64 a1, __int64 a2)
{
  char v2; // si
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagWND *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = a2;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056) )
  {
    if ( (v2 & 1) != 0 )
    {
      v6 = *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 20056) + 144LL);
      if ( v6 )
      {
        v7 = *((_QWORD *)v6 + 5);
        if ( (*(_BYTE *)(v7 + 24) & 8) == 0 && (*(_BYTE *)(v7 + 20) & 0x20) == 0 && _GetNextQueueWindow(v6, 0, 1) )
        {
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v6);
          xxxSetWindowPos(v6, 1LL, 0, 0, 0, 0, 16403);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v8);
        }
      }
    }
  }
  LOBYTE(v9) = xxxSetForegroundWindowWithOptions(a1, 2LL, 0, (v2 & 4) != 0);
  if ( (v2 & 2) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 40);
    if ( (*(_BYTE *)(v9 + 31) & 0x20) != 0 )
    {
      LOBYTE(v9) = IsThreadHung(*(const struct tagTHREADINFO **)(a1 + 16), v10);
      if ( !(_BYTE)v9 )
      {
        LOBYTE(v9) = PostEventMessageEx(
                       *(struct tagTHREADINFO **)(a1 + 16),
                       *(struct tagQ **)(*(_QWORD *)(a1 + 16) + 464LL),
                       7u,
                       (struct tagWND *)a1,
                       0x112u,
                       0xF120uLL,
                       0LL,
                       0LL);
      }
    }
  }
  return v9;
}
