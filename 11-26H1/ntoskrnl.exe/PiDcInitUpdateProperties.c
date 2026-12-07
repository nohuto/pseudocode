/*
 * XREFs of PiDcInitUpdateProperties
 * Callers:
 *     PiDcInit
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopOpenRegistryKeyEx
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlInsertElementGenericTableAvl
 *     RtlUnicodeStringToInteger
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwEnumerateValueKey
 */

__int64 PiDcInitUpdateProperties()
{
  unsigned __int16 *Pool2; // rdi
  NTSTATUS v1; // ebx
  NTSTATUS v2; // eax
  ULONG v3; // r14d
  _WORD *v4; // r15
  NTSTATUS v5; // eax
  ULONG i; // esi
  NTSTATUS v7; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-49h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-39h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-31h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-29h] BYREF
  GUID Guid; // [rsp+58h] [rbp-21h] BYREF
  ULONG Value; // [rsp+68h] [rbp-11h] BYREF
  GUID Buffer; // [rsp+70h] [rbp-9h] BYREF
  __int64 v16; // [rsp+80h] [rbp+7h]

  KeyHandle = 0LL;
  Handle = 0LL;
  Value = 0;
  v16 = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  Guid = 0LL;
  Buffer = 0LL;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x218uLL, 'GpnP');
  if ( !Pool2 )
  {
    v1 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_27;
  }
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\DeviceContainerPropertyUpdateEvents");
  v2 = IopOpenRegistryKeyEx(&KeyHandle, 0LL, &DestinationString, 8u);
  v1 = v2;
  if ( v2 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    if ( v2 < 0 )
    {
      goto LABEL_27;
    }
    v3 = 0;
    v4 = Pool2 + 8;
    while ( 1 )
    {
      v5 = ZwEnumerateKey(KeyHandle, v3, KeyBasicInformation, Pool2, 0x218u, &ResultLength);
      v1 = v5;
      if ( v5 == STATUS_NO_MORE_ENTRIES )
      {
        break;
      }
      if ( v5 < 0 )
      {
        goto LABEL_27;
      }
      DestinationString.Buffer = Pool2 + 8;
      DestinationString.Length = Pool2[6];
      DestinationString.MaximumLength = DestinationString.Length;
      v1 = IopOpenRegistryKeyEx(&Handle, KeyHandle, &DestinationString, 0x20019u);
      if ( v1 < 0 )
      {
        goto LABEL_27;
      }
      for ( i = 0; ; ++i )
      {
        v7 = ZwEnumerateValueKey(Handle, i, KeyValueFullInformation, Pool2, 0x218u, &ResultLength);
        v1 = v7;
        if ( v7 == STATUS_NO_MORE_ENTRIES )
        {
          break;
        }
        if ( v7 != STATUS_BUFFER_OVERFLOW )
        {
          if ( v7 < 0 )
          {
            goto LABEL_24;
          }
          if ( (unsigned int)(*(_DWORD *)v4 - 80) <= 0x12 )
          {
            DestinationString.Buffer = Pool2 + 10;
            *(_DWORD *)&DestinationString.Length = 4980812;
            if ( RtlGUIDFromString(&DestinationString, &Guid) >= 0 )
            {
              DestinationString.Buffer = Pool2 + 49;
              DestinationString.Length = *v4 - 78;
              DestinationString.MaximumLength = DestinationString.Length;
              if ( RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value) >= 0 )
              {
                LODWORD(v16) = Value;
                Buffer = Guid;
                if ( *((_DWORD *)Pool2 + 1) == 4 && *((_DWORD *)Pool2 + 3) == 4 )
                {
                  HIDWORD(v16) = *(_DWORD *)((char *)Pool2 + *((unsigned int *)Pool2 + 2));
                }
                else
                {
                  HIDWORD(v16) = 0;
                }
                if ( !RtlInsertElementGenericTableAvl(&PiDcUpdateProperties, &Buffer, 0x18u, 0LL) )
                {
                  v1 = STATUS_INSUFFICIENT_RESOURCES;
                  goto LABEL_24;
                }
              }
            }
          }
        }
      }
      v1 = 0;
LABEL_24:
      ZwClose(Handle);
      Handle = 0LL;
      if ( v1 < 0 )
      {
        goto LABEL_27;
      }
      ++v3;
    }
  }
  v1 = 0;
LABEL_27:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'GpnP');
  }
  return (unsigned int)v1;
}
