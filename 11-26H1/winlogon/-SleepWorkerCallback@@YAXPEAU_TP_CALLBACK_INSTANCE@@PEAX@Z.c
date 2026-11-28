/*
 * XREFs of ?SleepWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140037420
 * Callers:
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x1400372DC (-SuspendComputer@@YAKHHHH@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

void __fastcall SleepWorkerCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2)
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_dd6ea12075a73c2c963507dd33c879f4_Traceguids);
    }
    v3 = NtInitiatePowerAction(*(POWER_ACTION *)a2, PowerSystemSleeping1, *((_DWORD *)a2 + 1), 0);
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_dd6ea12075a73c2c963507dd33c879f4_Traceguids);
    }
    if ( !OldValue )
      RtlAdjustPrivilege(0x13u, 0, 0, &OldValue);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, a2);
  }
}
