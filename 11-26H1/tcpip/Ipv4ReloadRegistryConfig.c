/*
 * XREFs of Ipv4ReloadRegistryConfig @ 0x1401A2AEC
 * Callers:
 *     IppStartProtocolManager @ 0x140187BD0 (IppStartProtocolManager.c)
 *     Ipv4NsiReloadRegistryConfig @ 0x1401A2AC0 (Ipv4NsiReloadRegistryConfig.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IppRegQueryDwordValue @ 0x140265F10 (IppRegQueryDwordValue.c)
 */

char Ipv4ReloadRegistryConfig()
{
  int v0; // ebx
  char result; // al
  int v2; // r8d
  bool v3; // [rsp+30h] [rbp-9h] BYREF
  __int64 v4; // [rsp+38h] [rbp-1h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp+7h] BYREF
  __int64 *v6; // [rsp+60h] [rbp+27h]
  __int64 v7; // [rsp+68h] [rbp+2Fh]
  bool *v8; // [rsp+70h] [rbp+37h]
  __int64 v9; // [rsp+78h] [rbp+3Fh]

  v0 = (unsigned __int8)byte_1402226B3;
  result = IppRegQueryDwordValue(
             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             L"DisableTypeOfServiceSocketOption");
  if ( v0 )
  {
    byte_1402226B3 = 0;
    if ( (unsigned int)dword_14022C448 > 5 )
    {
      result = tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL);
      if ( result )
      {
        v4 = 2048LL;
        v7 = 8LL;
        v6 = &v4;
        v3 = v2 != 0;
        v9 = 1LL;
        v8 = &v3;
        return tlgWriteTransfer_EtwWriteTransfer(
                 (__int64)&dword_14022C448,
                 byte_1401FCE79,
                 0LL,
                 0LL,
                 4u,
                 (PEVENT_DATA_DESCRIPTOR)v5);
      }
    }
  }
  return result;
}
