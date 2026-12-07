/*
 * XREFs of ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     IsUMgrLaunchShellInfrastructureHostPresent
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
    (BYTE *)&v2);
  return v2 && IsUMgrLaunchShellInfrastructureHostPresent();
}
