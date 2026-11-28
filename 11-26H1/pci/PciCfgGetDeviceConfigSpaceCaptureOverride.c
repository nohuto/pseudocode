/*
 * XREFs of PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x14006DB74
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     memmove @ 0x14003E280 (memmove.c)
 *     PciOpenKey @ 0x14009F840 (PciOpenKey.c)
 */

void PciCfgGetDeviceConfigSpaceCaptureOverride()
{
  __int64 Pool2; // rbx
  NTSTATUS v1; // eax
  ULONG v2; // r15d
  int v3; // eax
  __int64 v4; // rsi
  ULONG v5; // eax
  __int64 v6; // rax
  _QWORD *v7; // rdi
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  ULONG Length; // [rsp+98h] [rbp+48h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v11; // [rsp+A8h] [rbp+58h] BYREF

  Length = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  if ( !PciCfgManagedBySecurePci )
  {
    Pool2 = ExAllocatePool2(256LL, 62LL, 1114202960LL);
    if ( Pool2 )
    {
      if ( (unsigned __int8)PciOpenKey(L"Control\\PnP\\PCI\\CfgRecordOverride", (__int64)&v11) )
      {
        *(_OWORD *)Pool2 = 0LL;
        *(_OWORD *)(Pool2 + 16) = 0LL;
        *(_OWORD *)(Pool2 + 32) = 0LL;
        *(_QWORD *)(Pool2 + 48) = 0LL;
        *(_DWORD *)(Pool2 + 56) = 0;
        *(_WORD *)(Pool2 + 60) = 0;
        v1 = ZwEnumerateValueKey(0LL, 0, KeyValueBasicInformation, (PVOID)Pool2, 0x3Eu, &ResultLength);
        v2 = 1;
        while ( v1 != -2147483622 )
        {
          if ( v1 != -2147483643 && v1 != -1073741789 )
          {
            if ( v1 < 0 )
              break;
            *(_WORD *)(Pool2 + 2 * ((unsigned __int64)*(unsigned int *)(Pool2 + 8) >> 1) + 12) = 0;
            if ( *(_DWORD *)(Pool2 + 4) == 3 )
            {
              v3 = *(_DWORD *)(Pool2 + 8);
              if ( v3 == 44 || v3 == 24 || v3 == 18 )
              {
                RtlInitUnicodeString(&DestinationString, (PCWSTR)(Pool2 + 12));
                Length = 0;
                if ( ZwQueryValueKey(0LL, &DestinationString, KeyValuePartialInformation, 0LL, 0, &Length) == -1073741789 )
                {
                  v4 = ExAllocatePool2(256LL, Length, 1114202960LL);
                  if ( v4 )
                  {
                    if ( ZwQueryValueKey(
                           0LL,
                           &DestinationString,
                           KeyValuePartialInformation,
                           (PVOID)v4,
                           Length,
                           &ResultLength) >= 0 )
                    {
                      v5 = Length - 12;
                      Length = v5;
                      if ( v5 >= 4 && (v5 & 3) == 0 )
                      {
                        v6 = ExAllocatePool2(256LL, v5 + 108, 1114202960LL);
                        v7 = (_QWORD *)v6;
                        if ( v6 )
                        {
                          *(_DWORD *)(v6 + 100) = Length >> 2;
                          memmove((void *)(v6 + 8), (const void *)(Pool2 + 12), *(unsigned int *)(Pool2 + 8) + 2LL);
                          memmove(v7 + 13, (const void *)(v4 + 12), Length);
                          if ( P )
                            *v7 = P;
                          P = v7;
                        }
                      }
                    }
                    ExFreePoolWithTag((PVOID)v4, 0x42696350u);
                  }
                }
              }
            }
          }
          *(_OWORD *)Pool2 = 0LL;
          *(_OWORD *)(Pool2 + 16) = 0LL;
          *(_OWORD *)(Pool2 + 32) = 0LL;
          *(_QWORD *)(Pool2 + 48) = 0LL;
          *(_DWORD *)(Pool2 + 56) = 0;
          *(_WORD *)(Pool2 + 60) = 0;
          v1 = ZwEnumerateValueKey(0LL, v2++, KeyValueBasicInformation, (PVOID)Pool2, 0x3Eu, &ResultLength);
        }
      }
      ExFreePoolWithTag((PVOID)Pool2, 0x42696350u);
    }
  }
}
