/*
 * XREFs of HalpCheckAndReportGhes
 * Callers:
 *     HalHandleNMI
 *     HalpGenericPolledWorkerRoutine
 *     HalpInitializeGenericErrorSource
 *     HalpPeiInterruptHandler
 * Callees:
 *     HalpReadGenericErrorInfo
 *     HalpSignalRAS
 *     WheaReportHwError
 */

char __fastcall HalpCheckAndReportGhes(__int64 a1)
{
  char v2; // di

  v2 = 0;
  if ( (int)HalpReadGenericErrorInfo(a1) >= 0 )
  {
    PshedRetrieveErrorInfo(*(_QWORD *)(a1 + 24), a1 + 88);
    if ( *(_DWORD *)(a1 + 96) == 12 )
    {
      HalpSignalRAS(a1);
    }
    WheaReportHwError(*(PWHEA_ERROR_PACKET *)(a1 + 24));
    return 1;
  }
  return v2;
}
