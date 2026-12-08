/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine
 * Callers:
 *     TcpDereferenceTcb
 *     TcpEnumerateConnections
 * Callees:
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     Feature_352998712__private_IsEnabledDeviceUsageNoInline
 *     InetCleanupSessionInformationAf
 *     InetDereferenceClient
 *     InetDereferenceNextHopAf
 *     InetInspectCleanupEndpoint
 *     InetLeavePathAf
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     PplFreeToLookasideList
 *     TcpCleanupTcbEstats
 *     TcpDereferenceListener
 *     TcpipTraceActivityIDStop
 *     TcpTcbIssueOrCancelPathBwEstimation
 */

PVOID __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  bool v3; // zf
  _QWORD *v4; // rbp
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  void *v7; // rdx
  __int64 v8; // rdx
  volatile signed __int64 *v9; // rdx
  void (__fastcall *v10)(_QWORD, _QWORD); // rax
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  PVOID result; // rax
  _QWORD v21[13]; // [rsp+20h] [rbp-68h] BYREF

  do
  {
    v2 = a1;
    v3 = (*(_DWORD *)(a1 - 72) & 0x4000000) == 0;
    v4 = a1 - 87;
    a1 = (_QWORD *)*a1;
    if ( v3 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCB was cleaned up without being closed");
    }
    if ( (*(_DWORD *)(v2 - 72) & 1) == 0 )
    {
      v5 = v2[16];
      if ( v5 )
      {
        TcpDereferenceListener(v5);
      }
    }
    v6 = (_DWORD *)v2[26];
    if ( v6 )
    {
      InetInspectCleanupEndpoint(v6);
    }
    v7 = (void *)v2[27];
    if ( v7 )
    {
      InetCleanupSessionInformationAf(*(v2 - 84), v7);
    }
    if ( (*((_BYTE *)v2 + 108) & 4) != 0 && *(v2 - 83) )
    {
      TcpTcbIssueOrCancelPathBwEstimation((__int64)v4, 0);
    }
    v8 = *(v2 - 83);
    if ( v8 )
    {
      InetLeavePathAf(*(v2 - 84), v8);
    }
    v9 = (volatile signed __int64 *)v2[28];
    if ( v9 )
    {
      InetDereferenceNextHopAf(*(v2 - 84), v9);
    }
    v10 = (void (__fastcall *)(_QWORD, _QWORD))*(v2 - 4);
    if ( v10 )
    {
      v10(*(v2 - 3), 0LL);
    }
    v11 = (void *)*(v2 - 40);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    v12 = (void *)*(v2 - 5);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    TcpCleanupTcbEstats((__int64)v4);
    v13 = (void *)v2[30];
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
    }
    v14 = v2[20];
    if ( v14 )
    {
      ObDereferenceSecurityDescriptor(v14, 1LL);
    }
    ObfDereferenceObject((PVOID)v2[19]);
    v15 = *(v2 - 82);
    if ( v15 )
    {
      memset(v21, 0, 0x40uLL);
      v21[0] = v15;
      NetioNcmTlObjectRequest((__int64)v21, 2LL);
      if ( (Feature_352998712__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_352998712__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_352998712__private_IsEnabledDeviceUsageNoInline();
      }
      if ( !IsEnabledDeviceUsageNoInline && v21[6] )
      {
        ExFreePoolWithTag((PVOID)v21[6], 0);
      }
      NetioNcmTlObjectRequest((__int64)v21, 4LL);
    }
    if ( v2[52] )
    {
      NetioNrtDisassociateContext((__int64)v4);
    }
    v17 = v2[51];
    if ( v17 )
    {
      InetDereferenceCompartmentAf(*(v2 - 84), v17);
    }
    InetDereferenceAf(*(v2 - 84));
    InetDereferenceClient(*(v2 - 85));
    TcpipTraceActivityIDStop((__int64)v4, 6, v18, v19);
    PplFreeToLookasideList((__int64)TcpTcbPool, v4);
    result = TcpipGlobalInterlockedPerProcCountersEx;
    _InterlockedIncrement64(
      (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
    + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
    + 8);
  }
  while ( a1 );
  return result;
}
