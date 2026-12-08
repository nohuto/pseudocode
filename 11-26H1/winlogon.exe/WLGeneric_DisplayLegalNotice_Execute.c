/*
 * XREFs of ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_DisplayLegalNotice_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // r9d
  CMachine *v3; // rcx
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  unsigned __int16 v5; // dx
  unsigned int v6; // ecx
  __int64 result; // rax
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  v8 = 0;
  v3 = (CMachine *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x44u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
    v2 = v8;
  }
  CMachine::RegQueryDWORD(
    v3,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ForceAutoLockOnLogon",
    v2,
    (BYTE *)&v8);
  if ( v8 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      goto LABEL_11;
    }
    v5 = 69;
LABEL_10:
    WPP_SF_(v4->Logger, v5, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
LABEL_11:
    v6 = 0;
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 412LL) = 1;
    return WlStateMachineSetSignal(v6, 0LL);
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 260LL) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      goto LABEL_11;
    }
    v5 = 70;
    goto LABEL_10;
  }
  if ( (unsigned int)DisplayLegalNotices((struct _WLSM_GLOBAL_CONTEXT *)v1) )
  {
    v6 = 1;
    return WlStateMachineSetSignal(v6, 0LL);
  }
  result = 13LL;
  if ( qword_1400E1430 )
  {
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
             0,
             **(_QWORD **)(qword_1400E1430 + 32),
             0LL);
  }
  return result;
}
