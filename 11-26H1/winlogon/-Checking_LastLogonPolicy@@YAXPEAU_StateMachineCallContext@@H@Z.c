/*
 * XREFs of ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x14003FA78
 * Callers:
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003FA20 (-WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140079C30 (-WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x140013410 (SignalManagerSetSignal.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?IsCachedLogon@CUser@@QEAAHXZ @ 0x14008DA80 (-IsCachedLogon@CUser@@QEAAHXZ.c)
 */

void __fastcall Checking_LastLogonPolicy(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v2; // r8
  _DWORD *v3; // rbx
  CUser *v4; // rdi

  v2 = *((_QWORD *)a1 + 1);
  v3 = (_DWORD *)(*(_QWORD *)(v2 + 8) + 88LL);
  v4 = *(CUser **)((a2 != 0 ? 8 : 0) + v2 + 32);
  if ( *v3 == -1 )
    CMachine::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisplayLastLogonInfo",
      0,
      (BYTE *)(*(_QWORD *)(v2 + 8) + 88LL));
  if ( *v3 == 1 )
  {
    if ( !(unsigned int)CUser::IsCachedLogon(v4) )
    {
      WlStateMachineSetSignal(0LL, 0LL);
      return;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    }
  }
  if ( qword_1400E1430 )
    SignalManagerSetSignal(
      *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
      1u,
      *(_QWORD *)(*(_QWORD *)(qword_1400E1430 + 32) + 8LL),
      0LL);
}
