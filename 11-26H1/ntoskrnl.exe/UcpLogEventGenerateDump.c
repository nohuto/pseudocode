/*
 * XREFs of UcpLogEventGenerateDump
 * Callers:
 *     UcOnUnexpectedCodePath
 *     UcpApcNormalRoutine
 * Callees:
 *     DbgkWerCaptureLiveKernelDump
 *     UcpLogUnexpectedCodePathEvent
 *     UcpRetrieveCurrentConfigSettings
 */

void __fastcall UcpLogEventGenerateDump(unsigned int *a1, __int64 a2)
{
  char v2; // al
  char v3; // di
  char v6; // [rsp+50h] [rbp-18h] BYREF
  _BYTE v7[15]; // [rsp+51h] [rbp-17h] BYREF

  v2 = 0;
  v3 = 0;
  v6 = 0;
  v7[0] = 0;
  if ( a1 && UcIsWNFInfraInitialized )
  {
    UcpRetrieveCurrentConfigSettings(a1, &v6, v7);
    v2 = v6;
    v3 = v7[0];
  }
  if ( UcIsTraceLoggingInitialized == 1 && !v2 )
  {
    UcpLogUnexpectedCodePathEvent((__int64)a1, *(unsigned int *)(a2 + 16));
    *(_DWORD *)(a2 + 16) = 0;
  }
  if ( UcIsSystemReadyForLiveDump == 1 && v3 == 1 && !KeGetCurrentIrql() )
  {
    DbgkWerCaptureLiveKernelDump(L"UnexpectedCP", 514, *a1, a1[1], a1[2], 0LL, 0LL, 0LL, 0);
  }
}
