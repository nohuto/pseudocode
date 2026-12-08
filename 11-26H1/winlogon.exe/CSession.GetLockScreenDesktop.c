/*
 * XREFs of ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     WPP_SF_
 */

__int64 __fastcall CSession::GetLockScreenDesktop(__int64 a1, struct _WLSM_GLOBAL_CONTEXT *a2)
{
  BOOL v2; // edi
  CMachine *v3; // rcx
  BOOL v4; // ebx
  CreativeFramework::Policy *v5; // rcx
  bool IsContentDeliveryPolicyEnforced; // si
  CMachine *v7; // rcx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF

  v11 = a1;
  v2 = IsSASRequired(a2);
  LODWORD(v11) = 0;
  CMachine::RegQueryDWORD(
    v3,
    L"Software\\Policies\\Microsoft\\Windows\\System",
    L"DisableLockScreenAppNotifications",
    0,
    (BYTE *)&v11);
  v4 = v11 != 0;
  IsContentDeliveryPolicyEnforced = CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v5);
  v12 = 0;
  CMachine::RegQueryDWORD(
    v7,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\LostMode",
    L"EnableLostMode",
    0,
    (BYTE *)&v12);
  if ( v12 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      return 0LL;
    }
    v9 = 88;
LABEL_13:
    WPP_SF_(v8->Logger, v9, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
    return 0LL;
  }
  if ( IsContentDeliveryPolicyEnforced && v2 && v4 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      return 0LL;
    }
    v9 = 89;
    goto LABEL_13;
  }
  return 2LL;
}
