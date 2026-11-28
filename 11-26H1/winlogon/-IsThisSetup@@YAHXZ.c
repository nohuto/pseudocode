/*
 * XREFs of ?IsThisSetup@@YAHXZ @ 0x1400A6BB8
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 IsThisSetup(void)
{
  unsigned int v0; // ebx

  v0 = 1;
  if ( dword_1400E1714 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( !dword_1400E1700 && !dword_1400E1710 )
    return 0;
  return v0;
}
