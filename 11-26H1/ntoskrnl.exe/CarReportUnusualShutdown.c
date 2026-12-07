/*
 * XREFs of CarReportUnusualShutdown
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     CarCleanup
 *     CarEtwCrashEvent
 *     CarInit
 *     CarInitLogging
 *     memset_0
 *     VfUtilCrashEvent
 */

char __fastcall CarReportUnusualShutdown(char a1)
{
  char result; // al
  _BYTE v3[40]; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v4; // [rsp+48h] [rbp-20h]
  __int64 v5; // [rsp+78h] [rbp+10h] BYREF

  CarInit();
  CarInitLogging();
  memset_0(v3, 0, 0x40uLL);
  v5 = 0LL;
  v4 = &v5;
  result = VfUtilCrashEvent((__int64)v3);
  if ( result )
  {
    result = CarEtwCrashEvent((__int64)v3);
  }
  if ( a1 )
  {
    return CarCleanup();
  }
  return result;
}
