/*
 * XREFs of UdpCreateCompartment @ 0x14016BCA0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     InetCreatePortPool @ 0x14015D07C (InetCreatePortPool.c)
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x14015EA20 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline.c)
 *     InetWakeApplyPortRange @ 0x1401C3D3C (InetWakeApplyPortRange.c)
 *     InetWakeFindPortRange @ 0x1401C3DE4 (InetWakeFindPortRange.c)
 */

__int64 __fastcall UdpCreateCompartment(__int64 **a1, int a2)
{
  __int64 *Pool2; // rdi
  unsigned int v5; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  void *v7; // rax
  void *v8; // rcx
  void *v9; // rdx
  void *v10; // r8
  int v11; // r9d
  int v12; // r10d
  int v13; // r11d
  __int64 PortPool; // rax
  __int64 v15; // r8
  int v17; // [rsp+C0h] [rbp+18h] BYREF

  v17 = 0;
  Pool2 = (__int64 *)ExAllocatePool2(64LL, 8LL, 1866687573LL);
  if ( !Pool2 )
    return (unsigned int)-1073741801;
  if ( a2 == 1 )
  {
    if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
    {
      v7 = &unk_14021D380;
      v8 = &unk_14021D2B0;
      v9 = &unk_14021D318;
      v10 = &unk_14021D3E8;
    }
    else
    {
      v7 = &unk_14021D660;
      v8 = &unk_14021D590;
      v9 = &unk_14021D5F8;
      v10 = &unk_14021D6C8;
    }
    v11 = 4;
    v12 = 3;
    v13 = 5;
  }
  else
  {
    v7 = 0LL;
    v11 = 0;
    v8 = 0LL;
    v9 = 0LL;
    v12 = 0;
    v10 = 0LL;
    v13 = 0;
  }
  PortPool = InetCreatePortPool(
               (__int64)&UdpInetTransport,
               (__int64)UdpPortPoolQueryLocalAddressFunction,
               (__int64)UdpPortPoolQuerySecurityFunction,
               (__int64)UdpPortPoolReferenceFunction,
               (__int64)v7,
               v11,
               0LL,
               0,
               (__int64)v8,
               (__int64)v9,
               v12,
               (__int64)v10,
               v13,
               -2147479382,
               (__int64)UdpGetPortPoolInCurrentCompartment,
               a2);
  *Pool2 = PortPool;
  if ( !PortPool )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v15, L"port pool (UDP)");
    ExFreePoolWithTag(Pool2, 0x6F436455u);
    return (unsigned int)-1073741801;
  }
  v5 = 0;
  if ( a2 == 1 )
  {
    InetWakeFindPortRange(UdpWakePortPool, PortPool, &v17);
    NetioNcmStoreRtcPortRange(&v17, 17LL);
  }
  else
  {
    InetWakeApplyPortRange(PortPool);
  }
  *a1 = Pool2;
  return v5;
}
