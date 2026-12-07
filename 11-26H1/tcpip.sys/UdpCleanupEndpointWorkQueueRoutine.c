/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine
 * Callers:
 *     UdpCleanupEndpoint
 *     UdpEnumerateEndpoints
 * Callees:
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     Feature_352998712__private_IsEnabledDeviceUsageNoInline
 *     InetCleanupSs
 *     InetDereferenceClient
 *     InetDereferenceLocalAddressAf
 *     InetDereferenceNextHopAf
 *     InetInspectCleanupEndpoint
 *     InetLeavePathAf
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     TcpipTraceActivityIDStop
 *     UdpUninitTimestampQueue
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rbp
  _QWORD *v5; // rsi
  void (__fastcall *v6)(_QWORD, _QWORD); // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  void *v9; // rcx
  volatile signed __int64 *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD v20[13]; // [rsp+20h] [rbp-68h] BYREF

  do
  {
    v3 = a1;
    v4 = a1 - 26;
    v5 = a1;
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v3 - 23) & 0x100000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"UDP_ENDPOINT was cleaned up without being closed");
    }
    v6 = (void (__fastcall *)(_QWORD, _QWORD))v3[1];
    if ( v6 )
    {
      v6(v3[2], 0LL);
    }
    v7 = (_DWORD *)*(v3 - 17);
    if ( v7 )
    {
      InetInspectCleanupEndpoint(v7, a2);
    }
    InetCleanupSs((__int64)(v5 + 3), *(v3 - 21));
    v8 = *(v3 - 18);
    if ( v8 )
    {
      ObDereferenceSecurityDescriptor(v8, 1LL);
    }
    v9 = (void *)*(v3 - 19);
    if ( v9 )
    {
      ObfDereferenceObject(v9);
    }
    ObfDereferenceObject((PVOID)*(v3 - 20));
    v10 = (volatile signed __int64 *)v3[12];
    if ( v10 )
    {
      InetDereferenceNextHopAf(v3[13], v10);
    }
    v11 = v3[11];
    if ( v11 )
    {
      InetLeavePathAf(v3[13], v11);
      v12 = v3[13];
      if ( v12 != *(v3 - 12) )
      {
        InetDereferenceAf(v12);
      }
    }
    v13 = *(v3 - 13);
    if ( v13 )
    {
      InetDereferenceLocalAddressAf(*(v3 - 12), v13);
    }
    v14 = *(v3 - 12);
    if ( v14 != *(v3 - 21) )
    {
      InetDereferenceAf(v14);
    }
    v15 = *(v3 - 16);
    if ( v15 )
    {
      InetDereferenceCompartmentAf(*(v3 - 21), v15);
    }
    InetDereferenceAf(*(v3 - 21));
    InetDereferenceClient(*(v3 - 22));
    v18 = *(v3 - 3);
    if ( v18 )
    {
      memset(v20, 0, 0x40uLL);
      v20[0] = v18;
      NetioNcmTlObjectRequest((__int64)v20, 2LL);
      if ( (Feature_352998712__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_352998712__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_352998712__private_IsEnabledDeviceUsageNoInline();
      }
      if ( !IsEnabledDeviceUsageNoInline && v20[6] )
      {
        ExFreePoolWithTag((PVOID)v20[6], 'WEdU');
      }
      NetioNcmTlObjectRequest((__int64)v20, 4LL);
    }
    if ( v3[19] )
    {
      UdpUninitTimestampQueue((_QWORD ***)v3 + 19);
    }
    TcpipTraceActivityIDStop((__int64)v4, 2, v16, v17);
    ExFreePoolWithTag(v4, 0);
  }
  while ( a1 );
}
