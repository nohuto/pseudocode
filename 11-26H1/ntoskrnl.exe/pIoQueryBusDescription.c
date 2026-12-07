/*
 * XREFs of pIoQueryBusDescription
 * Callers:
 *     IoQueryDeviceDescription
 *     pIoQueryBusDescription
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryKeyInformation
 *     IopGetRegistryValues
 *     IopOpenRegistryKey
 *     pIoQueryBusDescription
 *     pIoQueryDeviceDescription
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     wcsncmp
 *     ZwClose
 *     ZwEnumerateKey
 */

NTSTATUS __fastcall pIoQueryBusDescription(unsigned int **a1, UNICODE_STRING *a2, void *a3, _DWORD *a4, char a5)
{
  NTSTATUS result; // eax
  PVOID v8; // rbx
  unsigned int v9; // eax
  ULONG Length; // r12d
  char *Pool2; // r14
  ULONG v12; // r13d
  NTSTATUS RegistryValues; // edi
  unsigned int *v14; // rcx
  unsigned int v15; // ebx
  PVOID v16; // r8
  unsigned int *v17; // rax
  __int64 v18; // r9
  NTSTATUS DeviceDescription; // eax
  unsigned int *v20; // rcx
  NTSTATUS BusDescription; // ebx
  PULONG ResultLength; // [rsp+28h] [rbp-99h]
  __int64 v23; // [rsp+30h] [rbp-91h]
  __int64 v24; // [rsp+40h] [rbp-81h]
  __int64 v25; // [rsp+48h] [rbp-79h]
  HANDLE Handle; // [rsp+60h] [rbp-61h] BYREF
  ULONG v27; // [rsp+68h] [rbp-59h] BYREF
  PVOID P[2]; // [rsp+70h] [rbp-51h] BYREF
  UNICODE_STRING Destination; // [rsp+80h] [rbp-41h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp-31h]
  UNICODE_STRING Source; // [rsp+98h] [rbp-29h] BYREF
  UNICODE_STRING *v32; // [rsp+A8h] [rbp-19h]
  PVOID v33[2]; // [rsp+B0h] [rbp-11h] BYREF
  PVOID v34; // [rsp+C0h] [rbp-1h]

  v32 = a2;
  KeyHandle = a3;
  v34 = 0LL;
  Handle = 0LL;
  P[0] = 0LL;
  v27 = 0;
  Source = 0LL;
  Destination = 0LL;
  *(_OWORD *)v33 = 0LL;
  result = IopGetRegistryKeyInformation(a3, P);
  if ( result >= 0 )
  {
    v8 = P[0];
    v9 = *((_DWORD *)P[0] + 6);
    Length = v9 + 32;
    if ( v9 + 32 < v9 )
    {
      return STATUS_INTEGER_OVERFLOW;
    }
    else
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'BKoI');
      ExFreePoolWithTag(v8, 0);
      if ( Pool2 )
      {
        v12 = 0;
        RegistryValues = 0;
        do
        {
          v14 = a1[1];
          if ( v14 && *v14 == *a4 )
          {
            break;
          }
          RegistryValues = ZwEnumerateKey(KeyHandle, v12, KeyBasicInformation, Pool2, Length, &v27);
          if ( RegistryValues < 0 )
          {
            break;
          }
          if ( a5 )
          {
            v15 = *((_DWORD *)Pool2 + 3) >> 1;
            if ( wcsncmp((const wchar_t *)Pool2 + 8, L"MultifunctionAdapter", v15) )
            {
              if ( wcsncmp((const wchar_t *)Pool2 + 8, L"EisaAdapter", v15)
                && wcsncmp((const wchar_t *)Pool2 + 8, L"TcAdapter", v15) )
              {
                continue;
              }
            }
          }
          Source.Buffer = (wchar_t *)(Pool2 + 16);
          Source.Length = *((_WORD *)Pool2 + 6);
          Source.MaximumLength = *((_WORD *)Pool2 + 6);
          if ( IopOpenRegistryKey(&Handle, KeyHandle, &Source, 0x20019u, 0) >= 0 )
          {
            Destination = *v32;
            RtlAppendUnicodeToString(&Destination, L"\\");
            RtlAppendUnicodeStringToString(&Destination, &Source);
            if ( a5 )
            {
              goto LABEL_34;
            }
            RegistryValues = IopGetRegistryValues(Handle, v33);
            if ( RegistryValues >= 0 )
            {
              v16 = v33[1];
              if ( v33[1] )
              {
                if ( *((_DWORD *)v33[1] + 3) )
                {
                  if ( *(_DWORD *)((char *)v33[1] + *((unsigned int *)v33[1] + 2)) == **a1 )
                  {
                    ++*a4;
                    v17 = a1[1];
                    v18 = (unsigned int)*a4;
                    if ( !v17 || *v17 == (_DWORD)v18 )
                    {
                      if ( a1[2] )
                      {
                        *(UNICODE_STRING *)P = Destination;
                        DeviceDescription = pIoQueryDeviceDescription(
                                              a1,
                                              (UNICODE_STRING *)P,
                                              (__int64)v16,
                                              v18,
                                              (__int64)v33);
                      }
                      else
                      {
                        LODWORD(v25) = 0;
                        LODWORD(v24) = 0;
                        LODWORD(v23) = 0;
                        LODWORD(ResultLength) = 0;
                        DeviceDescription = guard_dispatch_icall_no_overrides(
                                              (__int64)a1[7],
                                              &Destination,
                                              **a1,
                                              v18,
                                              v33,
                                              ResultLength,
                                              v23,
                                              0LL,
                                              v24,
                                              v25,
                                              0LL);
                      }
                      v16 = v33[1];
                      RegistryValues = DeviceDescription;
                    }
                  }
                }
              }
              if ( v33[0] )
              {
                ExFreePoolWithTag(v33[0], 0);
                v16 = v33[1];
                v33[0] = 0LL;
              }
              if ( v16 )
              {
                ExFreePoolWithTag(v16, 0);
                v33[1] = 0LL;
              }
              if ( v34 )
              {
                ExFreePoolWithTag(v34, 0);
                v34 = 0LL;
              }
            }
            v20 = a1[1];
            if ( v20 && *v20 == *a4 )
            {
              ZwClose(Handle);
              Handle = 0LL;
            }
            else
            {
LABEL_34:
              *(UNICODE_STRING *)P = Destination;
              BusDescription = pIoQueryBusDescription((_DWORD)a1, (unsigned int)P, (_DWORD)Handle, (_DWORD)a4, a5 == 0);
              ZwClose(Handle);
              RegistryValues = 0;
              Handle = 0LL;
              if ( BusDescription != STATUS_NO_MORE_ENTRIES )
              {
                RegistryValues = BusDescription;
              }
            }
          }
          ++v12;
        }
        while ( RegistryValues >= 0 );
        ExFreePoolWithTag(Pool2, 0);
        return RegistryValues;
      }
      else
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
    }
  }
  return result;
}
