/*
 * XREFs of PciCfgGetDeviceConfigSpaceCaptureOverride
 * Callers:
 *     DriverEntry
 * Callees:
 *     memmove
 *     PciOpenKey
 */

void __fastcall PciCfgGetDeviceConfigSpaceCaptureOverride(void *a1)
{
  unsigned int *Pool2; // rbx
  NTSTATUS v3; // eax
  ULONG v4; // r15d
  unsigned int v5; // eax
  char *v6; // rsi
  ULONG v7; // eax
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  HANDLE KeyHandle; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  ULONG Length; // [rsp+98h] [rbp+48h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+58h] BYREF

  Length = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  if ( !PciCfgManagedBySecurePci )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 0x3EuLL, 'BicP');
    if ( Pool2 )
    {
      KeyHandle = 0LL;
      if ( PciOpenKey(L"Control\\PnP\\PCI\\CfgRecordOverride", a1, 0x20019u, &KeyHandle, (NTSTATUS *)&v14) )
      {
        *(_OWORD *)Pool2 = 0LL;
        *((_OWORD *)Pool2 + 1) = 0LL;
        *((_OWORD *)Pool2 + 2) = 0LL;
        *((_QWORD *)Pool2 + 6) = 0LL;
        Pool2[14] = 0;
        *((_WORD *)Pool2 + 30) = 0;
        v3 = ZwEnumerateValueKey(KeyHandle, 0, KeyValueBasicInformation, Pool2, 0x3Eu, &ResultLength);
        v4 = 1;
        while ( v3 != STATUS_NO_MORE_ENTRIES )
        {
          if ( v3 != STATUS_BUFFER_OVERFLOW && v3 != STATUS_BUFFER_TOO_SMALL )
          {
            if ( v3 < 0 )
            {
              break;
            }
            *((_WORD *)Pool2 + ((unsigned __int64)Pool2[2] >> 1) + 6) = 0;
            if ( Pool2[1] == 3 )
            {
              v5 = Pool2[2];
              if ( v5 == 44 || v5 == 24 || v5 == 18 )
              {
                RtlInitUnicodeString(&DestinationString, (PCWSTR)Pool2 + 6);
                Length = 0;
                if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &Length) == STATUS_BUFFER_TOO_SMALL )
                {
                  v6 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'BicP');
                  if ( v6 )
                  {
                    if ( ZwQueryValueKey(
                           KeyHandle,
                           &DestinationString,
                           KeyValuePartialInformation,
                           v6,
                           Length,
                           &ResultLength) >= 0 )
                    {
                      v7 = Length - 12;
                      Length = v7;
                      if ( v7 >= 4 && (v7 & 3) == 0 )
                      {
                        v8 = ExAllocatePool2(POOL_FLAG_PAGED, v7 + 108, 'BicP');
                        v9 = v8;
                        if ( v8 )
                        {
                          *((_DWORD *)v8 + 25) = Length >> 2;
                          memmove(v8 + 1, Pool2 + 3, Pool2[2] + 2LL);
                          memmove(v9 + 13, v6 + 12, Length);
                          if ( P )
                          {
                            *v9 = P;
                          }
                          P = v9;
                        }
                      }
                    }
                    ExFreePoolWithTag(v6, 'BicP');
                  }
                }
              }
            }
          }
          *(_OWORD *)Pool2 = 0LL;
          *((_OWORD *)Pool2 + 1) = 0LL;
          *((_OWORD *)Pool2 + 2) = 0LL;
          *((_QWORD *)Pool2 + 6) = 0LL;
          Pool2[14] = 0;
          *((_WORD *)Pool2 + 30) = 0;
          v3 = ZwEnumerateValueKey(KeyHandle, v4++, KeyValueBasicInformation, Pool2, 0x3Eu, &ResultLength);
        }
        if ( KeyHandle )
        {
          ZwClose(KeyHandle);
        }
      }
      else
      {
        KeyHandle = 0LL;
      }
      ExFreePoolWithTag(Pool2, 'BicP');
    }
  }
}
