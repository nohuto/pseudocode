/*
 * XREFs of RaDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     RaDeleteDriver
 *     WPP_SF_q
 *     WppCleanupKm
 */

__int64 __fastcall RaDriverUnload(PDRIVER_OBJECT DriverObject)
{
  PVOID DriverObjectExtension; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_24b5fd126b0737de4e117b7643a3f5f0_Traceguids,
      DriverObject,
      *(_QWORD *)&DestinationString.Length,
      DestinationString.Buffer);
  }
  DriverObjectExtension = IoGetDriverObjectExtension(DriverObject, DriverEntry);
  RaDeleteDriver((__int64)DriverObjectExtension);
  if ( _InterlockedExchangeAdd(&InitializeCount, 0xFFFFFFFF) == 1 )
  {
    if ( StorpControl )
    {
      RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\StorportControl");
      IoDeleteSymbolicLink(&DestinationString);
      IoDeleteDevice(StorpControl);
      StorpControl = 0LL;
    }
    if ( IsWppInitialized )
    {
      WppCleanupKm();
      IsWppInitialized = 0;
    }
    if ( SpPerfUnitReadCounterSet )
    {
      PcwUnregister(SpPerfUnitReadCounterSet);
      SpPerfUnitReadCounterSet = 0LL;
    }
    if ( SpPerfUnitWriteCounterSet )
    {
      PcwUnregister(SpPerfUnitWriteCounterSet);
      SpPerfUnitWriteCounterSet = 0LL;
    }
    if ( SpPerfUnitTransferCounterSet )
    {
      PcwUnregister(SpPerfUnitTransferCounterSet);
      SpPerfUnitTransferCounterSet = 0LL;
    }
    if ( SpPerfUnitQueueCounterSet )
    {
      PcwUnregister(SpPerfUnitQueueCounterSet);
      SpPerfUnitQueueCounterSet = 0LL;
    }
  }
  return 0LL;
}
