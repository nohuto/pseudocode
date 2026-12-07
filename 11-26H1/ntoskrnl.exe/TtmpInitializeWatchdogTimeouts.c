/*
 * XREFs of TtmpInitializeWatchdogTimeouts
 * Callers:
 *     TtmpStartCallout
 * Callees:
 *     TtmpGetConfigOverride
 */

char __fastcall TtmpInitializeWatchdogTimeouts(__int64 a1)
{
  __int64 i; // rbx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v3 = 0;
  for ( i = 0LL; i != 6; ++i )
  {
    if ( TtmpGetConfigOverride(a1, *((const WCHAR **)&TtmpDeviceWatchdogTimeouts + 3 * i + 1), &v3) == 1 )
    {
      *((_DWORD *)&TtmpDeviceWatchdogTimeouts + 6 * i + 4) = v3;
    }
  }
  if ( TtmpGetConfigOverride(a1, L"TtmDeviceCalloutCrashEnabled", &v4) == 1 && v4 )
  {
    TtmpDeviceCalloutCrashDumpEnabled = 1;
  }
  return 1;
}
