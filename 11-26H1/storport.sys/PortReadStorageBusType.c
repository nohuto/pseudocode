/*
 * XREFs of PortReadStorageBusType
 * Callers:
 *     RaDriverAddDevice
 * Callees:
 *     __security_check_cookie
 *     PortpOpenParametersKey
 *     PortpReadBusType
 */

char __fastcall PortReadStorageBusType(UNICODE_STRING *a1, char a2, int *a3)
{
  HANDLE v5; // rax
  void *v6; // rdi
  bool BusType; // bl
  char KeyValueInformation[512]; // [rsp+20h] [rbp-218h] BYREF

  v5 = PortpOpenParametersKey(a1);
  v6 = v5;
  if ( v5 )
  {
    BusType = PortpReadBusType(v5, KeyValueInformation, a2, a3);
    ZwClose(v6);
    LOBYTE(v5) = BusType;
  }
  return (char)v5;
}
