/*
 * XREFs of FsRtlpOplockGetAckTimeoutOverride
 * Callers:
 *     FsRtlInitializeOplockPerf
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 FsRtlpOplockGetAckTimeoutOverride()
{
  _DWORD *PoolWithTag; // rbx
  NTSTATUS v1; // edi
  ULONG Length; // esi
  NTSTATUS v3; // eax
  unsigned int v5; // ecx
  HANDLE KeyHandle; // [rsp+30h] [rbp-89h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-81h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-79h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-69h] BYREF
  _BYTE KeyValueInformation[96]; // [rsp+80h] [rbp-39h] BYREF

  PoolWithTag = KeyValueInformation;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v1 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v1 >= 0 )
  {
    Length = 84;
    RtlInitUnicodeString(&DestinationString, L"OplockLowPrivilegeAckTimeoutMs");
    while ( 1 )
    {
      ResultLength = 0;
      v3 = ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             PoolWithTag,
             Length,
             &ResultLength);
      v1 = v3;
      if ( v3 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( PoolWithTag != (_DWORD *)KeyValueInformation )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
      Length *= 2;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1025, Length, 'trSF');
      if ( !PoolWithTag )
      {
        v1 = STATUS_NO_MEMORY;
        goto LABEL_8;
      }
    }
    if ( v3 >= 0 )
    {
      ZwClose(KeyHandle);
      KeyHandle = 0LL;
      if ( PoolWithTag[1] != 4 )
      {
        goto LABEL_10;
      }
      v5 = PoolWithTag[3];
      if ( v5 <= 0xFA )
      {
        g_OplockAckTimeoutMs = 250LL;
        goto LABEL_10;
      }
      g_OplockAckTimeoutMs = (unsigned int)PoolWithTag[3];
      if ( v5 < 0xEA60 )
      {
        goto LABEL_10;
      }
      g_OplockAckTimeoutMs = 60000LL;
    }
    else if ( v3 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      v1 = 0;
    }
  }
LABEL_8:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
LABEL_10:
  if ( PoolWithTag != (_DWORD *)KeyValueInformation )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return (unsigned int)v1;
}
