/*
 * XREFs of ?ndisVerifierInitialization@@YAEXZ
 * Callers:
 *     DriverEntry
 *     ndisQueryStatisticsOids
 * Callees:
 *     <none>
 */

unsigned __int8 ndisVerifierInitialization(void)
{
  if ( (int)DifRegisterClassDriverPlugin(21LL, (__int64)&off_1400FA0C0, 400LL, 0LL) < 0 )
  {
    return 0;
  }
  ndisVerifierWdmDispatch = (struct _VF_WDM_DISPATCH_TABLE *)VfQueryDispatchTable(0LL, 80LL);
  if ( !ndisVerifierWdmDispatch )
  {
    return 0;
  }
  ndisVerifierNdisDispatch = (struct _VF_NDIS_DISPATCH_TABLE *)VfQueryDispatchTable(2LL, 168LL);
  if ( !ndisVerifierNdisDispatch )
  {
    return 0;
  }
  ndisVerifierLevel = 0x200000;
  if ( (ndisFlags & 4) != 0 )
  {
    ndisVerifierLevel = 2097156;
  }
  qword_140124528 = (__int64)&ndisMiniportTrackAllocList;
  ndisMiniportTrackAllocList.Flink = &ndisMiniportTrackAllocList;
  qword_140124518 = (__int64)&ndisDriverTrackAllocList;
  ndisDriverTrackAllocList.Flink = &ndisDriverTrackAllocList;
  KeInitializeSpinLock(&ndisTrackMemLock);
  return 1;
}
