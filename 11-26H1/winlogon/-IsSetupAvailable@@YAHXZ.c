/*
 * XREFs of ?IsSetupAvailable@@YAHXZ @ 0x1400A6AAC
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     GetSetupCommandLine @ 0x1400A68A8 (GetSetupCommandLine.c)
 */

__int64 IsSetupAvailable(void)
{
  unsigned int v0; // ebx
  const WCHAR *v1; // rcx
  const wchar_t *v2; // rax
  BYTE Data[528]; // [rsp+20h] [rbp-228h] BYREF

  v0 = 1;
  if ( dword_1400E1714 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  v1 = L"Cmdline";
  if ( !dword_1400E1700 )
  {
    v2 = L"RespecializeCmdLine";
    if ( !dword_1400E1710 )
      v2 = (const wchar_t *)L"Cmdline";
    v1 = (const WCHAR *)v2;
  }
  *(_WORD *)Data = 0;
  if ( (unsigned int)GetSetupCommandLine(v1, Data, 0x104u, 0LL) || !*(_WORD *)Data )
    return 0;
  return v0;
}
