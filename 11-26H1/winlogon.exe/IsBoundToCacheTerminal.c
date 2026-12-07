/*
 * XREFs of ?IsBoundToCacheTerminal@@YA_NXZ
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z
 * Callees:
 *     ??$WinStationIsBoundToCacheTerminal@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     IsWinStationIsBoundToCacheTerminalPresent
 *     WPP_SF_
 */

char IsBoundToCacheTerminal(void)
{
  int v0; // eax
  char v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  LOBYTE(v0) = IsWinStationIsBoundToCacheTerminalPresent();
  if ( v0 )
  {
    v3 = WinStationIsBoundToCacheTerminal((__int64)&v2);
    if ( v3 )
    {
      WinlogonProvider::WinStationIsBoundToCacheTerminal<unsigned long &>(&v3);
    }
    else if ( v2 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x93u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
      }
      return 1;
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x94u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
  }
  return 0;
}
