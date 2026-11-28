/*
 * XREFs of ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ @ 0x140067484
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069040 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090F20 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400449E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ @ 0x1400679C8 (-IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CloudPCHelpers::GetCloudPCMode(CloudPCHelpers *a1)
{
  int PolicyInt; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( CloudPCHelpers::IsPhysicalDeviceAccessConfigured(a1) )
    return 0LL;
  v4 = 0;
  PolicyInt = PolicyManager_GetPolicyInt(L"CloudDesktop", L"BootToCloudMode", &v4);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
      (const char *)(unsigned int)PolicyInt);
  return v4;
}
