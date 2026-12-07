/*
 * XREFs of PopGetBitlockerKeyLocation
 * Callers:
 *     PopAllocateHiberContext
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     wcsstr
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall PopGetBitlockerKeyLocation(_QWORD *a1)
{
  NTSTATUS v2; // ebx
  ULONG Length; // ebx
  wchar_t *Pool2; // rdi
  wchar_t *v5; // rax
  _WORD *v6; // rdx
  __int64 i; // rcx
  __int64 v8; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-59h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-51h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-9h] BYREF
  __int128 KeyValueInformation; // [rsp+90h] [rbp+7h] BYREF

  ResultLength = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  KeyHandle = 0LL;
  DestinationString = 0LL;
  KeyValueInformation = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  ValueName = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.Length = 48;
  v2 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&ValueName, L"SystemStartOptions");
    v2 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x10u, &ResultLength);
    if ( (int)(v2 + 0x80000000) < 0 || v2 == STATUS_BUFFER_OVERFLOW )
    {
      if ( DWORD1(KeyValueInformation) == 1 )
      {
        Length = ResultLength;
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ResultLength + 2LL, 'fubc');
        if ( Pool2 )
        {
          v2 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, Length, &ResultLength);
          if ( v2 >= 0 )
          {
            *(wchar_t *)((char *)Pool2 + *((unsigned int *)Pool2 + 2) + 12) = 0;
            v5 = wcsstr(Pool2 + 6, L"FVEBOOT=");
            if ( !v5 )
            {
              goto LABEL_10;
            }
            v6 = v5 + 8;
            for ( i = 0LL; ; i = v8 + 2 * (5 * i - 24) )
            {
              LOWORD(v8) = *v6;
              if ( *v6 < 0x30u )
              {
                break;
              }
              v8 = (unsigned __int16)*v6;
              if ( (unsigned int)v8 > 0x39 )
              {
                break;
              }
              ++v6;
            }
            if ( (v8 & 0xFFDF) != 0 )
            {
LABEL_10:
              v2 = STATUS_UNSUCCESSFUL;
            }
            else
            {
              *a1 = i;
            }
          }
          ExFreePoolWithTag(Pool2, 'fubc');
        }
        else
        {
          v2 = STATUS_NO_MEMORY;
        }
      }
      else
      {
        v2 = STATUS_INVALID_PARAMETER;
      }
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v2;
}
