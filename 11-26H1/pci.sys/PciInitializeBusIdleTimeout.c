/*
 * XREFs of PciInitializeBusIdleTimeout
 * Callers:
 *     DriverEntry
 * Callees:
 *     PciOpenKey
 */

void __fastcall PciInitializeBusIdleTimeout(void *a1)
{
  char *Pool2; // rbx
  HANDLE KeyHandle; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp+18h] BYREF
  ULONG v5; // [rsp+70h] [rbp+20h] BYREF
  __int64 v6; // [rsp+78h] [rbp+28h] BYREF

  v5 = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  if ( PciOpenKey(L"Parameters", a1, 0x20019u, &KeyHandle, (NTSTATUS *)&v6) )
  {
    RtlInitUnicodeString(&DestinationString, L"BusIdleTimeoutOverride");
    Pool2 = 0LL;
    ResultLength = 0;
    if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength) == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'BicP');
      if ( Pool2 )
      {
        if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, ResultLength, &v5) >= 0
          && *((_DWORD *)Pool2 + 1) == 11 )
        {
          PciBusIdleTimeout = *(_QWORD *)(Pool2 + 12);
        }
      }
    }
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'BicP');
    }
  }
}
