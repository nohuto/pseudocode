/*
 * XREFs of ?MonitorAreSpecializedDisplaysSupported@@YAHXZ
 * Callers:
 *     ?AccessCheckTargetPolicy@DXGDISPLAYMANAGEROBJECT@@SAJW4_D3DKMT_DISPLAY_TARGET_USAGE@@_N@Z
 *     ?GetPseudoSpecializedState@MonitorUsageState@DxgMonitor@@QEBAXPEA_N00@Z
 * Callees:
 *     <none>
 */

_BOOL8 MonitorAreSpecializedDisplaysSupported(void)
{
  int v0; // ecx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG ResultDataSize; // [rsp+50h] [rbp+10h] BYREF
  ULONG Type; // [rsp+58h] [rbp+18h] BYREF
  int Data; // [rsp+60h] [rbp+20h] BYREF

  Data = 0;
  ResultDataSize = 4;
  Type = 4;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Display-Specialized-Displays-Enabled");
  if ( ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize) >= 0
    && ResultDataSize == 4
    && Type == 4 )
  {
    v0 = Data;
  }
  else
  {
    v0 = 0;
  }
  return v0 != 0;
}
