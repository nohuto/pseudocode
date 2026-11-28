/*
 * XREFs of ?RegisterNexusKey@BroadcastDVRComponent@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800BBC64
 * Callers:
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800F7810 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResumeGameControllerHook@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBC3C (-ResumeGameControllerHook@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?RegisterHook@GameControllerVirtualKeyManager@@UEAAJPEAUIGameControllerVirtualKeyHook@@PEA_K@Z @ 0x1800BCA40 (-RegisterHook@GameControllerVirtualKeyManager@@UEAAJPEAUIGameControllerVirtualKeyHook@@PEA_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::RegisterNexusKey(BroadcastDVRComponent *this, struct IServiceProvider *a2)
{
  char *v4; // r14
  int v5; // eax
  unsigned int v6; // ebx
  struct IGameControllerVirtualKeyHook *v7; // rbx
  GameControllerVirtualKeyManager *v8; // rsi
  __int64 (__fastcall *v9)(GameControllerVirtualKeyManager *__hidden, struct IGameControllerVirtualKeyHook *, unsigned __int64 *); // rbp
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v6 = -2147024809;
    v12 = 1916LL;
    v13 = 2147942487LL;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)v13);
    return v6;
  }
  v4 = (char *)this + 368;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 46);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_7e197f8c_c6e8_4b59_8b5a_0b9a54b39a4e,
         &GUID_7e197f8c_c6e8_4b59_8b5a_0b9a54b39a4e,
         v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 1918LL;
LABEL_16:
    v13 = (unsigned int)v5;
    goto LABEL_17;
  }
  if ( this )
    v7 = (BroadcastDVRComponent *)((char *)this + 112);
  else
    v7 = 0LL;
  v8 = *(GameControllerVirtualKeyManager **)v4;
  v9 = *(__int64 (__fastcall **)(GameControllerVirtualKeyManager *__hidden, struct IGameControllerVirtualKeyHook *, unsigned __int64 *))(**(_QWORD **)v4 + 32LL);
  if ( v9 == GameControllerVirtualKeyManager::RegisterHook )
    v10 = GameControllerVirtualKeyManager::RegisterHook(v8, v7, (unsigned __int64 *)this + 22);
  else
    v10 = v9(v8, v7, (unsigned __int64 *)this + 22);
  v6 = v10;
  if ( v10 < 0 )
  {
    v13 = (unsigned int)v10;
    v12 = 1919LL;
    goto LABEL_17;
  }
  v5 = BroadcastDVRComponent::ResumeGameControllerHook(this);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 1922LL;
    goto LABEL_16;
  }
  return v6;
}
