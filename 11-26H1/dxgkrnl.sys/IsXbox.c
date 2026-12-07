/*
 * XREFs of ?IsXbox@@YA_NXZ
 * Callers:
 *     ?GetMultiScreenDefaultShellTopology@@YAJPEAW4MultiScreenDefaultShellTopology@@@Z
 * Callees:
 *     <none>
 */

char IsXbox(void)
{
  char v0; // cl
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+50h] [rbp+8h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp+10h] BYREF
  ULONG Type; // [rsp+60h] [rbp+18h] BYREF

  Type = 0;
  ResultDataSize = 0;
  Data = 3;
  ValueName = 0LL;
  RtlInitUnicodeString(&ValueName, L"Kernel-OneCore-DeviceFamilyID");
  ZwQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize);
  v0 = 1;
  if ( Data != 5 )
  {
    return (unsigned int)(Data - 11) <= 1;
  }
  return v0;
}
