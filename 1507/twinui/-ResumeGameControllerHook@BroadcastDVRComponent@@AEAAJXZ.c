/*
 * XREFs of ?ResumeGameControllerHook@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBC3C
 * Callers:
 *     _lambda_21fc13c291539fc948445870aa02c7b5_::operator() @ 0x18000F5A0 (_lambda_21fc13c291539fc948445870aa02c7b5_--operator().c)
 *     ?RegisterNexusKey@BroadcastDVRComponent@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800BBC64 (-RegisterNexusKey@BroadcastDVRComponent@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartGameControllerHook@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBBF8 (-StartGameControllerHook@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z @ 0x1800BBFC8 (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::ResumeGameControllerHook(BroadcastDVRComponent *this)
{
  int started; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !BroadcastDVRComponent::IsGameDVREnabled(this, 0) )
    return 0LL;
  started = BroadcastDVRComponent::StartGameControllerHook(this);
  v4 = started;
  if ( started >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x7BC,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)started);
  return v4;
}
