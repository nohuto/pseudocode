/*
 * XREFs of ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z
 * Callers:
 *     ?WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_d
 *     WPP_SF_DD
 */

ULONG __fastcall ToSetIRTimeout(unsigned int a1, __int64 a2)
{
  __int64 v3; // rsi
  NTSTATUS v4; // eax
  NTSTATUS v5; // edi
  DWORD TickCount; // [rsp+20h] [rbp-18h]
  LARGE_INTEGER DueTime; // [rsp+50h] [rbp+18h] BYREF

  v3 = a1;
  DueTime.QuadPart = 0LL;
  RtlEnterCriticalSection(&stru_1400E10F0);
  TpSetWait(Wait, TimerHandle, 0LL);
  DueTime.QuadPart = -10000 * v3;
  v4 = NtSetIRTimer(TimerHandle, &DueTime);
  v5 = v4;
  if ( v4 >= 0 )
  {
    xmmword_1400E1350 = *(_OWORD *)a2;
    qword_1400E1360 = *(_QWORD *)(a2 + 16);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      TickCount = GetTickCount();
      WPP_SF_DD(
        WPP_GLOBAL_Control->Logger,
        0x19u,
        (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
        v3,
        TickCount);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
         && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, v4);
  }
  RtlLeaveCriticalSection(&stru_1400E10F0);
  return RtlNtStatusToDosError(v5);
}
