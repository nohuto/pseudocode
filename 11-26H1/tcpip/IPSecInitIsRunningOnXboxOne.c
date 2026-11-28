/*
 * XREFs of IPSecInitIsRunningOnXboxOne @ 0x14019F4E8
 * Callers:
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS IPSecInitIsRunningOnXboxOne()
{
  NTSTATUS result; // eax
  _UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+50h] [rbp+8h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp+10h] BYREF
  ULONG Type; // [rsp+60h] [rbp+18h] BYREF

  Type = 0;
  ResultDataSize = 0;
  gIPSecRunningOnXboxOne = 0;
  ValueName = 0LL;
  Data = 0;
  RtlInitUnicodeString(&ValueName, L"Kernel-OneCore-DeviceFamilyID");
  result = ZwQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize);
  if ( result >= 0 && Data == 5 )
    gIPSecRunningOnXboxOne = 1;
  return result;
}
