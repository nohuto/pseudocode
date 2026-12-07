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
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  int v11; // ebp
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 *i; // r14
  __int16 *v17; // rcx
  __int16 v18; // di
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax

  v3 = a2;
  v4 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(0xFFFFF78000000004uLL, a2);
  if ( CurrentThreadWin32Thread )
  {
    v10 = *CurrentThreadWin32Thread;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v3 )
  {
    v11 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    if ( !(_DWORD)v4 )
    {
      v11 = -1;
    }
  }
  else
  {
    v11 = 0;
  }
  if ( a1 )
  {
    for ( i = *(__int64 **)(v10 + 1288); i; i = (__int64 *)*i )
    {
      if ( (struct tagWND *)i[1] != a1 )
      {
        if ( !*((_DWORD *)i + 4) )
        {
          continue;
        }
        LODWORD(v7) = *(_DWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 70480);
        if ( (int)v4 - *((_DWORD *)i + 4) <= (unsigned int)v7 )
        {
          continue;
        }
      }
      i[1] = (__int64)a1;
      *((_DWORD *)i + 4) = v11;
      goto LABEL_15;
    }
    v25 = Win32AllocPoolZInit(48LL, 1952936789LL);
    if ( v25 )
    {
      *(_QWORD *)v25 = *(_QWORD *)(v10 + 1288);
      *(_QWORD *)(v25 + 8) = a1;
      *(_DWORD *)(v25 + 16) = v11;
      *(_QWORD *)(v10 + 1288) = v25;
    }
LABEL_15:
    v17 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL);
    v18 = *v17;
    if ( v18 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v6, v8, v9) + 21040) + 900LL)
      && (GetGhostProp(a1, v19, v20, v21) || GetFrostProp(a1, v22, v23, v24)) )
    {
      xxxHandleHealthyWindow(a1, v22, v23, v24);
    }
  }
  else
  {
    EtwTraceMessageCheckDelay(v10);
    *(_DWORD *)(v10 + 1304) = v11;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 520), 0, 0) < 0 )
    {
      xxxHandleHealthyThread((struct tagTHREADINFO *)v10, v12, v13, v14);
    }
  }
  *(_QWORD *)(v10 + 1360) &= ~0x200000000uLL;
  return EtwTraceProcessWindowInfo(v10);
}
