/*
 * XREFs of ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x1803BA338
 * Callers:
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B9430 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1803B9BEC (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

void __fastcall DeviceHierarchy::_TraceConnectCharmDisplayUI(char a1)
{
  __int64 v1; // r8
  _BYTE v2[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ConnectCharm_DisplayUI_Stop,
        0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McTemplateU0q_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ConnectCharm_DisplayUI_EndToEnd_Stop,
          0LL);
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectCharm_DisplayUI_Start,
      0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectCharm_DisplayUI_EndToEnd_Start,
        v1,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v2);
  }
}
