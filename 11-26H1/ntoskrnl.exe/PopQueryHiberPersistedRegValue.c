/*
 * XREFs of PopQueryHiberPersistedRegValue
 * Callers:
 *     PopInitHiberPersistedRegValues
 *     PopWnfHibernatePolicyCallback
 * Callees:
 *     __security_check_cookie
 *     PopOpenHiberPersistedKey
 *     PopReadUlongPowerKey
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwQueryValueKey
 */

__int64 __fastcall PopQueryHiberPersistedRegValue(int a1, unsigned int *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  NTSTATUS v5; // ebx
  __int64 v6; // rdi
  NTSTATUS v7; // eax
  int v8; // eax
  unsigned int v9; // ecx
  unsigned int v11; // [rsp+30h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-48h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-38h] BYREF
  __int128 KeyValueInformation; // [rsp+58h] [rbp-28h] BYREF
  int v16; // [rsp+68h] [rbp-18h]

  v2 = a1;
  v3 = -1LL;
  v16 = 0;
  ResultLength = 0;
  v11 = 0;
  KeyHandle = (HANDLE)-1LL;
  KeyValueInformation = 0LL;
  DestinationString = 0LL;
  if ( (unsigned int)v2 <= 3 && a2 )
  {
    v5 = PopOpenHiberPersistedKey(&KeyHandle, 0x20019u, 0LL);
    if ( v5 >= 0 )
    {
      v6 = 3 * v2;
      RtlInitUnicodeString(&DestinationString, (&PopHiberPersistedRegValueDatabase)[v6]);
      v7 = ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             &ResultLength);
      v5 = v7;
      if ( v7 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        if ( v7 < 0 || *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL )
        {
          goto LABEL_15;
        }
        v9 = HIDWORD(KeyValueInformation);
        goto LABEL_12;
      }
      v8 = PopReadUlongPowerKey(
             (&PopHiberPersistedRegValueDatabase)[v6],
             &v11,
             *((_DWORD *)&PopHiberPersistedRegValueDatabase + 2 * v6 + 5),
             0,
             0xFFFFFFFF,
             *((_DWORD *)&PopHiberPersistedRegValueDatabase + 2 * v6 + 5));
      v5 = v8;
      if ( v8 >= 0 )
      {
        v9 = v11;
LABEL_12:
        if ( LOBYTE((&PopHiberPersistedRegValueDatabase)[v6 + 1]) )
        {
          v9 = v9 != 0;
        }
        goto LABEL_14;
      }
      if ( v8 == -1073741772 )
      {
        v9 = *((_DWORD *)&PopHiberPersistedRegValueDatabase + 2 * v6 + 5);
LABEL_14:
        *a2 = v9;
        v5 = 0;
      }
    }
LABEL_15:
    v3 = (__int64)KeyHandle;
    goto LABEL_17;
  }
  v5 = STATUS_INVALID_PARAMETER;
LABEL_17:
  if ( v3 != -1 )
  {
    ZwClose((HANDLE)v3);
  }
  return (unsigned int)v5;
}
