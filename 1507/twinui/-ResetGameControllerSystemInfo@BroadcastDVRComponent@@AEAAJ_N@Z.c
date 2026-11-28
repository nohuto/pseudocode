/*
 * XREFs of ?ResetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJ_N@Z @ 0x1800BBAC8
 * Callers:
 *     _lambda_21fc13c291539fc948445870aa02c7b5_::operator() @ 0x18000F5A0 (_lambda_21fc13c291539fc948445870aa02c7b5_--operator().c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003B180 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N@Z @ 0x18003CC90 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N@Z.c)
 *     ?StartGameControllerHook@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBBF8 (-StartGameControllerHook@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z @ 0x1800BBFC8 (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_a83ea931e02fee9dd16120fa7b5975a7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801FF160 (-Run@-$CTaskWrapper@V_lambda_a83ea931e02fee9dd16120fa7b5975a7_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x1800BB994 (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall BroadcastDVRComponent::ResetGameControllerSystemInfo(BroadcastDVRComponent *this, char a2)
{
  bool v3; // bl
  DWORD CurrentProcessId; // eax
  NTSTATUS v5; // ebx
  int IsExclusiveNexusEnabledInRegistry; // eax
  int v8; // ebx
  bool v9; // [rsp+30h] [rbp-28h] BYREF
  DWORD Buffer; // [rsp+38h] [rbp-20h] BYREF
  int v11; // [rsp+3Ch] [rbp-1Ch]
  BOOL v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Buffer = 0;
  v11 = 0;
  v12 = 0;
  v9 = 0;
  if ( a2 )
  {
    v3 = 0;
  }
  else
  {
    IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(this, &v9);
    if ( IsExclusiveNexusEnabledInRegistry < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x806,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)IsExclusiveNexusEnabledInRegistry);
    v3 = v9;
  }
  CurrentProcessId = GetCurrentProcessId();
  v11 = 0;
  Buffer = CurrentProcessId;
  v12 = !v3;
  v5 = RtlPublishWnfStateData(WNF_SHEL_GAMECONTROLLER_SYSTEM_INFO, 0LL, &Buffer, 0xCu, 0LL);
  if ( v5 < 0 )
  {
    v8 = v5 | 0x10000000;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x80F,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  else
  {
    *((_DWORD *)this + 88) = 0;
    return 0LL;
  }
}
