/*
 * XREFs of ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007BFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000DFC0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14002C034 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x1400363A0 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140041444 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400820F8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x14008F1BC (-UpdateLogonDataOnReconnect@CUser@@QEAAKXZ.c)
 */

__int64 __fastcall WLGeneric_ReconnectionUpdate_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // r14
  int updated; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  CMachine *v6; // rcx
  int v7; // eax
  CUser *v8; // rbx
  unsigned int MachinePolicy; // eax
  int v10; // eax

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x105u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  updated = CUser::UpdateLogonDataOnReconnect(*(CUser **)(v1 + 32));
  if ( updated
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x106u,
      (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
      updated);
  }
  v5 = CUser::ApplyLogonHoursRestrictions(*(CUser **)(v1 + 32), v3, v4);
  if ( v5 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x107u,
        (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
        v5);
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 32) + 152LL) )
  {
    if ( CMachine::IsAuditingLogFull(v6) )
    {
      v7 = WlRemindersDisplay(2LL, 0LL, 0LL, 0LL);
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x108u,
            (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
            v7);
        }
      }
    }
  }
  v8 = *(CUser **)(v1 + 32);
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v1 + 8), L"ReportControllerMissing", 0xFFFFFFFF);
  if ( (unsigned int)CUser::ShouldReportCachedLogon(v8, MachinePolicy) )
  {
    v10 = WlRemindersDisplay(6LL, 0LL, 0LL, 0LL);
    if ( v10 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x109u,
          (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
          v10);
      }
    }
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
