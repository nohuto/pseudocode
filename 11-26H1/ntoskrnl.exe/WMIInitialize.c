/*
 * XREFs of WMIInitialize
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     IoCreateDriver
 *     RtlInitUnicodeString
 *     WmipGetSMBiosFromLoaderBlock
 *     WmipInitializeAllocs
 *     WmipInitializeRegistration
 *     WmipRegisterFirmwareProviders
 */

char __fastcall WMIInitialize(int a1, __int64 a2)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( a1 )
  {
    WmipInitializeRegistration(a1);
  }
  else
  {
    WmipInitializeAllocs();
    RtlInitUnicodeString(&DestinationString, L"\\Driver\\WMIxWDM");
    if ( (int)IoCreateDriver(&DestinationString, WmipDriverEntry) < 0 )
    {
      return 0;
    }
    WmipGetSMBiosFromLoaderBlock(a2);
    WmipRegisterFirmwareProviders();
  }
  return 1;
}
