/*
 * XREFs of ?StartGameControllerHook@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBBF8
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003B180 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N@Z @ 0x18003CC90 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N@Z.c)
 *     ?ResumeGameControllerHook@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBC3C (-ResumeGameControllerHook@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z @ 0x1800BBFC8 (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJ_N@Z @ 0x1800BBAC8 (-ResetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJ_N@Z.c)
 *     ?StartGameControllerVirtualKeyManager@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBB84 (-StartGameControllerVirtualKeyManager@BroadcastDVRComponent@@AEAAJXZ.c)
 */

__int64 __fastcall BroadcastDVRComponent::StartGameControllerHook(BroadcastDVRComponent *this)
{
  int started; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  started = BroadcastDVRComponent::ResetGameControllerSystemInfo(this, 0);
  v3 = started;
  if ( started < 0 )
  {
    v5 = 1992LL;
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)started);
    return v3;
  }
  started = BroadcastDVRComponent::StartGameControllerVirtualKeyManager(this);
  v3 = started;
  if ( started < 0 )
  {
    v5 = 1993LL;
    goto LABEL_6;
  }
  return v3;
}
