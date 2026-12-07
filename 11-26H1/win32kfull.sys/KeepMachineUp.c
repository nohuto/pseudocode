/*
 * XREFs of ?KeepMachineUp@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callers:
 *     EditionKeepMachineUp
 * Callees:
 *     SetTimerCoalescingTolerance
 */

void __fastcall KeepMachineUp(enum POWER_MONITOR_REQUEST_REASON a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  int v4; // edx
  __int64 v5; // rcx
  __int64 UserSessionState; // rbx
  __int64 v7; // r8
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( !*(_DWORD *)(UserSessionState + 2744) || *(_WORD *)(W32GetUserSessionState(v5, v4, v7) + 70120) )
  {
    if ( *(_DWORD *)(UserSessionState + 2752) && !*(_WORD *)(W32GetUserSessionState(v5, v4, v7) + 70120) )
    {
      PoSetUserPresent((unsigned int)v3);
      *(_DWORD *)(UserSessionState + 2752) = 0;
    }
    if ( *(_DWORD *)(UserSessionState + 2740) && *(_DWORD *)(UserSessionState + 2880) != 2
      || *(_DWORD *)(UserSessionState + 2748)
      || *(_DWORD *)(W32GetUserGdiSessionState(v5) + 36) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v5, v4, v7) + 63832) )
      {
        SetTimerCoalescingTolerance(0);
      }
    }
    else
    {
      v8[0] = 0LL;
      v8[1] = 0LL;
      v8[2] = 4LL;
      v8[3] = v3;
      QueuePowerRequest((__int64)v8, 0LL);
    }
    if ( *(_DWORD *)(UserSessionState + 2748) )
    {
      if ( !**(_BYTE **)(UserSessionState + 2712) )
      {
        SetPendingInput((unsigned int)v3);
      }
    }
  }
  else
  {
    PoSetUserPresent((unsigned int)v3);
  }
}
