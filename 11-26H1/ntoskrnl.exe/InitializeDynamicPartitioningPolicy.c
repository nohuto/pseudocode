/*
 * XREFs of InitializeDynamicPartitioningPolicy
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     HviIsAnyHypervisorPresent
 *     RtlInitUnicodeString
 *     ZwQueryLicenseValue
 */

int __fastcall InitializeDynamicPartitioningPolicy(__int64 a1)
{
  int result; // eax
  bool IsAnyHypervisorPresent; // al
  const WCHAR *v3; // rdx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG ResultDataSize; // [rsp+50h] [rbp+10h] BYREF
  int v6; // [rsp+54h] [rbp+14h]
  ULONG Type; // [rsp+58h] [rbp+18h] BYREF
  int Data; // [rsp+60h] [rbp+20h] BYREF

  v6 = HIDWORD(a1);
  result = HvlpFlags;
  ResultDataSize = 0;
  Type = 0;
  Data = 0;
  DestinationString = 0LL;
  if ( (HvlpFlags & 2) == 0 )
  {
    result = HvlpFlags >> 2;
    if ( (HvlpFlags & 4) == 0 )
    {
      IsAnyHypervisorPresent = HviIsAnyHypervisorPresent();
      v3 = L"Kernel-VirtualDynamicPartitioningSupported";
      if ( !IsAnyHypervisorPresent )
      {
        v3 = L"Kernel-DynamicPartitioningSupported";
      }
      RtlInitUnicodeString(&DestinationString, v3);
      result = ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize);
      if ( result >= 0 && ResultDataSize == 4 && Type == 4 )
      {
        if ( Data )
        {
          result = MmWriteableSharedUserData;
          KeDynamicPartitioningSupported = 1;
          *(_DWORD *)(MmWriteableSharedUserData + 752) |= 0x20u;
        }
      }
    }
  }
  return result;
}
