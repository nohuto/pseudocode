/*
 * XREFs of SetTimerCoalescingTolerance
 * Callers:
 *     ?KeepMachineUp@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     InitTimerCoalescing
 *     xxxSwitchDesktop
 * Callees:
 *     ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 *     IsCurrentSessionServiceSession
 */

__int64 __fastcall SetTimerCoalescingTolerance(int a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // rcx

  v1 = a1;
  v2 = IsCurrentSessionServiceSession();
  result = W32GetUserSessionState(v4, v3, v5, v6);
  v10 = (unsigned int)-v2;
  *(_DWORD *)(result + 63908) = v1;
  v11 = *(unsigned int *)(result + 4 * (v1 + (-(__int64)(v2 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 1305) + 58672);
  *(_DWORD *)(result + 63868) = v11;
  if ( !v2 )
  {
    if ( !(_DWORD)v1 )
    {
      *(_DWORD *)(result + 63832) = 0;
      v12 = 1LL;
      return (__int64)ConfigureRITDelayableTimers(v12, v10, v8, v9);
    }
    v13 = 2;
    v14 = v1 - 2;
    if ( !v14 )
    {
      *(_DWORD *)(result + 63832) |= 1u;
      if ( (*(_DWORD *)(result + 63832) & 2) == 0
        && *(int *)(W32GetUserSessionState(v11, v10, v8, v9) + 63944) > 0
        && (*(_DWORD *)(W32GetUserSessionState(v15, v10, v8, v9) + 67228)
         || (**(_DWORD **)(W32GetUserSessionState(v16, v10, v8, v9) + 21040) & 0x200) != 0) )
      {
        v13 = 1;
      }
      goto LABEL_9;
    }
    if ( v14 == 1 )
    {
      *(_DWORD *)(result + 63832) |= 2u;
      result = *(unsigned int *)(result + 63832);
      if ( (result & 1) != 0 )
      {
LABEL_9:
        v12 = v13;
        return (__int64)ConfigureRITDelayableTimers(v12, v10, v8, v9);
      }
    }
  }
  return result;
}
