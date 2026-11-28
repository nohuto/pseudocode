/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0
 * Callers:
 *     UdpCleanupEndpoint @ 0x1400070E0 (UdpCleanupEndpoint.c)
 *     UdpEnumerateEndpoints @ 0x140141240 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetDereferenceClient @ 0x140004ED0 (InetDereferenceClient.c)
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     InetLeavePathAf @ 0x1400594C0 (InetLeavePathAf.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceCompartmentAf @ 0x140066470 (_InetDereferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetCleanupSs @ 0x140068070 (InetCleanupSs.c)
 *     InetInspectCleanupEndpoint @ 0x140068120 (InetInspectCleanupEndpoint.c)
 *     TcpipTraceActivityIDStop @ 0x1400F1800 (TcpipTraceActivityIDStop.c)
 *     UdpUninitTimestampQueue @ 0x14012BEC8 (UdpUninitTimestampQueue.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     Feature_352998712__private_IsEnabledDeviceUsageNoInline @ 0x140163F94 (Feature_352998712__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbp
  _QWORD *v4; // rsi
  void (__fastcall *v5)(_QWORD, _QWORD); // rax
  KSPIN_LOCK *v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  volatile signed __int64 *v9; // rdx
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD v17[13]; // [rsp+20h] [rbp-68h] BYREF

  do
  {
    v2 = a1;
    v3 = a1 - 26;
    v4 = a1;
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v2 - 23) & 0x100000) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"UDP_ENDPOINT was cleaned up without being closed");
    v5 = (void (__fastcall *)(_QWORD, _QWORD))v2[1];
    if ( v5 )
      v5(v2[2], 0LL);
    v6 = (KSPIN_LOCK *)*(v2 - 17);
    if ( v6 )
      InetInspectCleanupEndpoint(v6);
    InetCleanupSs(v4 + 3, *(v2 - 21));
    v7 = *(v2 - 18);
    if ( v7 )
      ObDereferenceSecurityDescriptor(v7, 1LL);
    v8 = (void *)*(v2 - 19);
    if ( v8 )
      ObfDereferenceObject(v8);
    ObfDereferenceObject((PVOID)*(v2 - 20));
    v9 = (volatile signed __int64 *)v2[12];
    if ( v9 )
      InetDereferenceNextHopAf(v2[13], v9);
    v10 = v2[11];
    if ( v10 )
    {
      InetLeavePathAf(v2[13], v10);
      v11 = (_QWORD *)v2[13];
      if ( v11 != (_QWORD *)*(v2 - 12) )
        InetDereferenceAf(v11);
    }
    v12 = *(v2 - 13);
    if ( v12 )
      InetDereferenceLocalAddressAf(*(v2 - 12), v12);
    v13 = (_QWORD *)*(v2 - 12);
    if ( v13 != (_QWORD *)*(v2 - 21) )
      InetDereferenceAf(v13);
    v14 = *(v2 - 16);
    if ( v14 )
      InetDereferenceCompartmentAf(*(v2 - 21), v14);
    InetDereferenceAf((_QWORD *)*(v2 - 21));
    InetDereferenceClient(*(v2 - 22));
    v15 = *(v2 - 3);
    if ( v15 )
    {
      memset(v17, 0, 0x40uLL);
      v17[0] = v15;
      NetioNcmTlObjectRequest(v17, 2LL);
      if ( (Feature_352998712__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_352998712__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_352998712__private_IsEnabledDeviceUsageNoInline();
      if ( !IsEnabledDeviceUsageNoInline && v17[6] )
        ExFreePoolWithTag((PVOID)v17[6], 0x57456455u);
      NetioNcmTlObjectRequest(v17, 4LL);
    }
    if ( v2[19] )
      UdpUninitTimestampQueue((_QWORD ***)v2 + 19);
    TcpipTraceActivityIDStop((__int64)v3);
    ExFreePoolWithTag(v3, 0);
  }
  while ( a1 );
}
