/*
 * XREFs of WfpAleInitializeTokenTable @ 0x14017CF24
 * Callers:
 *     WfpAleInitializeIo @ 0x14013A0F0 (WfpAleInitializeIo.c)
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 WfpAleInitializeTokenTable()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx
  __int64 v3; // rax

  v0 = 0LL;
  if ( !_InterlockedExchange(&tokenTableInitialized, 1) )
  {
    v1 = NetioInitializeWorkQueue(&tokenCleanupWorkQueue, WfpAleTokenCleanupWorkQueueRoutine, 0LL, TcpipDeviceObject);
    if ( v1 )
    {
      v3 = WfpReportSysErrorAsNtStatus(v2, (int)"WfpAleInitializeSecurityTracking", v1);
      v0 = v3;
      if ( v3 )
      {
        _InterlockedExchange(&tokenTableInitialized, 0);
        WfpReportError(v3, "WfpAleInitializeTokenTable");
      }
    }
  }
  return v0;
}
