/*
 * XREFs of ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003F670
 * Callers:
 *     <none>
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x140013410 (SignalManagerSetSignal.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?IsCachedLogon@CUser@@QEAAHXZ @ 0x14008DA80 (-IsCachedLogon@CUser@@QEAAHXZ.c)
 */

void __fastcall WLGeneric_Unlock_Checking_LastLogonPolicy_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rax
  CUser *v3; // rdi
  _DWORD *v4; // rbx
  __int64 v5; // r9

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 134LL, &WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  v3 = *(CUser **)(v2 + 32);
  v4 = (_DWORD *)(*(_QWORD *)(v2 + 8) + 88LL);
  if ( *v4 == -1 )
    CMachine::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisplayLastLogonInfo",
      0,
      (BYTE *)(*(_QWORD *)(v2 + 8) + 88LL));
  if ( *v4 == 1 )
  {
    if ( !(unsigned int)CUser::IsCachedLogon(v3) )
    {
      WlStateMachineSetSignal(0LL, 0LL);
      return;
    }
    if ( (CMachine **)v5 != &WPP_GLOBAL_Control && (*(_DWORD *)(v5 + 28) & 0x1000) != 0 && *(_BYTE *)(v5 + 25) >= 4u )
      WPP_SF_(*(_QWORD *)(v5 + 16), 96LL, &WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  if ( qword_1400E1430 )
    SignalManagerSetSignal(
      *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
      1u,
      *(_QWORD *)(*(_QWORD *)(qword_1400E1430 + 32) + 8LL),
      0LL);
}
