/*
 * XREFs of TcpCreateCompartment
 * Callers:
 *     <none>
 * Callees:
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline
 *     InetCreatePortPool
 *     InetDeletePortPool
 *     InetInitializeSmartPortRange
 *     InetWakeApplyPortRange
 *     InetWakeFindPortRange
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall TcpCreateCompartment(_ERESOURCE ***a1, ULONG a2)
{
  _ERESOURCE **Pool2; // rdi
  int v5; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  void *v7; // rax
  void *v8; // rcx
  void *v9; // rdx
  void *v10; // r8
  void *v11; // r9
  unsigned int v12; // ebx
  unsigned int v13; // ebp
  unsigned int v14; // r10d
  unsigned int v15; // r11d
  RTL_BITMAP *PortPool; // rax
  int v18; // [rsp+D0h] [rbp+18h] BYREF

  v18 = 0;
  Pool2 = (_ERESOURCE **)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'oCcT');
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
               (ULONG *)TcpPortPoolQuerySecurityFunction,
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
  *Pool2 = (_ERESOURCE *)PortPool;
  if ( !PortPool )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_0d2909a161f43e039054ca43e8707624_Traceguids);
    }
LABEL_17:
    ExFreePoolWithTag(Pool2, 'oCcT');
    return (unsigned int)-1073741801;
  }
  v5 = InetInitializeSmartPortRange((__int64)PortPool);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_0d2909a161f43e039054ca43e8707624_Traceguids, v5);
    }
    InetDeletePortPool(*Pool2, a2);
    goto LABEL_17;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange((__int64)TcpWakePortPool, (__int64)*Pool2, &v18);
    NetioNcmStoreRtcPortRange((__int64)&v18, 6LL);
  }
  else
  {
    InetWakeApplyPortRange((__int64)*Pool2);
  }
  *a1 = Pool2;
  return (unsigned int)v5;
}
