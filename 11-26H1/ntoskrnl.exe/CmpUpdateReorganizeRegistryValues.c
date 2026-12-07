/*
 * XREFs of CmpUpdateReorganizeRegistryValues
 * Callers:
 *     CmpAcceptBoot
 *     CmpReorganizeHive
 * Callees:
 *     __security_check_cookie
 *     ExSystemTimeToLocalTime
 *     RtlInitUnicodeString
 *     RtlTimeToTimeFields
 *     swprintf_s
 *     ZwClose
 *     ZwCreateKey
 *     ZwSetValueKey
 */

int CmpUpdateReorganizeRegistryValues()
{
  int result; // eax
  __int64 v1; // rbx
  PUNICODE_STRING Class; // [rsp+20h] [rbp-59h]
  __int64 CreateOptions; // [rsp+28h] [rbp-51h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-31h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+58h] [rbp-21h] BYREF
  TIME_FIELDS TimeFields; // [rsp+60h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-9h] BYREF
  wchar_t Dst[16]; // [rsp+A0h] [rbp+27h] BYREF

  result = 0;
  KeyHandle = 0LL;
  LocalTime.QuadPart = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  TimeFields = 0LL;
  if ( CmpReorganizeTotalBytesSaved )
  {
    if ( CmpAccessBitForPhase == 2 )
    {
      RtlInitUnicodeString(
        &DestinationString,
        L"\\registry\\machine\\system\\CurrentControlSet\\Control\\Session Manager\\Configuration Manager\\Defrag");
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      result = ZwCreateKey(&KeyHandle, KEY_SET_VALUE, &ObjectAttributes, 0, 0LL, 0, 0LL);
      if ( result >= 0 )
      {
        ExSystemTimeToLocalTime(&CmpReorganizeLastRun, &LocalTime);
        RtlTimeToTimeFields(&LocalTime, &TimeFields);
        LODWORD(CreateOptions) = TimeFields.Year % 10000;
        LODWORD(Class) = TimeFields.Day;
        v1 = -1LL;
        if ( swprintf_s(Dst, 0x10uLL, L"%02d:%02d:%04d", (unsigned int)TimeFields.Month, Class, CreateOptions) != -1 )
        {
          RtlInitUnicodeString(&DestinationString, L"LastRun");
          do
          {
            ++v1;
          }
          while ( Dst[v1] );
          if ( ZwSetValueKey(KeyHandle, &DestinationString, 0, 1u, Dst, 2 * v1) >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, L"TotalBytesSaved");
            ZwSetValueKey(KeyHandle, &DestinationString, 0, 0xBu, &CmpReorganizeTotalBytesSaved, 8u);
          }
        }
        return ZwClose(KeyHandle);
      }
    }
  }
  return result;
}
