/*
 * XREFs of PpmParkReportMask
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     _guard_dispatch_icall_no_overrides
 *     HvlParkedVirtualProcessors
 *     KeCpuSetReportParkedProcessors
 *     MmReportParkedProcessors
 */

void PpmParkReportMask()
{
  unsigned __int16 Count; // r8
  unsigned __int16 v1; // r9
  $B38C3B1372D6E954799962D5DD404846 *v2; // r10
  unsigned __int16 i; // dx

  if ( PpmIsParkingEnabled )
  {
    Count = PpmPerfReportedCoreParkingMask.Count;
    if ( PpmPerfCoreParkingMask.Count >= PpmPerfReportedCoreParkingMask.Count )
    {
      v1 = PpmPerfReportedCoreParkingMask.Count;
      v2 = &PpmPerfCoreParkingMask.8;
      Count = PpmPerfCoreParkingMask.Count;
    }
    else
    {
      v1 = PpmPerfCoreParkingMask.Count;
      v2 = &PpmPerfReportedCoreParkingMask.8;
    }
    for ( i = 0; i < v1; ++i )
    {
      if ( PpmPerfCoreParkingMask.Bitmap[i] != PpmPerfReportedCoreParkingMask.Bitmap[i] )
      {
LABEL_11:
        RtlpCopyAffinityEx(
          &PpmPerfReportedCoreParkingMask,
          PpmPerfReportedCoreParkingMask.Size,
          &PpmPerfCoreParkingMask);
        if ( KeGetCurrentPrcb()->PowerState.Hypervisor >= ProcHypervisorPower )
        {
          HvlParkedVirtualProcessors();
        }
        if ( PpmParkMaskHandler )
        {
          guard_dispatch_icall_no_overrides(PpmCheckTime, &PpmPerfCoreParkingMask);
        }
        KeCpuSetReportParkedProcessors(&PpmPerfCoreParkingMask.Count);
        MmReportParkedProcessors();
        return;
      }
    }
    while ( i < Count )
    {
      if ( v2->Bitmap[i] )
      {
        goto LABEL_11;
      }
      ++i;
    }
  }
}
