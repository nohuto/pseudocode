/*
 * XREFs of RIMCmActiveContactsEnd
 * Callers:
 *     rimAbIsPointerSuppressedByOtherDeviceContacts
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimDoProcessAnyPointerDeviceInput
 *     rimEndAllActiveContactsWorker
 *     RIMInsertSimulatedKeepAliveStateForActiveContacts
 *     rimIsWakeablePointerFrame
 *     RIMSuppressAllActiveContacts
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMCmActiveContactsEnd(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx

  if ( !*(_DWORD *)(a2 + 1016) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 470);
  }
  v4 = a2 + 1008;
  if ( !*(_QWORD *)v4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 64);
  }
  if ( !*(_DWORD *)(v4 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
  }
  *(_QWORD *)a1 = v4;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(v4 + 8);
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)v4 + 16LL * *(unsigned int *)(v4 + 8);
  return a1;
}
