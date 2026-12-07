/*
 * XREFs of HalpInitChipHacks
 * Callers:
 *     HalpErrataInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     wcstoul
 *     ZwClose
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 *     ZwQueryKey
 */

__int64 HalpInitChipHacks()
{
  NTSTATUS v0; // edi
  char *Pool2; // rsi
  __int64 v2; // r14
  NTSTATUS v3; // eax
  __int16 v4; // ax
  __int64 v5; // rdx
  ULONG Length; // [rsp+30h] [rbp-79h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-71h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-69h] BYREF
  wchar_t *EndPtr; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-59h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-49h] BYREF
  _OWORD KeyInformation[2]; // [rsp+90h] [rbp-19h] BYREF
  __int128 v14; // [rsp+B0h] [rbp+7h]
  wchar_t v15[4]; // [rsp+C0h] [rbp+17h] BYREF
  wchar_t Str[4]; // [rsp+C8h] [rbp+1Fh] BYREF
  __int16 v17; // [rsp+D0h] [rbp+27h]

  ResultLength = 0;
  EndPtr = 0LL;
  v11[1] = L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\Control\\HAL";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v11;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  v11[0] = 7209068LL;
  HalpErrataChipHacksInitialized = 1;
  v14 = 0LL;
  KeyHandle = 0LL;
  Length = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v0 >= 0 )
  {
    v0 = ZwQueryKey(KeyHandle, KeyFullInformation, KeyInformation, 0x30u, &ResultLength);
    if ( v0 >= 0 )
    {
      HalpChipHackCount = v14;
      if ( (_DWORD)v14 )
      {
        HalpChipHacksTable = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v14, 'ElaH');
        if ( HalpChipHacksTable )
        {
          Pool2 = 0LL;
          v2 = 0LL;
          while ( (unsigned int)v2 < HalpChipHackCount )
          {
            v3 = ZwEnumerateValueKey(KeyHandle, v2, KeyValueFullInformation, Pool2, Length, &Length);
            v0 = v3;
            if ( v3 >= 0 )
            {
              if ( Pool2 && Length >= 0x14 && *((_DWORD *)Pool2 + 3) == 4 && *((_DWORD *)Pool2 + 4) >= 0x10u )
              {
                *(_QWORD *)v15 = *(_QWORD *)(Pool2 + 20);
                *(_QWORD *)Str = *(_QWORD *)(Pool2 + 28);
                v17 = 0;
                *(_WORD *)(HalpChipHacksTable + 8 * v2 + 2) = wcstoul(Str, &EndPtr, 16);
                Str[0] = 0;
                v4 = wcstoul(v15, &EndPtr, 16);
                v5 = HalpChipHacksTable;
                *(_WORD *)(HalpChipHacksTable + 8 * v2) = v4;
                *(_DWORD *)(v5 + 8 * v2 + 4) = *(_DWORD *)&Pool2[*((unsigned int *)Pool2 + 2)];
              }
              v2 = (unsigned int)(v2 + 1);
            }
            else
            {
              if ( v3 != STATUS_BUFFER_OVERFLOW && v3 != STATUS_BUFFER_TOO_SMALL )
              {
                break;
              }
              if ( Pool2 )
              {
                ExFreePoolWithTag(Pool2, 0);
              }
              Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'ElaH');
              if ( !Pool2 )
              {
                goto LABEL_5;
              }
            }
          }
          if ( Pool2 )
          {
            ExFreePoolWithTag(Pool2, 0);
          }
        }
        else
        {
LABEL_5:
          v0 = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v0;
}
