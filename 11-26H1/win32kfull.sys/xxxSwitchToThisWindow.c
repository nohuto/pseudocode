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

char __fastcall xxxSwitchToThisWindow(__int64 a1, unsigned int a2, __int64 a3)
{
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  struct tagWND *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056) )
  {
    if ( (a2 & 1) != 0 )
    {
      v8 = *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 20056) + 144LL);
      if ( v8 )
      {
        v9 = *((_QWORD *)v8 + 5);
        if ( (*(_BYTE *)(v9 + 24) & 8) == 0 && (*(_BYTE *)(v9 + 20) & 0x20) == 0 && _GetNextQueueWindow(v8, 0, 1) )
        {
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v8);
          xxxSetWindowPos(v8, 1LL, 0LL, 0LL, 0, 0, 16403);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v10);
        }
      }
    }
  }
  LOBYTE(v11) = xxxSetForegroundWindowWithOptions(a1, 2LL, 0LL, (a2 >> 2) & 1);
  if ( (a2 & 2) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 40);
    if ( (*(_BYTE *)(v11 + 31) & 0x20) != 0 )
    {
      LOBYTE(v11) = IsThreadHung(*(const struct tagTHREADINFO **)(a1 + 16), v12, v13, v14);
      if ( !(_BYTE)v11 )
      {
        LOBYTE(v11) = PostEventMessageEx(
                        *(struct tagTHREADINFO **)(a1 + 16),
                        *(struct tagQ **)(*(_QWORD *)(a1 + 16) + 464LL),
                        7LL,
                        (struct tagWND *)a1,
                        0x112u,
                        0xF120uLL,
                        0LL,
                        0LL);
      }
    }
  }
  return v11;
}
