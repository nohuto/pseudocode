/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1C00218A0
 * Callers:
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0021160 (UdpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0021510 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     IppInitializeProtocolSettings @ 0x1C007E518 (IppInitializeProtocolSettings.c)
 *     IpAttachNlClient @ 0x1C0094C90 (IpAttachNlClient.c)
 *     InetInspectCreateEndpoint @ 0x1C009D0E0 (InetInspectCreateEndpoint.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C009DBF0 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C009DEC0 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAlepEndpointCleanup @ 0x1C0002930 (WfpAlepEndpointCleanup.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0021CE0 (WfpAleCaptureSecurityInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        _SLIST_ENTRY *a8,
        PSLIST_ENTRY *a9)
{
  char v10; // bp
  __int64 v15; // rax
  __int64 v16; // rdi
  PSLIST_ENTRY v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // rcx
  BOOL v20; // ebp
  __int64 v21; // rcx
  unsigned __int16 v22; // r13
  unsigned __int16 v23; // r12
  __int64 v24; // rcx
  int SessionToCompartmentMappingEpochAndZero; // eax
  __int64 Next_low; // rcx
  __int64 v27; // rax
  __int64 result; // rax
  char v29; // r9
  signed __int32 v30; // edx
  __int64 v31; // rdx
  __int64 (__fastcall *v32)(__int64, __int64, __int64, __int64); // rax
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  const char *v37; // rdx
  __int64 v38; // rax
  volatile signed __int32 *v41; // [rsp+B0h] [rbp+48h]

  v10 = 0;
  *a9 = 0LL;
  v15 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v15 >= *(_DWORD *)endpointPPLookasideList )
    v15 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  v16 = *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v15);
  if ( !*(_BYTE *)(v16 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)endpointPPLookasideList,
      *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v15));
  ++*(_DWORD *)(v16 + 20);
  v17 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v16);
  if ( v17
    || (v31 = *(unsigned int *)(v16 + 44),
        v32 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v16 + 48),
        v33 = *(unsigned int *)(v16 + 40),
        v34 = *(unsigned int *)(v16 + 36),
        ++*(_DWORD *)(v16 + 24),
        (v17 = (PSLIST_ENTRY)v32(v34, v31, v33, v16)) != 0LL) )
  {
    v18 = 0LL;
  }
  else
  {
    v36 = WfpReportSysErrorAsNtStatus(v35, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    v18 = v36;
    if ( v36 )
      WfpReportError(v36, (int)"WfpAllocateFromPerProcessorLookasideList");
  }
  if ( v18 )
    goto LABEL_66;
  memset(v17, 0, 0x2A8uLL);
  v19 = 1LL;
  v17[20].Next = a8;
  if ( !a1 )
  {
    v18 = 0LL;
    v20 = a3 == 3;
    if ( a2 == 2 )
    {
      v21 = 12LL;
      v22 = 16;
      if ( a4 != 6 || v20 )
        v23 = 24;
      else
        v23 = 20;
    }
    else
    {
      v21 = 14LL;
      v22 = 18;
      if ( a4 != 6 || v20 )
        v23 = 26;
      else
        v23 = 22;
    }
    LOWORD(v17[24].Next) = 0;
    *((_DWORD *)&v17[23].Next + 2) = 0;
    if ( (unsigned int)KfdGetLayerCacheEpoch(v21, &v17[21].Next + 1) )
    {
      if ( (unsigned int)KfdGetLayerCacheEpoch(v22, &v17[20].Next + 1) )
      {
        if ( (unsigned int)KfdGetLayerCacheEpoch(v23, &v17[22].Next + 1) )
        {
          if ( (unsigned int)KfdGetOffloadEpoch((char *)&v17[24].Next + 4)
            && (unsigned int)KfdGetOffloadEpoch(&v17[24].Next + 1) )
          {
            if ( a4 != 6 || v20 )
            {
              --*((_DWORD *)&v17[21].Next + 2);
              --*((_DWORD *)&v17[20].Next + 2);
            }
            --*((_DWORD *)&v17[22].Next + 2);
            --HIDWORD(v17[24].Next);
            --*((_DWORD *)&v17[24].Next + 2);
            v17[22].Next = (_SLIST_ENTRY *)-1LL;
            v17[21].Next = (_SLIST_ENTRY *)-1LL;
            v17[23].Next = (_SLIST_ENTRY *)-1LL;
            goto LABEL_21;
          }
          v37 = "KfdGetOffloadEpoch";
        }
        else
        {
          v37 = "KfdGetLayerCacheEpoch";
        }
      }
      else
      {
        v37 = "KfdGetLayerCacheEpoch";
      }
    }
    else
    {
      v37 = "KfdGetLayerCacheEpoch";
    }
    v38 = WfpReportSysErrorAsNtStatus(v24, (int)v37, -1073741823);
    v18 = v38;
    if ( !v38 )
    {
LABEL_22:
      _InterlockedOr((volatile signed __int32 *)&v17[2], 0x1000u);
      *((_WORD *)&v17[2].Next + 4) = a2;
      *((_DWORD *)&v17[1].Next + 2) = a4;
      LODWORD(v17[29].Next) = PsGetProcessSessionId(a5);
      SessionToCompartmentMappingEpochAndZero = NdisGetSessionToCompartmentMappingEpochAndZero();
      Next_low = LODWORD(v17[29].Next);
      *((_DWORD *)&v17[35].Next + 2) = SessionToCompartmentMappingEpochAndZero & 0x7FFFFFFF;
      *((_DWORD *)&v17[35].Next + 3) = NdisGetSessionCompartmentId(Next_low);
      if ( a4 != 6 || ((__int64)v17[2].Next & 0x10) != 0 )
      {
        if ( ((__int64)v17[2].Next & 0x40) != 0 )
          _InterlockedAnd((volatile signed __int32 *)&v17[2], 0xFFFFFFBF);
        if ( (LODWORD(v17[2].Next) & 0x80u) != 0 )
          _InterlockedAnd((volatile signed __int32 *)&v17[2], 0xFFFFFF7F);
        if ( (HIDWORD(v17[2].Next) & 0x40000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)&v17[2].Next + 1, 0xFFFBFFFF);
      }
      v27 = WfpAleCaptureSecurityInformation(v17, a5, a6);
      LODWORD(v18) = v27;
      if ( !v27 )
      {
        v17[35].Next = a7;
        if ( a3 == 3 )
          _InterlockedOr((volatile signed __int32 *)&v17[2], 0x10u);
        if ( a4 != 6 || ((__int64)v17[2].Next & 0x10) != 0 )
        {
          *((_QWORD *)&v17[32].Next + 1) = v17 + 32;
          v17[32].Next = v17 + 32;
          *((_QWORD *)&v17[34].Next + 1) = v17 + 34;
          v17[34].Next = v17 + 34;
        }
        v10 = 1;
        LODWORD(v18) = 0;
LABEL_30:
        *((_DWORD *)&v17[10].Next + 2) = 0;
        KeInitializeSpinLock((PKSPIN_LOCK)v17);
        *((_DWORD *)&v17->Next + 2) = 0;
        *((_QWORD *)&v17[7].Next + 1) = WfpAlepEndpointCleanup;
        *((_DWORD *)&v17[6].Next + 2) = 1;
        *((_WORD *)&v17[6].Next + 6) = 0;
        v17[7].Next = v17;
        *((_DWORD *)&v17[6].Next + 2) = *(_DWORD *)(&v17[6].Next + 1) & 3 ^ ((*(_DWORD *)(&v17[6].Next + 1) & 0xFFFFFFFC)
                                                                           + 4);
        if ( v10 )
          _InterlockedOr((volatile signed __int32 *)&v17[2], 0x200u);
        _InterlockedOr((volatile signed __int32 *)&v17[2], 1u);
        *((_QWORD *)&v17[36].Next + 1) = 0LL;
        *a9 = v17;
        return (unsigned int)v18;
      }
LABEL_66:
      if ( v17 )
        WfpAlepEndpointCleanup((__int64)v17);
      return (unsigned int)v18;
    }
    WfpReportError(v38, (int)"WfpAleInitializeEpochContext");
LABEL_21:
    if ( v18 )
      goto LABEL_66;
    goto LABEL_22;
  }
  *((_WORD *)&v17[2].Next + 4) = a2;
  v41 = (volatile signed __int32 *)(a1 + 104);
  *((_DWORD *)&v17[1].Next + 2) = 6;
  v29 = *(_BYTE *)(a1 + 109);
  while ( 1 )
  {
    v30 = *v41;
    if ( (*v41 & 2) != 0 || (v30 & 1) == 0 && (v29 || (v30 & 0xFFFFFFFC) == 0) )
      break;
    v19 = *v41 & 3 ^ ((*v41 & 0xFFFFFFFC) + 4);
    if ( v30 == _InterlockedCompareExchange(v41, v19, v30) )
    {
      *((_QWORD *)&v17[31].Next + 1) = a1;
      LODWORD(v18) = 0;
      *((_DWORD *)&v17[35].Next + 2) = *(_DWORD *)(a1 + 568);
      *((_DWORD *)&v17[35].Next + 3) = *(_DWORD *)(a1 + 572);
      LODWORD(v17[2].Next) = 0;
      goto LABEL_30;
    }
  }
  result = WfpReportSysErrorAsNtStatus(v19, (int)"WfpAleEndpointCreationHandler", -1073741823);
  LODWORD(v18) = result;
  if ( result )
    goto LABEL_66;
  return result;
}
