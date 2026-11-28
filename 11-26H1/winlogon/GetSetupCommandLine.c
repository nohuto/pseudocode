/*
 * XREFs of GetSetupCommandLine @ 0x1400A68A8
 * Callers:
 *     ?IsSetupAvailable@@YAHXZ @ 0x1400A6AAC (-IsSetupAvailable@@YAHXZ.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400A6C6C (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     CloseRegKey @ 0x1400A66E0 (CloseRegKey.c)
 *     OpenSetupKey @ 0x1400A6BF4 (OpenSetupKey.c)
 */

__int64 __fastcall GetSetupCommandLine(LPCWSTR lpValueName, LPBYTE lpData, DWORD a3, DWORD *a4)
{
  unsigned __int32 v8; // edi
  DWORD v9; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  DWORD Type; // [rsp+60h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+18h] BYREF

  hKey = 0LL;
  Type = 0;
  if ( !lpValueName )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  cbData = 2 * a3;
  v8 = OpenSetupKey(0x20019u, &hKey);
  if ( !v8 )
  {
    v8 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( !v8 )
    {
      v9 = cbData >> 1;
      if ( Type != 1 )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      if ( !v9 || v9 > a3 )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      if ( *(_WORD *)&lpData[2 * v9 - 2] )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      if ( a4 )
        *a4 = v9;
    }
    CloseRegKey(hKey);
  }
  return v8;
}
