/*
 * XREFs of IopSafebootDriverLoad
 * Callers:
 *     IopLoadDriver
 *     PipCallDriverAddDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopOpenRegistryKey
 *     ObCloseHandle
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

char __fastcall IopSafebootDriverLoad(PCUNICODE_STRING Source, _BYTE *a2)
{
  char result; // al
  const WCHAR *v5; // rdx
  char v6; // bl
  NTSTATUS v7; // ebx
  PVOID v8; // rcx
  UNICODE_STRING Destination; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+28h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+30h] BYREF
  PVOID P; // [rsp+88h] [rbp+38h] BYREF

  Handle = 0LL;
  KeyHandle = 0LL;
  P = 0LL;
  Destination = 0LL;
  DestinationString = 0LL;
  if ( a2 )
  {
    *a2 = 0;
  }
  if ( InitSafeBootMode == 1 )
  {
    v5 = L"MINIMAL";
  }
  else
  {
    result = InitSafeBootMode - 2;
    if ( InitSafeBootMode != 2 )
    {
      if ( InitSafeBootMode == 3 )
      {
        return result;
      }
      return 0;
    }
    v5 = L"NETWORK";
  }
  RtlInitUnicodeString(&DestinationString, v5);
  Destination.Length = 0;
  Destination.MaximumLength = Source->Length + DestinationString.Length + 8;
  Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, Destination.MaximumLength, '  oI');
  if ( !Destination.Buffer )
  {
    return 0;
  }
  RtlCopyUnicodeString(&Destination, &DestinationString);
  if ( RtlAppendUnicodeToString(&Destination, L"\\") < 0 )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
    return 0;
  }
  if ( RtlAppendUnicodeStringToString(&Destination, Source) >= 0 )
  {
    if ( IopOpenRegistryKey(&Handle, 0LL, &CmRegistryMachineSystemCurrentControlSetControlSafeBoot, 0xF003Fu, 0) < 0
      || (v7 = IopOpenRegistryKey(&KeyHandle, Handle, &Destination, 0xF003Fu, 0), ObCloseHandle(Handle, 0), v7 < 0) )
    {
      v6 = 0;
    }
    else
    {
      v6 = 1;
      if ( a2 && IopGetRegistryValue(KeyHandle, L"SafeBootDrivers", 0, &P) >= 0 )
      {
        v8 = P;
        if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
        {
          if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
          {
            *a2 = 1;
          }
        }
        ExFreePoolWithTag(v8, 0);
      }
      ObCloseHandle(KeyHandle, 0);
    }
  }
  else
  {
    v6 = 0;
  }
  ExFreePoolWithTag(Destination.Buffer, 0);
  return v6;
}
