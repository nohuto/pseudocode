/*
 * XREFs of BiDeleteEfiVariable
 * Callers:
 *     BiExportEfiBootManager
 * Callees:
 *     __security_check_cookie
 *     BiAcquirePrivilege
 *     BiLogMessage
 *     BiReleasePrivilege
 *     RtlInitUnicodeString
 *     ZwQuerySystemEnvironmentValueEx
 *     ZwSetSystemEnvironmentValueEx
 */

__int64 __fastcall BiDeleteEfiVariable(PCWSTR SourceString)
{
  NTSTATUS v2; // ebx
  NTSTATUS v3; // eax
  const wchar_t *v5; // rdx
  ULONG BufferLength; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-30h] BYREF
  GUID VendorGuid; // [rsp+50h] [rbp-20h] BYREF

  VendorGuid.Data1 = -1947934879;
  *(_DWORD *)&VendorGuid.Data2 = 299013066;
  *(_DWORD *)VendorGuid.Data4 = -536867414;
  *(_DWORD *)&VendorGuid.Data4[4] = -1943338088;
  DestinationString = 0LL;
  v7 = 0LL;
  BufferLength = 0;
  v2 = BiAcquirePrivilege(0x16u, (__int64)&v7);
  if ( v2 >= 0 )
  {
    BufferLength = 0;
    RtlInitUnicodeString(&DestinationString, SourceString);
    v3 = ZwQuerySystemEnvironmentValueEx(&DestinationString, &VendorGuid, 0LL, &BufferLength, 0LL);
    v2 = v3;
    if ( v3 == STATUS_BUFFER_TOO_SMALL )
    {
      v3 = ZwSetSystemEnvironmentValueEx(&DestinationString, &VendorGuid, 0LL, 0, 1u);
      v2 = v3;
      if ( v3 >= 0 )
      {
LABEL_4:
        BiReleasePrivilege((__int64)&v7);
        return (unsigned int)v2;
      }
      v5 = L"Failed to delete \"%ws\" variable. Status: %x";
    }
    else
    {
      if ( v3 == STATUS_VARIABLE_NOT_FOUND )
      {
        v2 = 0;
        goto LABEL_4;
      }
      v5 = L"Failed to query \"%ws\" variable. Status: %x";
    }
    BiLogMessage(4LL, (__int64)v5, (__int64)SourceString, (unsigned int)v3);
    goto LABEL_4;
  }
  return (unsigned int)v2;
}
