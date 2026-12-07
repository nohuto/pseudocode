/*
 * XREFs of ?IsThisSetup@@YAHXZ
 * Callers:
 *     WinMain
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 IsThisSetup(void)
{
  unsigned int v0; // ebx

  v0 = 1;
  if ( dword_1400E1714 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( !dword_1400E1700 && !dword_1400E1710 )
  {
    return 0;
  }
  return v0;
}
