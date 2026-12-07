/*
 * XREFs of EtwSetInformation
 * Callers:
 *     BapdRecordFirmwareBootStats
 *     BapdRegisterEtwProvider
 *     BapdWriteEtwEvents
 *     HvlpEtwRegister
 *     PopDiagInitialize
 *     PsDispatchIumService
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 * Callees:
 *     EtwpSetProviderTraitsKm
 *     EtwpTrackProviderBinaryKm
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall EtwSetInformation(
        REGHANDLE RegHandle,
        EVENT_INFO_CLASS InformationClass,
        PVOID EventInformation,
        ULONG InformationLength)
{
  if ( !RegHandle )
  {
    return STATUS_INVALID_HANDLE;
  }
  if ( InformationClass )
  {
    if ( InformationClass == EventProviderSetTraits )
    {
      if ( EventInformation && InformationLength - 3 <= 0x7FFC )
      {
        return EtwpSetProviderTraitsKm(RegHandle, EventInformation, InformationLength);
      }
      return STATUS_INVALID_PARAMETER;
    }
    if ( InformationClass == EventProviderUseDescriptorType )
    {
      if ( !EventInformation || InformationLength != 1 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( *(_BYTE *)EventInformation == 1 )
      {
        _InterlockedOr16((volatile signed __int16 *)(RegHandle + 98), 0x100u);
      }
      else
      {
        if ( *(_BYTE *)EventInformation )
        {
          return STATUS_INVALID_PARAMETER;
        }
        _InterlockedAnd16((volatile signed __int16 *)(RegHandle + 98), 0xFEFFu);
      }
      return 0;
    }
    if ( InformationClass != EventProviderSetReserved2 )
    {
      return STATUS_INVALID_DEVICE_REQUEST;
    }
  }
  if ( !(InformationLength | (unsigned __int64)EventInformation) )
  {
    return EtwpTrackProviderBinaryKm(
             RegHandle,
             *(__int64 *)&InformationClass,
             InformationClass == EventProviderSetReserved2);
  }
  return STATUS_INVALID_PARAMETER;
}
