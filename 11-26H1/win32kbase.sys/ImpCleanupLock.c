/*
 * XREFs of ImpCleanupLock
 * Callers:
 *     ImpCleanupWork
 *     ImpInitializeWork
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ImpCleanupLock(PERESOURCE *a1, __int64 a2)
{
  NTSTATUS v3; // edi

  if ( !*a1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, a2);
  }
  v3 = ExDeleteResourceLite(*a1);
  if ( v3 >= 0 )
  {
    ExFreePoolWithTag(*a1, 0);
    *a1 = 0LL;
  }
  return (unsigned int)v3;
}
