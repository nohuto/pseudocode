/*
 * XREFs of UdpCreateCompartment
 * Callers:
 *     <none>
 * Callees:
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline
 *     InetCreatePortPool
 *     InetWakeApplyPortRange
 *     InetWakeFindPortRange
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall UdpCreateCompartment(_QWORD *a1, ULONG a2)
{
  _QWORD *Pool2; // rdi
  unsigned int v5; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  void *v7; // rax
  void *v8; // rcx
  void *v9; // rdx
  void *v10; // r8
  unsigned int v11; // r9d
  unsigned int v12; // r10d
  unsigned int v13; // r11d
  RTL_BITMAP *PortPool; // rax
  __int64 v15; // r8
  int v17; // [rsp+C0h] [rbp+18h] BYREF

  v17 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'oCdU');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  if ( a2 == 1 )
  {
    if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
    }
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
               (ULONG *)UdpPortPoolQuerySecurityFunction,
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
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v15, L"port pool (UDP)");
    }
    ExFreePoolWithTag(Pool2, 'oCdU');
    return (unsigned int)-1073741801;
  }
  v5 = 0;
  if ( a2 == 1 )
  {
    InetWakeFindPortRange((__int64)UdpWakePortPool, (__int64)PortPool, &v17);
    NetioNcmStoreRtcPortRange((__int64)&v17, 17LL);
  }
  else
  {
    InetWakeApplyPortRange((__int64)PortPool);
  }
  *a1 = Pool2;
  return v5;
}
