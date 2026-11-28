/*
 * XREFs of ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x14000D7B8
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007C760 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x1400586A0 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 */

_BOOL8 __fastcall CMachine::IsSiHostIntegrationEnabled(CMachine *this)
{
  unsigned int v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+44h] [rbp+Ch]

  v3 = HIDWORD(this);
  v2 = 0;
  CMachine::RegQueryDWORD(
    this,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"EnableSiHostIntegration",
    0,
    &v2);
  return v2 && (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent();
}
