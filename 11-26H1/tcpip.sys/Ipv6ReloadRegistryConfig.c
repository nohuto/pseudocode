/*
 * XREFs of Ipv6ReloadRegistryConfig
 * Callers:
 *     IppStartProtocolManager
 *     Ipv6NsiReloadRegistryConfig
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppProtocolFlushPaths
 *     IppRegQueryDwordValue
 */

NTSTATUS Ipv6ReloadRegistryConfig()
{
  char v0; // bl
  int IsEnabledDeviceUsageNoInline; // eax
  int v2; // ebx
  int v3; // r8d
  NTSTATUS result; // eax
  __int64 v5; // [rsp+30h] [rbp-9h] BYREF
  bool v6; // [rsp+38h] [rbp-1h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+40h] [rbp+7h] BYREF
  __int64 *v8; // [rsp+60h] [rbp+27h]
  __int64 v9; // [rsp+68h] [rbp+2Fh]
  bool *v10; // [rsp+70h] [rbp+37h]
  __int64 v11; // [rsp+78h] [rbp+3Fh]

  v0 = byte_1402290B2;
  LODWORD(v5) = 0;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6EnableAtomicFragments",
    &v5);
  byte_1402290B2 = (_DWORD)v5 != 0;
  if ( v0 != ((_DWORD)v5 != 0) )
  {
    IppProtocolFlushPaths((__int64)&Ipv6Global, 0);
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    v2 = (unsigned __int8)byte_1402290B3;
    LODWORD(v5) = 0;
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
      L"DisableTypeOfServiceSocketOption",
      &v5);
    if ( v2 != ((_DWORD)v5 != 0) )
    {
      byte_1402290B3 = (_DWORD)v5 != 0;
      if ( (unsigned int)dword_14022C448 > 5 && tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL) )
      {
        v5 = 2048LL;
        v9 = 8LL;
        v8 = &v5;
        v6 = v3 != 0;
        v11 = 1LL;
        v10 = &v6;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C448, byte_1401FCEC7, 0LL, 0LL, 4u, &v7);
      }
    }
  }
  LODWORD(v5) = byte_140229124;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6DisableOptimisticDadLinkLayer",
    &v5);
  byte_140229124 = (_DWORD)v5 != 0;
  LODWORD(v5) = byte_140229125;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6DisableOptimisticDadRandom",
    &v5);
  byte_140229125 = (_DWORD)v5 != 0;
  LODWORD(v5) = byte_140229126;
  result = IppRegQueryDwordValue(
             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             L"IPv6DisableOptimisticDadDhcp",
             &v5);
  byte_140229126 = (_DWORD)v5 != 0;
  return result;
}
