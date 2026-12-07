/*
 * XREFs of WfpAleBfeStateChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleBfeWatchDogShutdown
 *     WfpAleEngineConnect
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall WfpAleBfeStateChangeCallback(__int64 a1, int a2)
{
  int v2; // edx
  __int64 v3; // rbx
  NTSTATUS v4; // eax
  __int64 v5; // rcx

  v2 = a2 - 2;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      WfpAleBfeWatchDogShutdown();
      WfpAleEngineConnect();
    }
  }
  else
  {
    v3 = 0LL;
    if ( _InterlockedExchange((volatile __int32 *)&engineData, 0) == 2 )
    {
      v4 = FwpmEngineClose0(*((HANDLE *)&engineData + 1));
      if ( v4 )
      {
        v3 = WfpReportSysErrorAsNtStatus(v5, "FwpmEngineOpen0", v4);
      }
    }
    engineData = 0LL;
    if ( v3 )
    {
      WfpReportError(v3, "WfpAleEngineDisconnect");
    }
  }
}
