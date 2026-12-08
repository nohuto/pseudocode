/*
 * XREFs of NtfsQueryValueKey
 * Callers:
 *     DriverEntry
 *     NtfsQueryValueKeyWithFallBack
 *     NtfsUpdateDeveloperModeDynamicRegistrySettings
 *     NtfsUpdateDynamicRegistrySettings
 *     NtfsWatchForDeveloperModePresence
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

NTSTATUS __fastcall NtfsQueryValueKey(UNICODE_STRING *a1, UNICODE_STRING *a2, ULONG *a3, PVOID *a4, _BYTE *a5)
{
  NTSTATUS result; // eax
  ULONG Length; // edi
  _BYTE *i; // r15
  NTSTATUS v11; // eax
  NTSTATUS v12; // ebx
  PVOID PoolWithTag; // rbx
  unsigned int v14; // r8d
  HANDLE KeyHandle; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+30h] BYREF

  ObjectAttributes.ObjectName = a1;
  KeyHandle = 0LL;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    if ( a2 )
    {
      Length = *a3;
      for ( i = a5; ; *i = 1 )
      {
        v11 = ZwQueryValueKey(KeyHandle, a2, KeyValueFullInformation, *a4, Length, &ResultLength);
        v12 = v11;
        if ( v11 != STATUS_BUFFER_TOO_SMALL && v11 != STATUS_BUFFER_OVERFLOW )
        {
          break;
        }
        if ( Length != *a3 )
        {
          break;
        }
        Length = ResultLength;
        if ( ResultLength > 0x40000 )
        {
          v12 = STATUS_INSUFFICIENT_RESOURCES;
          if ( !NtfsStatusDebugFlags )
          {
            break;
          }
          v14 = 1707295;
          goto LABEL_23;
        }
        PoolWithTag = ExAllocatePoolWithTag(PoolType, ResultLength, 'krtN');
        if ( !PoolWithTag )
        {
          v12 = STATUS_INSUFFICIENT_RESOURCES;
          if ( !NtfsStatusDebugFlags )
          {
            break;
          }
          v14 = 1707311;
LABEL_23:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v14);
          break;
        }
        if ( *i )
        {
          ExFreePoolWithTag(*a4, 0);
        }
        *a4 = PoolWithTag;
        *a3 = Length;
      }
      ZwClose(KeyHandle);
      if ( v12 >= 0 && !*((_DWORD *)*a4 + 3) )
      {
        v12 = STATUS_OBJECT_NAME_NOT_FOUND;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x1A0D54u);
        }
      }
      return v12;
    }
    else
    {
      ZwClose(KeyHandle);
      return 0;
    }
  }
  return result;
}
