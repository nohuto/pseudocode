/*
 * XREFs of IoFindDeviceThatFailedIrp
 * Callers:
 *     PnpDeviceCompletionRoutine
 *     PnpDiagnosticCompletionRoutine
 *     PopDiagTraceIrpFinish
 *     PopDiagTraceIrpFinishTelemetry
 *     PopSystemIrpCompletion
 * Callees:
 *     <none>
 */

__int64 __fastcall IoFindDeviceThatFailedIrp(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v2; // rcx
  unsigned int i; // edx

  if ( *(int *)(a1 + 48) < 0 )
  {
    v1 = *(char *)(a1 + 66);
    v2 = a1 + 72LL * (v1 - 1) + 208;
    for ( i = 0; i < v1; ++i )
    {
      if ( (*(_BYTE *)(v2 + 3) & 2) != 0 )
      {
        return *(_QWORD *)(v2 + 40);
      }
      v2 -= 72LL;
    }
  }
  return 0LL;
}
