/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1400A3880
 * Callers:
 *     TcpInspectListenerReceive @ 0x1400A2AC0 (TcpInspectListenerReceive.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1400A32D0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectCreateEndpoint @ 0x1400A3730 (InetInspectCreateEndpoint.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1400A4EE0 (UdpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1400A5240 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     IpAttachNlClient @ 0x14012BAC0 (IpAttachNlClient.c)
 *     IppInitializeProtocolSettings @ 0x140187840 (IppInitializeProtocolSettings.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1401A5260 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1401A8EB0 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1400028D0 (WfpAleReferenceEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleCaptureSecurityInformation @ 0x1400DEAA0 (WfpAleCaptureSecurityInformation.c)
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 *     WfpAleInitializeEpochContext @ 0x140151B34 (WfpAleInitializeEpochContext.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        _DWORD *a1,
        unsigned __int16 a2,
        __int16 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        volatile signed __int32 **a9)
{
  __int64 v10; // rsi
  __int64 v14; // rcx
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  volatile signed __int32 *v18; // rdi
  int ThreadObjectCompartmentId; // eax
  __int64 v20; // rax
  unsigned int i; // edx
  __int64 v22; // rcx
  _QWORD *v23; // rcx
  char v24; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  bool v26; // zf
  volatile signed __int32 *v27; // rax
  __int64 v28; // rax

  LODWORD(v10) = 0;
  *a9 = 0LL;
  v15 = (volatile signed __int32 *)PplAllocateFromLookasideList((__int64)endpointPPLookasideList);
  if ( !v15 )
  {
    v16 = WfpReportSysErrorAsNtStatus(v14, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    LODWORD(v10) = v16;
    if ( v16 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpAllocateFromPerProcessorLookasideList",
          v16);
      }
      return (unsigned int)v10;
    }
    LODWORD(v10) = 0;
  }
  memset((void *)v15, 0, 0x160uLL);
  memset((void *)(v15 + 90), 0, 0x188uLL);
  *((_QWORD *)v15 + 44) = a8;
  if ( a1 )
  {
    *((_WORD *)v15 + 30) = a2;
    *((_DWORD *)v15 + 10) = 6;
    if ( WfpAleReferenceEndpoint((__int64)a1, 2) )
    {
      *((_QWORD *)v15 + 68) = a1;
      v18 = v15 + 12;
      v24 = 0;
      *((_DWORD *)v15 + 152) = a1[152];
      *((_DWORD *)v15 + 153) = a1[153];
      *((_DWORD *)v15 + 12) = 0;
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      if ( IsEnabledDeviceUsageNoInline && (a1[14] & 8) != 0 )
        _InterlockedOr(v15 + 14, 8u);
      goto LABEL_41;
    }
    LODWORD(v10) = -1073741823;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpAleEndpointCreationHandler",
        -1073741823);
    }
  }
  else
  {
    v17 = WfpAleInitializeEpochContext(a2, a4, a3 == 3, 0, 0, (__int64)(v15 + 90));
    LODWORD(v10) = v17;
    if ( !v17 )
    {
      v18 = v15 + 12;
      _InterlockedOr(v15 + 12, 0x1000u);
      *((_WORD *)v15 + 30) = a2;
      *((_DWORD *)v15 + 10) = a4;
      *((_DWORD *)v15 + 126) = PsGetProcessSessionId(a5);
      *((_DWORD *)v15 + 152) = NdisGetSessionToCompartmentMappingEpochAndZero() & 0x7FFFFFFF;
      if ( a6 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(a6);
      }
      else if ( (unsigned int)KeIsExecutingDpc() )
      {
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(a5);
      }
      else
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      }
      *((_DWORD *)v15 + 153) = ThreadObjectCompartmentId;
      if ( a4 != 6 || (v15[12] & 0x10) != 0 )
      {
        if ( (v15[12] & 0x40) != 0 )
          _InterlockedAnd(v18, 0xFFFFFFBF);
        if ( (*((_DWORD *)v15 + 12) & 0x80u) != 0 )
          _InterlockedAnd(v18, 0xFFFFFF7F);
        if ( (v15[13] & 0x40000) != 0 )
          _InterlockedAnd(v15 + 13, 0xFFFBFFFF);
      }
      if ( a3 == 3 )
        _InterlockedOr(v18, 0x10u);
      v20 = WfpAleCaptureSecurityInformation(v15, a5, a6);
      LODWORD(v10) = v20;
      if ( !v20 )
      {
        *((_QWORD *)v15 + 75) = a7;
        if ( a4 == 6 && (v15[12] & 0x10) == 0 )
        {
          LODWORD(v10) = 0;
          v24 = 1;
LABEL_41:
          *((_DWORD *)v15 + 50) = 0;
          KeInitializeSpinLock((PKSPIN_LOCK)v15);
          v26 = gAleDebugEnabled == 0;
          *((_DWORD *)v15 + 2) = 0;
          *((_QWORD *)v15 + 2) = 0LL;
          *((_QWORD *)v15 + 3) = 0LL;
          *((_QWORD *)v15 + 18) = WfpAlepEndpointCleanup;
          *((_DWORD *)v15 + 32) = 1;
          *((_WORD *)v15 + 66) = 0;
          *((_QWORD *)v15 + 17) = v15;
          if ( v26 )
          {
            v27 = v18;
            *((_QWORD *)v15 + 19) = 0xBADBADFABADBADFAuLL;
          }
          else
          {
            if ( WfpPoolAllocNonPaged(80LL, 1919247937LL, v15 + 38) )
              *((_QWORD *)v15 + 19) = 0xBADBADFABADBADFAuLL;
            v27 = v15 + 12;
          }
          if ( gAleDebugEnabled )
          {
            v28 = *((_QWORD *)v15 + 19);
            if ( v28 != 0xBADBADFABADBADFAuLL )
              _InterlockedIncrement((volatile signed __int32 *)(v28 + 4));
          }
          else
          {
            v18 = v27;
          }
          *((_DWORD *)v15 + 32) = (*((_DWORD *)v15 + 32) + 4) ^ (*((_DWORD *)v15 + 32) ^ (*((_DWORD *)v15 + 32) + 4)) & 3;
          if ( v24 )
            _InterlockedOr(v18, 0x200u);
          _InterlockedOr(v18, 1u);
          *((_QWORD *)v15 + 78) = 0LL;
          *a9 = v15;
          return (unsigned int)v10;
        }
        v10 = WfpPoolAllocNonPaged(16LL * *(unsigned int *)(pRemoteEndpointTable + 4), 1416850497LL, v15 + 138);
        if ( !v10 )
        {
          for ( i = 0; i < *(_DWORD *)(pRemoteEndpointTable + 4); *v23 = v23 )
          {
            v22 = i++;
            v23 = (_QWORD *)(*((_QWORD *)v15 + 69) + 16 * v22);
            v23[1] = v23;
          }
          v24 = 1;
          *((_QWORD *)v15 + 74) = v15 + 146;
          *((_QWORD *)v15 + 73) = v15 + 146;
          goto LABEL_41;
        }
      }
    }
  }
  if ( v15 )
    WfpAlepEndpointCleanup((PKSPIN_LOCK)v15);
  return (unsigned int)v10;
}
