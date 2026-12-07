/*
 * XREFs of EtwEventSetInformation
 * Callers:
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 * Callees:
 *     EtwpSetProviderTraits
 *     EtwpTrackProviderBinary
 *     EtwpUseDescriptorType
 */

ULONG EtwEventSetInformation(
        REGHANDLE RegHandle,
        EVENT_INFO_CLASS InformationClass,
        PVOID EventInformation,
        ULONG InformationLength)
{
  if ( InformationClass )
  {
    if ( InformationClass == EventProviderSetTraits )
    {
      if ( !EventInformation || InformationLength - 3 > 0xFFFC )
      {
        return 87;
      }
      return EtwpSetProviderTraits(RegHandle, (__int64)EventInformation, InformationLength);
    }
    if ( InformationClass == EventProviderUseDescriptorType )
    {
      if ( !EventInformation || InformationLength != 1 )
      {
        return 87;
      }
      return EtwpUseDescriptorType(RegHandle, (unsigned __int8 *)EventInformation);
    }
    if ( InformationClass != EventProviderSetReserved2 )
    {
      return 50;
    }
  }
  if ( InformationLength )
  {
    return 87;
  }
  return EtwpTrackProviderBinary(RegHandle, InformationClass == EventProviderSetReserved2);
}
