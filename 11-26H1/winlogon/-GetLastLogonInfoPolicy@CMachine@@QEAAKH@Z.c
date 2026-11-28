/*
 * XREFs of ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x14000D778
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047310 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400750D0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 */

__int64 __fastcall CMachine::GetLastLogonInfoPolicy(CMachine *this, int a2)
{
  unsigned int *v2; // rbx

  v2 = (unsigned int *)((char *)this + 88);
  if ( *((_DWORD *)this + 22) == -1 || !a2 )
    CMachine::RegQueryDWORD(
      this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisplayLastLogonInfo",
      0,
      (unsigned int *)this + 22);
  return *v2;
}
