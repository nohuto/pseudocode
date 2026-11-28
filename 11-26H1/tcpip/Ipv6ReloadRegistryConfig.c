/*
 * XREFs of Ipv6ReloadRegistryConfig @ 0x14012E0BC
 * Callers:
 *     Ipv6NsiReloadRegistryConfig @ 0x14012E090 (Ipv6NsiReloadRegistryConfig.c)
 *     IppStartProtocolManager @ 0x140187BD0 (IppStartProtocolManager.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     IppProtocolFlushPaths @ 0x14018C008 (IppProtocolFlushPaths.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IppRegQueryDwordValue @ 0x140265F10 (IppRegQueryDwordValue.c)
 */

__int64 Ipv6ReloadRegistryConfig()
{
  char v0; // bl
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  int v5; // ebx
  int v6; // r8d
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp-9h] BYREF
  bool v9; // [rsp+38h] [rbp-1h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp+7h] BYREF
  __int64 *v11; // [rsp+60h] [rbp+27h]
  __int64 v12; // [rsp+68h] [rbp+2Fh]
  bool *v13; // [rsp+70h] [rbp+37h]
  __int64 v14; // [rsp+78h] [rbp+3Fh]

  v0 = byte_1402290B2;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6EnableAtomicFragments");
  byte_1402290B2 = 0;
  if ( v0 )
    IppProtocolFlushPaths(&Ipv6Global, 0LL);
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v2, v1, v3);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v5 = (unsigned __int8)byte_1402290B3;
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
      L"DisableTypeOfServiceSocketOption");
    if ( v5 )
    {
      byte_1402290B3 = 0;
      if ( (unsigned int)dword_14022C448 > 5 && tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL) )
      {
        v8 = 2048LL;
        v12 = 8LL;
        v11 = &v8;
        v9 = v6 != 0;
        v14 = 1LL;
        v13 = &v9;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_14022C448,
          byte_1401FCEC7,
          0LL,
          0LL,
          4u,
          (PEVENT_DATA_DESCRIPTOR)v10);
      }
    }
  }
  LODWORD(v8) = byte_140229124;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6DisableOptimisticDadLinkLayer");
  byte_140229124 = (_DWORD)v8 != 0;
  LODWORD(v8) = byte_140229125;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6DisableOptimisticDadRandom");
  byte_140229125 = (_DWORD)v8 != 0;
  LODWORD(v8) = byte_140229126;
  result = IppRegQueryDwordValue(
             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             L"IPv6DisableOptimisticDadDhcp");
  byte_140229126 = (_DWORD)v8 != 0;
  return result;
}
