/*
 * XREFs of ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400174CC
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068410 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069040 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400698C0 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012930 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1400175E0 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

__int64 __fastcall CSession::GetLockScreenDesktop(__int64 a1, struct _WLSM_GLOBAL_CONTEXT *a2)
{
  BOOL v2; // edi
  CMachine *v3; // rcx
  BOOL v4; // ebx
  CreativeFramework::Policy *v5; // rcx
  bool IsContentDeliveryPolicyEnforced; // si
  CMachine *v7; // rcx
  CMachine *v8; // rcx
  __int64 v9; // rdx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF

  v11 = a1;
  v2 = IsSASRequired(a2);
  LODWORD(v11) = 0;
  CMachine::RegQueryDWORD(
    v3,
    (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
    (const WCHAR *)L"DisableLockScreenAppNotifications",
    0,
    (BYTE *)&v11);
  v4 = v11 != 0;
  IsContentDeliveryPolicyEnforced = CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v5);
  v12 = 0;
  CMachine::RegQueryDWORD(
    v7,
    (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\LostMode",
    (const WCHAR *)L"EnableLostMode",
    0,
    (BYTE *)&v12);
  if ( v12 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      return 0LL;
    }
    v9 = 88LL;
LABEL_13:
    WPP_SF_(*((_QWORD *)v8 + 2), v9, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
    return 0LL;
  }
  if ( IsContentDeliveryPolicyEnforced && v2 && v4 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      return 0LL;
    }
    v9 = 89LL;
    goto LABEL_13;
  }
  return 2LL;
}
