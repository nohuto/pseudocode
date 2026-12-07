/*
 * XREFs of PopReadRegKeyValue
 * Callers:
 *     PopBatteryReadOscBits
 *     PopCheckShutdownMarker
 *     PopDiagTraceAbnormalReset
 *     PopDiagTracePerfTrackData
 *     PopEsOverrideSetByGroupPolicy
 *     PopQueryRestrictedStandbyTimeoutSeconds
 *     PopReadUlongPowerKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeString
 *     wcslen
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall PopReadRegKeyValue(wchar_t *a1, const WCHAR *a2, size_t a3, int a4, void *a5)
{
  _DWORD *Pool2; // rdi
  size_t v9; // rax
  NTSTATUS v10; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+C0h] [rbp+5Fh] BYREF

  DestinationString.Buffer = a1;
  ResultLength = 0;
  Pool2 = 0LL;
  KeyHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( a1 )
  {
    v9 = 2 * wcslen(a1);
    if ( v9 >= 0xFFFE )
    {
      LOWORD(v9) = -4;
    }
    DestinationString.Length = v9;
    DestinationString.MaximumLength = v9 + 2;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v10 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    v10 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    if ( v10 == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'PEVT');
      if ( !Pool2 )
      {
        v10 = STATUS_NO_MEMORY;
        goto LABEL_6;
      }
      v10 = ZwQueryValueKey(
              KeyHandle,
              &DestinationString,
              KeyValuePartialInformation,
              Pool2,
              ResultLength,
              &ResultLength);
    }
    if ( v10 >= 0 )
    {
      if ( !a4 || Pool2[1] == a4 )
      {
        if ( Pool2[2] == a3 )
        {
          memmove(a5, Pool2 + 3, a3);
        }
        else
        {
          v10 = STATUS_BUFFER_TOO_SMALL;
        }
      }
      else
      {
        v10 = STATUS_OBJECT_TYPE_MISMATCH;
      }
    }
  }
LABEL_6:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'PEVT');
  }
  return (unsigned int)v10;
}
