/*
 * XREFs of ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z
 * Callers:
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?IsCachedLogon@CUser@@QEAAHXZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 */

void __fastcall Checking_LastLogonPolicy(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v2; // r8
  _DWORD *v3; // rbx
  CUser *v4; // rdi
  int v5; // eax

  v2 = *((_QWORD *)a1 + 1);
  v3 = (_DWORD *)(*(_QWORD *)(v2 + 8) + 88LL);
  v4 = *(CUser **)((a2 != 0 ? 8 : 0) + v2 + 32);
  if ( *v3 == -1 )
  {
    CMachine::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisplayLastLogonInfo",
      0,
      (BYTE *)(*(_QWORD *)(v2 + 8) + 88LL));
  }
  if ( *v3 == 1 )
  {
    LOBYTE(v5) = CUser::IsCachedLogon(v4);
    if ( !v5 )
    {
      WlStateMachineSetSignal(0, 0LL);
      return;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x60u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    }
  }
  if ( qword_1400E1430 )
  {
    SignalManagerSetSignal(
      *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
      1u,
      *(_QWORD *)(*(_QWORD *)(qword_1400E1430 + 32) + 8LL),
      0LL);
  }
}
