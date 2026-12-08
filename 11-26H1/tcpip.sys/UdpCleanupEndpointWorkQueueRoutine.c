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

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbp
  _QWORD *v4; // rsi
  void (__fastcall *v5)(_QWORD, _QWORD); // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  volatile signed __int64 *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD v19[13]; // [rsp+20h] [rbp-68h] BYREF

  do
  {
    v2 = a1;
    v3 = a1 - 26;
    v4 = a1;
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v2 - 23) & 0x100000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"UDP_ENDPOINT was cleaned up without being closed");
    }
    v5 = (void (__fastcall *)(_QWORD, _QWORD))v2[1];
    if ( v5 )
    {
      v5(v2[2], 0LL);
    }
    v6 = (_DWORD *)*(v2 - 17);
    if ( v6 )
    {
      InetInspectCleanupEndpoint(v6);
    }
    InetCleanupSs((__int64)(v4 + 3), *(v2 - 21));
    v7 = *(v2 - 18);
    if ( v7 )
    {
      ObDereferenceSecurityDescriptor(v7, 1LL);
    }
    v8 = (void *)*(v2 - 19);
    if ( v8 )
    {
      ObfDereferenceObject(v8);
    }
    ObfDereferenceObject((PVOID)*(v2 - 20));
    v9 = (volatile signed __int64 *)v2[12];
    if ( v9 )
    {
      InetDereferenceNextHopAf(v2[13], v9);
    }
    v10 = v2[11];
    if ( v10 )
    {
      InetLeavePathAf(v2[13], v10);
      v11 = v2[13];
      if ( v11 != *(v2 - 12) )
      {
        InetDereferenceAf(v11);
      }
    }
    v12 = *(v2 - 13);
    if ( v12 )
    {
      InetDereferenceLocalAddressAf(*(v2 - 12), v12);
    }
    v13 = *(v2 - 12);
    if ( v13 != *(v2 - 21) )
    {
      InetDereferenceAf(v13);
    }
    v14 = *(v2 - 16);
    if ( v14 )
    {
      InetDereferenceCompartmentAf(*(v2 - 21), v14);
    }
    InetDereferenceAf(*(v2 - 21));
    InetDereferenceClient(*(v2 - 22));
    v17 = *(v2 - 3);
    if ( v17 )
    {
      memset(v19, 0, 0x40uLL);
      v19[0] = v17;
      NetioNcmTlObjectRequest((__int64)v19, 2LL);
      if ( (Feature_352998712__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_352998712__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_352998712__private_IsEnabledDeviceUsageNoInline();
      }
      if ( !IsEnabledDeviceUsageNoInline && v19[6] )
      {
        ExFreePoolWithTag((PVOID)v19[6], 'WEdU');
      }
      NetioNcmTlObjectRequest((__int64)v19, 4LL);
    }
    if ( v2[19] )
    {
      UdpUninitTimestampQueue((_QWORD ***)v2 + 19);
    }
    TcpipTraceActivityIDStop((__int64)v3, 2, v15, v16);
    ExFreePoolWithTag(v3, 0);
  }
  while ( a1 );
}
