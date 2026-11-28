/*
 * XREFs of NtfsQueryValueKey @ 0x140252960
 * Callers:
 *     NtfsUpdateDeveloperModeDynamicRegistrySettings @ 0x1400E1630 (NtfsUpdateDeveloperModeDynamicRegistrySettings.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E17F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsWatchForDeveloperModePresence @ 0x1400E3D10 (NtfsWatchForDeveloperModePresence.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1402528E8 (NtfsQueryValueKeyWithFallBack.c)
 *     DriverEntry @ 0x1402DD464 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsQueryValueKey(_UNICODE_STRING *a1, _UNICODE_STRING *a2, ULONG *a3, PVOID *a4, _BYTE *a5)
{
  NTSTATUS result; // eax
  ULONG Length; // edi
  _BYTE *i; // r15
  NTSTATUS v11; // eax
  int v12; // ebx
  PVOID PoolWithTag; // rbx
  unsigned int v14; // r8d
  HANDLE KeyHandle; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+30h] BYREF

  ObjectAttributes.ObjectName = a1;
  KeyHandle = 0LL;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    if ( a2 )
    {
      Length = *a3;
      for ( i = a5; ; *i = 1 )
      {
        v11 = ZwQueryValueKey(KeyHandle, a2, KeyValueFullInformation, *a4, Length, &ResultLength);
        v12 = v11;
        if ( v11 != -1073741789 && v11 != -2147483643 )
          break;
        if ( Length != *a3 )
          break;
        Length = ResultLength;
        if ( ResultLength > 0x40000 )
        {
          v12 = -1073741670;
          if ( !NtfsStatusDebugFlags )
            break;
          v14 = 1707295;
          goto LABEL_23;
        }
        PoolWithTag = ExAllocatePoolWithTag(PoolType, ResultLength, 0x6B72744Eu);
        if ( !PoolWithTag )
        {
          v12 = -1073741670;
          if ( !NtfsStatusDebugFlags )
            break;
          v14 = 1707311;
LABEL_23:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v14);
          break;
        }
        if ( *i )
          ExFreePoolWithTag(*a4, 0);
        *a4 = PoolWithTag;
        *a3 = Length;
      }
      ZwClose(KeyHandle);
      if ( v12 >= 0 && !*((_DWORD *)*a4 + 3) )
      {
        v12 = -1073741772;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x1A0D54u);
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
