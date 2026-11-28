/*
 * XREFs of ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x1800BB994
 * Callers:
 *     ?GameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BB878 (-GameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?ResetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJ_N@Z @ 0x1800BBAC8 (-ResetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJ_N@Z.c)
 *     ?NexusPressed@BroadcastDVRComponent@@UEAAJPEAE@Z @ 0x1801FEC20 (-NexusPressed@BroadcastDVRComponent@@UEAAJPEAE@Z.c)
 *     ?SetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJK@Z @ 0x1801FF42C (-SetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJK@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(BroadcastDVRComponent *this, bool *a2)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BroadcastDVRComponent *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  if ( a2 )
  {
    LODWORD(v5) = 1;
    SHRegGetDWORDW(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", (const WCHAR *)L"UseNexusForGameBarEnabled", &v5);
    result = 0LL;
    *a2 = (_DWORD)v5 != 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x831,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
