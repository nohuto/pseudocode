/*
 * XREFs of ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_
 *     WPP_SF_d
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
  HKEY *v8; // rbx
  unsigned int MachinePolicy; // eax
  int v10; // eax
  int v11; // eax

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
      v7 = WlRemindersDisplay(2, 0LL, 0LL, 0);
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
  v8 = *(HKEY **)(v1 + 32);
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v1 + 8), L"ReportControllerMissing", 0xFFFFFFFF);
  LOBYTE(v10) = CUser::ShouldReportCachedLogon(v8, MachinePolicy);
  if ( v10 )
  {
    v11 = WlRemindersDisplay(6, 0LL, 0LL, 0);
    if ( v11 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x109u,
          (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
          v11);
      }
    }
  }
  return WlStateMachineSetSignal(0, 0LL);
}
