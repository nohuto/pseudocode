/*
 * XREFs of RaidAdapterPoFxIdleComponentFromMiniport
 * Callers:
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterRequestDirectComplete
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidCompleteMiniportRequestCallback
 *     RaidpAdapterDpcRoutine
 *     RaidpAdapterRedirectDpcRoutine
 *     RaidPnPPassToMiniPort
 *     RaidStartIoPacket
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorGetNVMePollingInformation
 *     StorPortExtendedFunction
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrbComplete
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidAdapterPoFxIdleComponentFromMiniport(__int64 a1, ULONG a2)
{
  int v3; // edx

  PoFxIdleComponent(**(POHANDLE **)(a1 + 5024), a2, 0);
  v3 = *(_DWORD *)(*(_QWORD *)(a1 + 5024) + 20LL);
  _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 5024) + 80LL));
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 5024) + 96LL));
  return (v3 & 1) != 0 ? 0xC100000C : 0;
}
