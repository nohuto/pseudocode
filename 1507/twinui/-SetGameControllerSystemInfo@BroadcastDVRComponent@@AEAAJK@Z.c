/*
 * XREFs of ?SetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJK@Z @ 0x1801FF42C
 * Callers:
 *     ?UpdateGameControllerInfoTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800BC164 (-UpdateGameControllerInfoTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x1800BB994 (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall BroadcastDVRComponent::SetGameControllerSystemInfo(BroadcastDVRComponent *this, int a2)
{
  int IsExclusiveNexusEnabledInRegistry; // eax
  unsigned int v4; // edi
  NTSTATUS v6; // ebx
  int v7; // ebx
  bool v8; // [rsp+30h] [rbp-28h] BYREF
  DWORD Buffer; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+3Ch] [rbp-1Ch]
  BOOL v11; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = 0;
  IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(this, &v8);
  v4 = IsExclusiveNexusEnabledInRegistry;
  if ( IsExclusiveNexusEnabledInRegistry < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7E6,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)IsExclusiveNexusEnabledInRegistry);
    return v4;
  }
  Buffer = 0;
  v10 = 0;
  v11 = 0;
  Buffer = GetCurrentProcessId();
  v10 = a2;
  v11 = !v8;
  v6 = RtlPublishWnfStateData(WNF_SHEL_GAMECONTROLLER_SYSTEM_INFO, 0LL, &Buffer, 0xCu, 0LL);
  if ( v6 >= 0 )
    return v4;
  v7 = v6 | 0x10000000;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x7F3,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
