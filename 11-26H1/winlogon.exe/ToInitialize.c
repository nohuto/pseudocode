/*
 * XREFs of ?ToInitialize@@YAKXZ
 * Callers:
 *     WinMain
 * Callees:
 *     WPP_SF_d
 */

ULONG ToInitialize(void)
{
  int v0; // ebx
  WPP_TRACE_CONTROL_BLOCK *v1; // rcx
  unsigned __int16 v2; // dx
  ULONG TimerId; // [rsp+30h] [rbp+8h] BYREF

  TimerId = 0;
  if ( RtlInitializeCriticalSection(&stru_1400E10F0) < 0 )
  {
    v0 = -1073741801;
    return RtlNtStatusToDosError(v0);
  }
  dword_1400E1390 = 1;
  TimerId = 5;
  v0 = NtCreateIRTimer(&TimerHandle, &TimerId, 0x1F0003u);
  if ( v0 >= 0 )
  {
    v0 = TpAllocWait(&Wait, IRTimeoutCallback, 0LL, 0LL);
    if ( v0 < 0 )
    {
      v1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v2 = 13;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v2 = 12;
LABEL_7:
      WPP_SF_d(v1->Logger, v2, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, v0);
    }
  }
  return RtlNtStatusToDosError(v0);
}
