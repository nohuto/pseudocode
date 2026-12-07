/*
 * XREFs of Ipv4ReloadRegistryConfig
 * Callers:
 *     IppStartProtocolManager
 *     Ipv4NsiReloadRegistryConfig
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IppRegQueryDwordValue
 */

char Ipv4ReloadRegistryConfig()
{
  int v0; // ebx
  char result; // al
  int v2; // r8d
  bool v3; // [rsp+30h] [rbp-9h] BYREF
  __int64 v4; // [rsp+38h] [rbp-1h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp+7h] BYREF
  __int64 *v6; // [rsp+60h] [rbp+27h]
  __int64 v7; // [rsp+68h] [rbp+2Fh]
  bool *v8; // [rsp+70h] [rbp+37h]
  __int64 v9; // [rsp+78h] [rbp+3Fh]

  v0 = (unsigned __int8)byte_1402226B3;
  LODWORD(v4) = 0;
  result = IppRegQueryDwordValue(
             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             L"DisableTypeOfServiceSocketOption",
             &v4);
  if ( v0 != ((_DWORD)v4 != 0) )
  {
    byte_1402226B3 = (_DWORD)v4 != 0;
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
        return tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C448, byte_1401FCE79, 0LL, 0LL, 4u, &v5);
      }
    }
  }
  return result;
}
