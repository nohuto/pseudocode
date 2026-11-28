/*
 * XREFs of ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1805114B0
 * Callers:
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x18050E02C (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18050E2D0 (-OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18050E36C (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x18050E60C (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x180510480 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x180510D48 (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x180511900 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 */

__int64 __fastcall CTransportControlsManager::_GetCapabilities(
        CTransportControlsManager *this,
        enum MediaPlaybackCapabilities *a2)
{
  __int64 v2; // rdi
  int v4; // ebx
  _BYTE v6[4]; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+24h] [rbp-44h]

  v2 = *((_QWORD *)this + 6);
  if ( !v2 )
  {
    v4 = -2147467261;
    goto LABEL_11;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v2 + 24LL))(v2, v6);
  if ( v4 >= 0 )
  {
    if ( (v6[0] & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
          v7);
      }
      *(_DWORD *)a2 = v7;
    }
    else
    {
      v4 = -2147467259;
    }
LABEL_11:
    if ( v4 >= 0 )
      return (unsigned int)v4;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids, v4);
  }
  return (unsigned int)v4;
}
