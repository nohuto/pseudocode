/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine @ 0x14000C3A0
 * Callers:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpEnumerateConnections @ 0x14013B0D0 (TcpEnumerateConnections.c)
 * Callees:
 *     InetDereferenceClient @ 0x140004ED0 (InetDereferenceClient.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     TcpCleanupTcbEstats @ 0x14003E430 (TcpCleanupTcbEstats.c)
 *     InetLeavePathAf @ 0x1400594C0 (InetLeavePathAf.c)
 *     _InetDereferenceCompartmentAf @ 0x140066470 (_InetDereferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetCleanupSessionInformationAf @ 0x1400680C0 (InetCleanupSessionInformationAf.c)
 *     InetInspectCleanupEndpoint @ 0x140068120 (InetInspectCleanupEndpoint.c)
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 *     TcpipTraceActivityIDStop @ 0x1400F1800 (TcpipTraceActivityIDStop.c)
 *     TcpTcbIssueOrCancelPathBwEstimation @ 0x140101A00 (TcpTcbIssueOrCancelPathBwEstimation.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     Feature_352998712__private_IsEnabledDeviceUsageNoInline @ 0x140163F94 (Feature_352998712__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

PVOID __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  bool v3; // zf
  _QWORD *v4; // rbp
  __int64 v5; // rcx
  KSPIN_LOCK *v6; // rcx
  void (__fastcall *v7)(_QWORD, _QWORD); // rax
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  PVOID result; // rax
  _QWORD v15[13]; // [rsp+20h] [rbp-68h] BYREF

  do
  {
    v2 = a1;
    v3 = (*(_DWORD *)(a1 - 72) & 0x4000000) == 0;
    v4 = a1 - 87;
    a1 = (_QWORD *)*a1;
    if ( v3 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCB was cleaned up without being closed");
    if ( (*(_DWORD *)(v2 - 72) & 1) == 0 )
    {
      v5 = v2[16];
      if ( v5 )
        TcpDereferenceListener(v5);
    }
    v6 = (KSPIN_LOCK *)v2[26];
    if ( v6 )
      InetInspectCleanupEndpoint(v6);
    if ( v2[27] )
      InetCleanupSessionInformationAf(*(v2 - 84));
    if ( (*((_BYTE *)v2 + 108) & 4) != 0 && *(v2 - 83) )
      TcpTcbIssueOrCancelPathBwEstimation(v4, 0LL);
    if ( *(v2 - 83) )
      InetLeavePathAf(*(v2 - 84));
    if ( v2[28] )
      InetDereferenceNextHopAf(*(v2 - 84));
    v7 = (void (__fastcall *)(_QWORD, _QWORD))*(v2 - 4);
    if ( v7 )
      v7(*(v2 - 3), 0LL);
    v8 = (void *)*(v2 - 40);
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
    v9 = (void *)*(v2 - 5);
    if ( v9 )
      ExFreePoolWithTag(v9, 0);
    TcpCleanupTcbEstats(v4);
    v10 = (void *)v2[30];
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
    v11 = v2[20];
    if ( v11 )
      ObDereferenceSecurityDescriptor(v11, 1LL);
    ObfDereferenceObject((PVOID)v2[19]);
    v12 = *(v2 - 82);
    if ( v12 )
    {
      memset(v15, 0, 0x40uLL);
      v15[0] = v12;
      NetioNcmTlObjectRequest(v15, 2LL);
      if ( (Feature_352998712__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_352998712__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_352998712__private_IsEnabledDeviceUsageNoInline();
      if ( !IsEnabledDeviceUsageNoInline && v15[6] )
        ExFreePoolWithTag((PVOID)v15[6], 0);
      NetioNcmTlObjectRequest(v15, 4LL);
    }
    if ( v2[52] )
      NetioNrtDisassociateContext(v4);
    if ( v2[51] )
      InetDereferenceCompartmentAf(*(v2 - 84));
    InetDereferenceAf(*(v2 - 84));
    InetDereferenceClient(*(v2 - 85));
    TcpipTraceActivityIDStop(v4, 6LL);
    PplFreeToLookasideList(TcpTcbPool, v4);
    result = TcpipGlobalInterlockedPerProcCountersEx;
    _InterlockedIncrement64(
      (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
    + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
    + 8);
  }
  while ( a1 );
  return result;
}
