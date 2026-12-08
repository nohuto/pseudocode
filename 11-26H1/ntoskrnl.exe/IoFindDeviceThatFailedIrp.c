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

__int64 __fastcall IoFindDeviceThatFailedIrp(IRP *a1)
{
  unsigned int StackCount; // r8d
  PVOID *v2; // rcx
  unsigned int i; // edx

  if ( a1->IoStatus.Status < 0 )
  {
    StackCount = a1->StackCount;
    v2 = &a1->Tail.Overlay.DriverContext[9 * StackCount + 2];
    for ( i = 0; i < StackCount; ++i )
    {
      if ( (*((_BYTE *)v2 + 3) & 2) != 0 )
      {
        return (__int64)v2[5];
      }
      v2 -= 9;
    }
  }
  return 0LL;
}
