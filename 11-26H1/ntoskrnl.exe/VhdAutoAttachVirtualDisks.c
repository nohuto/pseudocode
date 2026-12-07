/*
 * XREFs of VhdAutoAttachVirtualDisks
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     __security_check_cookie
 *     Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline
 *     IopOpenRegistryKeyEx
 *     memset_0
 *     RtlFreeAnsiString
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlQueryRegistryValuesEx
 *     VhdiAutoAttachOneVhd
 *     ZwClose
 *     ZwEnumerateKey
 */

int VhdAutoAttachVirtualDisks()
{
  int result; // eax
  int v1; // ebx
  ULONG v2; // edi
  ULONG i; // edx
  unsigned __int16 Length; // dx
  NTSTATUS v5; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  ULONG v7; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR Path; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING GuidString; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  GUID Guid; // [rsp+78h] [rbp-88h] BYREF
  _BYTE KeyInformation[12]; // [rsp+90h] [rbp-70h] BYREF
  int v15; // [rsp+9Ch] [rbp-64h]
  char v16; // [rsp+A0h] [rbp-60h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+100h] [rbp+0h] BYREF
  int v18; // [rsp+140h] [rbp+40h]
  const wchar_t *v19; // [rsp+148h] [rbp+48h]
  ULONG *v20; // [rsp+150h] [rbp+50h]
  int v21; // [rsp+158h] [rbp+58h]

  qword_140E65470 = (__int64)&qword_140E65468;
  KeyHandle = 0LL;
  qword_140E65468 = &qword_140E65468;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\AutoAttachVirtualDisks");
  result = IopOpenRegistryKeyEx(&KeyHandle, 0LL, &DestinationString, 8u);
  if ( result >= 0 )
  {
    v1 = 0;
    v2 = 0;
    memset_0(KeyInformation, 0, 0x68uLL);
    for ( i = 0; ; i = v2 )
    {
      ResultLength = 0;
      Path = 0LL;
      Guid = 0LL;
      GuidString = 0LL;
      v5 = ZwEnumerateKey(KeyHandle, i, KeyBasicInformation, KeyInformation, 0x68u, &ResultLength);
      if ( v5 == STATUS_NO_MORE_ENTRIES )
      {
        break;
      }
      if ( v5 != STATUS_BUFFER_OVERFLOW )
      {
        if ( v5 >= 0 )
        {
          GuidString.Buffer = (wchar_t *)&v16;
          GuidString.Length = v15;
          GuidString.MaximumLength = v15;
          if ( RtlGUIDFromString(&GuidString, &Guid) >= 0
            && IopOpenRegistryKeyEx((HANDLE *)&Path, KeyHandle, &GuidString, 1u) >= 0 )
          {
            memset_0(&QueryTable, 0, 0xA8uLL);
            QueryTable.Name = L"Path";
            v7 = 0;
            QueryTable.EntryContext = &UnicodeString;
            QueryTable.Flags = 292;
            v19 = L"Flags";
            QueryTable.DefaultType = 0x1000000;
            v20 = &v7;
            UnicodeString = 0LL;
            v18 = 288;
            v21 = 0x4000000;
            if ( RtlQueryRegistryValuesEx(0x40000000u, Path, &QueryTable, 0LL, 0LL) >= 0 )
            {
              if ( (unsigned int)Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline() )
              {
                Length = UnicodeString.Length;
                if ( (unsigned __int64)UnicodeString.Length + 2 <= UnicodeString.MaximumLength )
                {
                  if ( UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1] )
                  {
                    Length = UnicodeString.Length + 2;
                    UnicodeString.Length += 2;
                  }
                }
              }
              else
              {
                Length = UnicodeString.Length;
              }
              VhdiAutoAttachOneVhd(UnicodeString.Buffer, Length, &Guid, v7);
            }
            RtlFreeAnsiString(&UnicodeString);
            ZwClose((HANDLE)Path);
          }
        }
        else if ( (unsigned int)++v1 > 0x3E8 )
        {
          return ZwClose(KeyHandle);
        }
      }
      ++v2;
      memset_0(KeyInformation, 0, 0x68uLL);
    }
    return ZwClose(KeyHandle);
  }
  return result;
}
