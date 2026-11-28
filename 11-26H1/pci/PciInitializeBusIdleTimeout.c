/*
 * XREFs of PciInitializeBusIdleTimeout @ 0x1400B0068
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     PciOpenKey @ 0x14009F840 (PciOpenKey.c)
 */

void __fastcall PciInitializeBusIdleTimeout(void *a1)
{
  __int64 Pool2; // rbx
  HANDLE KeyHandle; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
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
    if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength) == -1073741789 )
    {
      Pool2 = ExAllocatePool2(256LL, ResultLength, 1114202960LL);
      if ( Pool2 )
      {
        if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, (PVOID)Pool2, ResultLength, &v5) >= 0
          && *(_DWORD *)(Pool2 + 4) == 11 )
        {
          PciBusIdleTimeout = *(_QWORD *)(Pool2 + 12);
        }
      }
    }
    if ( KeyHandle )
      ZwClose(KeyHandle);
    if ( Pool2 )
      ExFreePoolWithTag((PVOID)Pool2, 0x42696350u);
  }
}
