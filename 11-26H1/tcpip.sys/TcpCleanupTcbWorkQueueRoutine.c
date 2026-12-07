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

PVOID __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx
  bool v4; // zf
  _QWORD *v5; // rbp
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  void *v8; // rdx
  __int64 v9; // rdx
  volatile signed __int64 *v10; // rdx
  void (__fastcall *v11)(_QWORD, _QWORD); // rax
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  PVOID result; // rax
  _QWORD v22[13]; // [rsp+20h] [rbp-68h] BYREF

  do
  {
    v3 = a1;
    v4 = (*(_DWORD *)(a1 - 72) & 0x4000000) == 0;
    v5 = a1 - 87;
    a1 = (_QWORD *)*a1;
    if ( v4 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCB was cleaned up without being closed");
    }
    if ( (*(_DWORD *)(v3 - 72) & 1) == 0 )
    {
      v6 = v3[16];
      if ( v6 )
      {
        TcpDereferenceListener(v6);
      }
    }
    v7 = (_DWORD *)v3[26];
    if ( v7 )
    {
      InetInspectCleanupEndpoint(v7, a2);
    }
    v8 = (void *)v3[27];
    if ( v8 )
    {
      InetCleanupSessionInformationAf(*(v3 - 84), v8);
    }
    if ( (*((_BYTE *)v3 + 108) & 4) != 0 && *(v3 - 83) )
    {
      TcpTcbIssueOrCancelPathBwEstimation((__int64)v5, 0);
    }
    v9 = *(v3 - 83);
    if ( v9 )
    {
      InetLeavePathAf(*(v3 - 84), v9);
    }
    v10 = (volatile signed __int64 *)v3[28];
    if ( v10 )
    {
      InetDereferenceNextHopAf(*(v3 - 84), v10);
    }
    v11 = (void (__fastcall *)(_QWORD, _QWORD))*(v3 - 4);
    if ( v11 )
    {
      v11(*(v3 - 3), 0LL);
    }
    v12 = (void *)*(v3 - 40);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    v13 = (void *)*(v3 - 5);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
    }
    TcpCleanupTcbEstats((__int64)v5);
    v14 = (void *)v3[30];
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
    }
    v15 = v3[20];
    if ( v15 )
    {
      ObDereferenceSecurityDescriptor(v15, 1LL);
    }
    ObfDereferenceObject((PVOID)v3[19]);
    v16 = *(v3 - 82);
    if ( v16 )
    {
      memset(v22, 0, 0x40uLL);
      v22[0] = v16;
      NetioNcmTlObjectRequest((__int64)v22, 2LL);
      if ( (Feature_352998712__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_352998712__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_352998712__private_IsEnabledDeviceUsageNoInline();
      }
      if ( !IsEnabledDeviceUsageNoInline && v22[6] )
      {
        ExFreePoolWithTag((PVOID)v22[6], 0);
      }
      NetioNcmTlObjectRequest((__int64)v22, 4LL);
    }
    if ( v3[52] )
    {
      NetioNrtDisassociateContext((__int64)v5);
    }
    v18 = v3[51];
    if ( v18 )
    {
      InetDereferenceCompartmentAf(*(v3 - 84), v18);
    }
    InetDereferenceAf(*(v3 - 84));
    InetDereferenceClient(*(v3 - 85));
    TcpipTraceActivityIDStop((__int64)v5, 6, v19, v20);
    PplFreeToLookasideList((__int64)TcpTcbPool, v5);
    result = TcpipGlobalInterlockedPerProcCountersEx;
    _InterlockedIncrement64(
      (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
    + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
    + 8);
  }
  while ( a1 );
  return result;
}
