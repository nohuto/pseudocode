/*
 * XREFs of ?SleepWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 * Callers:
 *     ?SuspendComputer@@YAKHHHH@Z
 * Callees:
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall SleepWorkerCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context)
{
  NTSTATUS v3; // eax
  HANDLE ProcessHeap; // rax
  BOOLEAN OldValue; // [rsp+38h] [rbp+10h] BYREF

  OldValue = 0;
  if ( RtlAdjustPrivilege(0x13u, 1u, 0, &OldValue) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_dd6ea12075a73c2c963507dd33c879f4_Traceguids);
    }
    v3 = NtInitiatePowerAction(*(POWER_ACTION *)Context, PowerSystemSleeping1, *((_DWORD *)Context + 1), 0);
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_dd6ea12075a73c2c963507dd33c879f4_Traceguids,
          v3);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_dd6ea12075a73c2c963507dd33c879f4_Traceguids);
    }
    if ( !OldValue )
    {
      RtlAdjustPrivilege(0x13u, 0, 0, &OldValue);
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, Context);
  }
}
