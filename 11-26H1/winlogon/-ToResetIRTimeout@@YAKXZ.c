/*
 * XREFs of ?ToResetIRTimeout@@YAKXZ @ 0x14008A7B8
 * Callers:
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140046EB0 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

ULONG ToResetIRTimeout(void)
{
  NTSTATUS v0; // eax
  NTSTATUS v1; // ebx

  RtlEnterCriticalSection(&stru_1400E10F0);
  TpWaitForWait(Wait, 1u);
  xmmword_1400E1350 = 0LL;
  qword_1400E1360 = 0LL;
  v0 = NtSetIRTimer(TimerHandle, 0LL);
  v1 = v0;
  if ( v0 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, v0);
  }
  RtlLeaveCriticalSection(&stru_1400E10F0);
  return RtlNtStatusToDosError(v1);
}
