/*
 * XREFs of PipCheckForDenyExecute
 * Callers:
 *     IopRegisterDeviceInterface
 * Callees:
 *     _wcsicmp
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PnpConcatPWSTR
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 */

bool __fastcall PipCheckForDenyExecute(wchar_t *Str2)
{
  WCHAR *v2; // rbx
  bool v3; // di
  int v4; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+28h] BYREF
  PCWSTR SourceString; // [rsp+B0h] [rbp+30h] BYREF
  PVOID P; // [rsp+B8h] [rbp+38h] BYREF

  P = 0LL;
  KeyHandle = 0LL;
  v2 = 0LL;
  SourceString = 0LL;
  DestinationString = 0LL;
  v3 = 0;
  if ( wcsicmp(L"{53f5630d-b6bf-11d0-94f2-00a0c91efb8b}", Str2) )
  {
    v4 = PnpConcatPWSTR(
           0x200uLL,
           0x47706E50u,
           (PVOID *)&SourceString,
           3uLL,
           (char)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Storage",
           (__int64)L"\\",
           (__int64)Str2);
    v2 = (WCHAR *)SourceString;
    if ( v4 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      KeyHandle = 0LL;
      ObjectAttributes.RootDirectory = 0LL;
      *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
      {
        if ( IopGetRegistryValue(KeyHandle, L"Deny_Execute", 0, &P) >= 0 )
        {
          if ( !P )
          {
            goto LABEL_4;
          }
          if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
          {
            v3 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 0;
          }
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
      }
    }
  }
LABEL_4:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'GpnP');
  }
  return v3;
}
