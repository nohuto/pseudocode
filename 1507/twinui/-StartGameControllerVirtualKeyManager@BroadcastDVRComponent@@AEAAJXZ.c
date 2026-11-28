/*
 * XREFs of ?StartGameControllerVirtualKeyManager@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBB84
 * Callers:
 *     ?StartGameControllerHook@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBBF8 (-StartGameControllerHook@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Start@GameControllerVirtualKeyManager@@UEAAJXZ @ 0x1800BCC00 (-Start@GameControllerVirtualKeyManager@@UEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::StartGameControllerVirtualKeyManager(BroadcastDVRComponent *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(GameControllerVirtualKeyManager *__hidden); // rsi
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 357) )
    return 0LL;
  v2 = *((_QWORD *)this + 46);
  if ( v2 )
  {
    v3 = *(__int64 (__fastcall **)(GameControllerVirtualKeyManager *__hidden))(*(_QWORD *)v2 + 24LL);
    if ( v3 == GameControllerVirtualKeyManager::Start )
      v4 = GameControllerVirtualKeyManager::Start(*((GameControllerVirtualKeyManager **)this + 46));
    else
      v4 = v3(*((GameControllerVirtualKeyManager **)this + 46));
    v5 = v4;
    if ( v4 >= 0 )
    {
      *((_BYTE *)this + 357) = 1;
      return 0LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x7D1,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x7D0,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
