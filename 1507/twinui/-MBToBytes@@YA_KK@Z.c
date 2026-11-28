/*
 * XREFs of ?MBToBytes@@YA_KK@Z @ 0x1804524B4
 * Callers:
 *     ?OnListenedEvent@CLauncherSettingsUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804524D0 (-OnListenedEvent@CLauncherSettingsUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452CD4 (-_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MBToBytes(int a1)
{
  unsigned __int64 result; // rax

  result = 0LL;
  if ( a1 )
    return (unsigned int)(a1 << 20);
  return result;
}
