/*
 * XREFs of TcpCreateCompartment @ 0x140163520
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     InetCreatePortPool @ 0x14015D07C (InetCreatePortPool.c)
 *     InetDeletePortPool @ 0x14015D3B0 (InetDeletePortPool.c)
 *     InetInitializeSmartPortRange @ 0x14015D910 (InetInitializeSmartPortRange.c)
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x14015EA20 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline.c)
 *     InetWakeApplyPortRange @ 0x1401C3D3C (InetWakeApplyPortRange.c)
 *     InetWakeFindPortRange @ 0x1401C3DE4 (InetWakeFindPortRange.c)
 */

__int64 __fastcall TcpCreateCompartment(__int64 **a1, int a2)
{
  __int64 *Pool2; // rdi
  int v5; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  void *v7; // rax
  void *v8; // rcx
  void *v9; // rdx
  void *v10; // r8
  void *v11; // r9
  int v12; // ebx
  int v13; // ebp
  int v14; // r10d
  int v15; // r11d
  __int64 PortPool; // rax
  int v18; // [rsp+D0h] [rbp+18h] BYREF

  v18 = 0;
  Pool2 = (__int64 *)ExAllocatePool2(64LL, 8LL, 1866687316LL);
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
      v7 = &unk_14021CA30;
      v8 = &unk_14021CFE0;
      v9 = &unk_14021C960;
      v10 = &unk_14021C9C8;
      v11 = &unk_14021CDD8;
    }
    else
    {
      v7 = &unk_14021BAC0;
      v8 = &unk_14021C070;
      v9 = &unk_14021B9F0;
      v10 = &unk_14021BA58;
      v11 = &unk_14021BE68;
    }
    v12 = 19;
    v13 = 29;
    v14 = 20;
    v15 = 34;
  }
  else
  {
    v7 = 0LL;
    v14 = 0;
    v8 = 0LL;
    v15 = 0;
    v9 = 0LL;
    v10 = 0LL;
    v12 = 0;
    v11 = 0LL;
    v13 = 0;
  }
  PortPool = InetCreatePortPool(
               (__int64)&TcpInetTransport,
               (__int64)TcpPortPoolQueryLocalAddressFunction,
               (__int64)TcpPortPoolQuerySecurityFunction,
               (__int64)TcpPortPoolReferenceFunction,
               (__int64)v7,
               v14,
               (__int64)v8,
               v15,
               (__int64)v9,
               (__int64)v10,
               v12,
               (__int64)v11,
               v13,
               -2147479417,
               (__int64)TcpGetPortPoolInCurrentCompartment,
               a2);
  *Pool2 = PortPool;
  if ( !PortPool )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_0d2909a161f43e039054ca43e8707624_Traceguids);
    }
LABEL_17:
    ExFreePoolWithTag(Pool2, 0x6F436354u);
    return (unsigned int)-1073741801;
  }
  v5 = InetInitializeSmartPortRange(PortPool);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_0d2909a161f43e039054ca43e8707624_Traceguids, v5);
    }
    InetDeletePortPool((struct _ERESOURCE *)*Pool2, a2);
    goto LABEL_17;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange(TcpWakePortPool, *Pool2, &v18);
    NetioNcmStoreRtcPortRange(&v18, 6LL);
  }
  else
  {
    InetWakeApplyPortRange(*Pool2);
  }
  *a1 = Pool2;
  return (unsigned int)v5;
}
