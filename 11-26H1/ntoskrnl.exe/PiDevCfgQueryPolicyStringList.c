/*
 * XREFs of PiDevCfgQueryPolicyStringList
 * Callers:
 *     PiDevCfgEnforceDevicePolicy
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopOpenRegistryKeyEx
 *     NtQueryKey
 *     PnpValidateRegistryDword
 *     PnpValidateRegistryString
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCopyExW
 *     ZwClose
 *     ZwEnumerateValueKey
 */

__int64 __fastcall PiDevCfgQueryPolicyStringList(void *a1, const WCHAR *a2, _QWORD *a3)
{
  NTSTATUS RegistryValue; // ebx
  int v6; // ebx
  unsigned int *v7; // rcx
  unsigned int v8; // ebx
  unsigned int *Pool2; // r14
  PVOID v10; // rsi
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // r15d
  __int64 v14; // r13
  ULONG i; // r12d
  NTSTATUS v16; // eax
  unsigned int *v18; // [rsp+30h] [rbp-39h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-31h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-21h] BYREF
  _QWORD *v22; // [rsp+58h] [rbp-11h]
  __int128 KeyInformation; // [rsp+60h] [rbp-9h] BYREF
  __int128 v24; // [rsp+70h] [rbp+7h]
  __int64 v25; // [rsp+80h] [rbp+17h]

  v22 = a3;
  KeyHandle = 0LL;
  v25 = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  KeyInformation = 0LL;
  v18 = 0LL;
  v24 = 0LL;
  RegistryValue = IopGetRegistryValue(a1, a2, 0, &v18);
  if ( RegistryValue < 0 )
  {
    Pool2 = v18;
LABEL_35:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    goto LABEL_37;
  }
  v6 = 0;
  if ( PnpValidateRegistryDword((__int64)v18) )
  {
    v6 = *(unsigned int *)((char *)v7 + v7[2]);
  }
  ExFreePoolWithTag(v7, 0);
  if ( v6 != 1 )
  {
    goto LABEL_5;
  }
  RtlInitUnicodeString(&DestinationString, a2);
  RegistryValue = IopOpenRegistryKeyEx(&KeyHandle, a1, &DestinationString, 0x20019u);
  if ( RegistryValue >= 0 )
  {
    RegistryValue = NtQueryKey(KeyHandle, KeyCachedInformation, &KeyInformation, 0x28u, &ResultLength);
    if ( RegistryValue >= 0 )
    {
      if ( !DWORD1(v24) )
      {
LABEL_5:
        RegistryValue = STATUS_NOT_FOUND;
        goto LABEL_37;
      }
      v8 = HIDWORD(v24) + 2 * (DWORD2(v24) + 12);
      LODWORD(v18) = v8;
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'cdpP');
      if ( !Pool2 )
      {
        goto LABEL_10;
      }
      v10 = 0LL;
      v11 = DWORD1(v24) * HIDWORD(v24) + 2;
      while ( 2 )
      {
        if ( v10 )
        {
          ExFreePoolWithTag(v10, 0);
        }
        v10 = ExAllocatePool2(POOL_FLAG_PAGED, v11, 'cdpP');
        if ( v10 )
        {
          v12 = v11 >> 1;
          v13 = 0;
          v14 = 0LL;
          for ( i = 0; ; ++i )
          {
            v16 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, Pool2, v8, &ResultLength);
            RegistryValue = v16;
            if ( v16 == STATUS_NO_MORE_ENTRIES )
            {
              break;
            }
            if ( v16 == STATUS_BUFFER_OVERFLOW )
            {
              ExFreePoolWithTag(Pool2, 0);
              v8 = ResultLength;
              LODWORD(v18) = ResultLength;
              Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'cdpP');
              if ( !Pool2 )
              {
                RegistryValue = STATUS_INSUFFICIENT_RESOURCES;
LABEL_33:
                ExFreePoolWithTag(v10, 0);
                goto LABEL_35;
              }
              --i;
            }
            else
            {
              if ( v16 < 0 )
              {
                goto LABEL_33;
              }
              if ( PnpValidateRegistryString(Pool2) )
              {
                RegistryValue = RtlInitUnicodeStringEx(&DestinationString, (PCWSTR)((char *)Pool2 + Pool2[2]));
                if ( RegistryValue < 0 )
                {
                  goto LABEL_33;
                }
                v13 += DestinationString.MaximumLength >> 1;
                if ( v12 > v13 )
                {
                  RtlStringCchCopyExW(
                    (NTSTRSAFE_PWSTR)v10 + v14,
                    v12 - (unsigned int)v14,
                    DestinationString.Buffer,
                    0LL,
                    0LL,
                    0x900u);
                  v14 = (DestinationString.MaximumLength >> 1) + (int)v14;
                }
              }
              v8 = (unsigned int)v18;
            }
          }
          if ( !v13 )
          {
            RegistryValue = STATUS_NOT_FOUND;
            goto LABEL_33;
          }
          RegistryValue = 0;
          if ( v12 < v13 + 1 )
          {
            v8 = (unsigned int)v18;
            v11 = 2 * v13 + 2;
            continue;
          }
          *((_WORD *)v10 + v14) = 0;
          *v22 = v10;
        }
        else
        {
LABEL_10:
          RegistryValue = STATUS_INSUFFICIENT_RESOURCES;
        }
        goto LABEL_35;
      }
    }
  }
LABEL_37:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)RegistryValue;
}
