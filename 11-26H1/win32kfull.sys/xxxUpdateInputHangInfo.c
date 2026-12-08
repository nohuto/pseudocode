/*
 * XREFs of ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 * Callers:
 *     EditionInitInputHangInfo
 *     NtUserMsgWaitForMultipleObjectsEx
 *     xxxClearWakeMask
 *     xxxCreateWindowEx
 *     xxxDesktopThreadWaiter
 *     xxxGetInputEvent
 *     xxxRealInternalGetMessage
 *     xxxSleepThread2
 *     xxxSleepThreadWithPwnd
 * Callees:
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxHandleHealthyWindow@@YA_NPEAUtagWND@@@Z
 */

__int64 __fastcall xxxUpdateInputHangInfo(struct tagWND *a1, __int64 a2)
{
  int v3; // ebp
  ULONG64 v4; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // ebp
  __int64 v10; // rdx
  __int64 *i; // r14
  __int16 *v13; // rcx
  __int16 v14; // di
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rax

  v3 = a2;
  v4 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(0xFFFFF78000000004uLL, a2);
  if ( CurrentThreadWin32Thread )
  {
    v8 = *CurrentThreadWin32Thread;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v3 )
  {
    v9 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    if ( !(_DWORD)v4 )
    {
      v9 = -1;
    }
  }
  else
  {
    v9 = 0;
  }
  if ( a1 )
  {
    for ( i = *(__int64 **)(v8 + 1288); i; i = (__int64 *)*i )
    {
      if ( (struct tagWND *)i[1] != a1 )
      {
        if ( !*((_DWORD *)i + 4) )
        {
          continue;
        }
        LODWORD(v7) = *(_DWORD *)(W32GetUserSessionState(v7, v6) + 70480);
        if ( (int)v4 - *((_DWORD *)i + 4) <= (unsigned int)v7 )
        {
          continue;
        }
      }
      i[1] = (__int64)a1;
      *((_DWORD *)i + 4) = v9;
      goto LABEL_15;
    }
    v17 = Win32AllocPoolZInit(48LL, 1952936789LL);
    if ( v17 )
    {
      *(_QWORD *)v17 = *(_QWORD *)(v8 + 1288);
      *(_QWORD *)(v17 + 8) = a1;
      *(_DWORD *)(v17 + 16) = v9;
      *(_QWORD *)(v8 + 1288) = v17;
    }
LABEL_15:
    v13 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL);
    v14 = *v13;
    if ( v14 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v6) + 21040) + 900LL)
      && (GetGhostProp(a1, v15) || GetFrostProp(a1, v16)) )
    {
      xxxHandleHealthyWindow(a1, v16);
    }
  }
  else
  {
    EtwTraceMessageCheckDelay(v8);
    *(_DWORD *)(v8 + 1304) = v9;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 520), 0, 0) < 0 )
    {
      xxxHandleHealthyThread((struct tagTHREADINFO *)v8, v10);
    }
  }
  *(_QWORD *)(v8 + 1360) &= ~0x200000000uLL;
  return EtwTraceProcessWindowInfo(v8);
}
