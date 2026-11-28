/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x1C000D7D0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C0001E0C (WfpGetProfileIdFromInterface.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000A830 (WfpProcessOutTransportStackIndication.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     AleInspectTcpDatagram @ 0x1C006189C (AleInspectTcpDatagram.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00A4874 (WfpAcquireSpinLock.c)
 *     EQoSReferenceQoSFlow @ 0x1C00AA804 (EQoSReferenceQoSFlow.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C00AA860 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00AAC00 (EQoSPolicyFindExactMatch.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00AB208 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00AB278 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00AB4F0 (EQoSDereferenceQoSFlow.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00B0EC8 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00B14D8 (QimInitializePolicyMatchingRequest.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0135320 (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C0135948 (ProcessAleForTcpFastPath.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C0138C80 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0139838 (WfpTagAppIdToNblForRio.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C013B200 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C013C400 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013C938 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C013E6FC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C013E7AC (MarshalOutTransportLayerAuditV2.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0148C8C (AleEdgeIFsUpdateOriginalProfileId.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C014DEAC (QimClearEQoSProfileFromQimContext.c)
 *     QimUDPFindExactMatch @ 0x1C014E30C (QimUDPFindExactMatch.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int16 *a5,
        int a6)
{
  __int64 *v6; // r14
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r12
  __int64 v13; // r13
  unsigned int v14; // r15d
  __int64 v15; // rdx
  __int64 DpcTimeCount; // rcx
  __int64 v17; // r13
  int v18; // eax
  int *v19; // rbx
  int v20; // eax
  int *v21; // rax
  unsigned __int16 v22; // r13
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int ProfileIdFromInterface; // r14d
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // edx
  _QWORD *v30; // rbx
  __int64 v31; // r13
  char v32; // r14
  int v33; // ebx
  __int64 v34; // rcx
  unsigned __int16 v35; // bx
  __int16 *v36; // r14
  __int64 v37; // rcx
  __int64 v38; // rbx
  int *v39; // rbx
  int v40; // eax
  _DWORD *v41; // rcx
  ULONG v42; // eax
  KIRQL v44; // bl
  __int64 *v45; // rcx
  int v46; // eax
  int v47; // eax
  __int64 v48; // rcx
  __int64 v49; // r14
  unsigned int *v50; // r15
  __int64 v51; // rbx
  int v52; // r13d
  unsigned int v53; // r10d
  unsigned int v54; // eax
  __int16 v55; // ax
  int v56; // eax
  __int16 v57; // ax
  int v58; // eax
  __int64 v59; // r14
  int v60; // ecx
  int v61; // eax
  __int64 v62; // rax
  int v63; // eax
  int v64; // eax
  char v65; // r13
  int v66; // r15d
  __int64 v67; // r10
  __int64 v68; // rcx
  void *v69; // rbx
  char updated; // al
  _QWORD *v71; // rax
  int v72; // ecx
  int v73; // ecx
  int v74; // ecx
  __int64 v75; // r8
  __int64 v76; // rax
  int v77; // ecx
  int v78; // ecx
  __int64 v79; // rcx
  unsigned __int16 v80; // ax
  __int64 v81; // rdx
  __int64 v82; // [rsp+38h] [rbp-110h]
  int v83; // [rsp+C8h] [rbp-80h]
  int v84; // [rsp+C8h] [rbp-80h]
  int v85; // [rsp+C8h] [rbp-80h]
  unsigned __int16 v86; // [rsp+C8h] [rbp-80h]
  __int16 v87; // [rsp+CCh] [rbp-7Ch]
  unsigned __int16 v88; // [rsp+CCh] [rbp-7Ch]
  unsigned __int16 v89; // [rsp+CEh] [rbp-7Ah]
  KIRQL v90; // [rsp+CEh] [rbp-7Ah]
  __int16 v91; // [rsp+D0h] [rbp-78h]
  unsigned __int16 v92; // [rsp+D0h] [rbp-78h]
  unsigned __int16 v95; // [rsp+E8h] [rbp-60h]
  __int64 v96; // [rsp+F0h] [rbp-58h]
  __int64 v97; // [rsp+F0h] [rbp-58h]
  __int64 v98; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v99; // [rsp+100h] [rbp-48h]
  int v100; // [rsp+108h] [rbp-40h] BYREF
  __int64 v101; // [rsp+110h] [rbp-38h] BYREF
  __int64 v102; // [rsp+118h] [rbp-30h] BYREF
  __int64 v103; // [rsp+120h] [rbp-28h]
  _QWORD v104[4]; // [rsp+128h] [rbp-20h] BYREF
  __int64 v105; // [rsp+148h] [rbp+0h] BYREF
  __int16 v106; // [rsp+158h] [rbp+10h] BYREF
  __int64 v107; // [rsp+160h] [rbp+18h]
  __int64 v108; // [rsp+168h] [rbp+20h]
  __int64 v109; // [rsp+170h] [rbp+28h]
  __int64 v110; // [rsp+178h] [rbp+30h]
  __int64 v111; // [rsp+180h] [rbp+38h]
  __int64 v112; // [rsp+188h] [rbp+40h]
  __int64 v113; // [rsp+190h] [rbp+48h]
  __int64 v114; // [rsp+198h] [rbp+50h]
  __int64 v115; // [rsp+1A8h] [rbp+60h] BYREF
  _QWORD v116[10]; // [rsp+1B8h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v117; // [rsp+208h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v118; // [rsp+220h] [rbp+D8h] BYREF
  _BYTE v119[24]; // [rsp+238h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v120; // [rsp+250h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+268h] [rbp+120h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+280h] [rbp+138h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v123; // [rsp+298h] [rbp+150h] BYREF
  int v124[4]; // [rsp+2B0h] [rbp+168h] BYREF
  __int64 v125; // [rsp+2C0h] [rbp+178h]
  char v126; // [rsp+2CCh] [rbp+184h]

  v6 = 0LL;
  v10 = 2LL;
  v11 = a1;
  LOBYTE(v12) = 0;
  v13 = *(_QWORD *)(a2 + 48);
  v14 = 0;
  v15 = (unsigned __int16)*a5;
  DpcTimeCount = *(_QWORD *)a2;
  v91 = a5[1];
  v103 = *(_QWORD *)(a2 + 8);
  v95 = 23;
  v87 = v15;
  v96 = DpcTimeCount;
  if ( !a4 )
    goto LABEL_6;
  if ( (v11 & 0xFFFFFFFB) != 0 )
  {
    if ( (_DWORD)v11 != 41 )
      goto LABEL_6;
    v10 = 23LL;
  }
  v83 = v10;
  if ( a3 == 6 )
  {
    v101 = 0LL;
    v107 = 0LL;
    v108 = 0LL;
    v17 = 0LL;
    v109 = 0LL;
    v110 = 0LL;
    v111 = 0LL;
    v112 = 0LL;
    v113 = 0LL;
    v114 = 0LL;
    v105 = 0LL;
    v18 = *(_DWORD *)(a4 + 608);
    v102 = 0LL;
    v106 = 0;
    memset(v104, 0, sizeof(v104));
    if ( (v18 & 0x80u) == 0 || *(_DWORD *)(a4 + 612) == EQoSPolicyEpoch )
      goto LABEL_6;
    RtlAcquireWriteLock(a4 + 592, &v117);
    if ( *(_DWORD *)(a4 + 612) == EQoSPolicyEpoch )
    {
      KeReleaseInStackQueuedSpinLock(&v117);
      goto LABEL_6;
    }
    QimCaptureSecurityInfoFromAleEndpoint(a4, &v101, &v102, &v105);
    QimInitializePolicyMatchingRequest(&v106, v96, v105);
    WORD2(v108) = v83;
    HIWORD(v108) = v87;
    LOWORD(v109) = v91;
    v112 = v102;
    v106 = 127;
    v113 = v101;
    v110 = v67;
    v111 = v103;
    HIDWORD(v109) = 6;
    EQoSPolicyFindExactMatch(&v106, v104);
    v68 = *(_QWORD *)(a4 + 616);
    if ( v68 )
    {
      v17 = *(_QWORD *)(v68 + 8);
      v6 = *(__int64 **)(v68 + 16);
    }
    if ( v104[1] )
    {
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 592, v104[1], v104[2]) )
      {
        *(_DWORD *)(a4 + 612) = v104[3];
        KeReleaseInStackQueuedSpinLock(&v117);
        EQoSDereferenceQoSProfile(v104[1]);
        EQoSDereferenceQoSFlow(v104[2]);
        goto LABEL_90;
      }
    }
    else if ( v68 )
    {
      QimClearEQoSProfileFromQimContext(a4 + 592);
    }
    *(_DWORD *)(a4 + 612) = v104[3];
    KeReleaseInStackQueuedSpinLock(&v117);
    if ( v17 )
    {
      EQoSDereferenceQoSProfile(v17);
      if ( v6 )
      {
        EQoSDereferenceQoSFlow(v6);
        v6 = 0LL;
        goto LABEL_6;
      }
    }
LABEL_90:
    v6 = 0LL;
    goto LABEL_6;
  }
  if ( a3 != 17 )
    goto LABEL_6;
  v12 = 0LL;
  if ( (*(_DWORD *)(a4 + 608) & 0x80u) == 0 )
    goto LABEL_90;
  if ( *(_DWORD *)(a4 + 612) != EQoSPolicyEpoch )
    QimUpdateUDPEndpointOnPolicyChange(a4, (unsigned __int16)v10, DpcTimeCount, v10);
  if ( *(_QWORD *)(a4 + 616) || (*(_DWORD *)(a4 + 608) & 0x10) == 0 )
  {
    v44 = KfRaiseIrql(2u);
    v90 = v44;
    _InterlockedIncrement((volatile signed __int32 *)(a4 + 600));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a4 + 592)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a4 + 600));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a4 + 592), &v118);
      _InterlockedIncrement((volatile signed __int32 *)(a4 + 600));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v118);
    }
    v45 = *(__int64 **)(a4 + 616);
    if ( !v45 && (*(_DWORD *)(a4 + 608) & 0x10) != 0 )
      goto LABEL_86;
    v46 = *(_DWORD *)(a4 + 608);
    if ( (v46 & 0x10) != 0 )
    {
      v12 = *v45;
      if ( (int)EQoSReferenceQoSFlow(*v45) < 0 )
LABEL_185:
        v12 = 0LL;
LABEL_86:
      _InterlockedDecrement((volatile signed __int32 *)(a4 + 600));
LABEL_87:
      KeLowerIrql(v44);
      DpcTimeCount = *(_QWORD *)(v13 + 168);
      *(_QWORD *)(v13 + 168) = v12;
      if ( DpcTimeCount )
        EQoSDereferenceQoSFlow(DpcTimeCount);
      LOBYTE(v12) = 0;
      goto LABEL_90;
    }
    if ( (v46 & 8) != 0 )
    {
      v12 = v45[2];
      if ( v12 )
      {
        while ( 1 )
        {
          v47 = dword_1C01C3280;
          if ( (dword_1C01C3280 & 1) != 0 )
            goto LABEL_185;
          if ( v47 == _InterlockedCompareExchange(&dword_1C01C3280, dword_1C01C3280 + 2, dword_1C01C3280) )
          {
            v48 = *(_QWORD *)(qword_1C01C3278 + 8);
            v115 = v12;
            v85 = (*(__int64 (__fastcall **)(__int64 *))(v48 + 40))(&v115);
            if ( _InterlockedExchangeAdd(&dword_1C01C3280, 0xFFFFFFFE) == 3 )
            {
              v69 = *(void **)(qword_1C01C3278 + 24);
              *(_QWORD *)(qword_1C01C3278 + 24) = 0LL;
              RtlAcquireWriteLock(&qword_1C01C3288, &v120);
              qword_1C01C3278 = 0LL;
              KeReleaseInStackQueuedSpinLock(&v120);
              NmrClientDetachProviderComplete(v69);
              v44 = v90;
            }
            if ( v85 < 0 )
              goto LABEL_185;
            goto LABEL_86;
          }
        }
      }
      goto LABEL_86;
    }
    if ( (v46 & 0x20) == 0 )
      goto LABEL_86;
    if ( v45 )
    {
      v12 = *v45;
      v99 = v12;
      if ( !v12 )
        goto LABEL_192;
      if ( (int)EQoSReferenceQoSFlow(v12) < 0 )
        v12 = 0LL;
    }
    v99 = v12;
LABEL_192:
    _InterlockedDecrement((volatile signed __int32 *)(a4 + 600));
    v12 = QimUDPFindExactMatch(a4, v83, v96, v103);
    if ( v12 )
    {
      if ( v99 )
        EQoSDereferenceQoSFlow(v99);
    }
    else if ( v99 )
    {
      v12 = v99;
    }
    goto LABEL_87;
  }
  DpcTimeCount = *(_QWORD *)(v13 + 168);
  v6 = 0LL;
  *(_QWORD *)(v13 + 168) = 0LL;
  if ( DpcTimeCount )
    EQoSDereferenceQoSFlow(DpcTimeCount);
LABEL_6:
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_12;
  v19 = *(int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v20 = *v19;
  if ( *v19 )
  {
    switch ( v20 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        DpcTimeCount = WatchdogInformation.DpcTimeCount;
        v21 = v19 + 20;
        goto LABEL_10;
      case 2:
        v21 = v19 + 16;
        break;
      case 3:
        ++v19[26];
        v21 = v19 + 2;
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    *v19 = 3;
    *((_QWORD *)v19 + 7) = 0LL;
    *((_QWORD *)v19 + 8) = 0LL;
    *((_QWORD *)v19 + 9) = 0LL;
    *((_QWORD *)v19 + 10) = 0LL;
    *((_QWORD *)v19 + 11) = 0LL;
    *((_QWORD *)v19 + 12) = 0LL;
    v21 = v19 + 2;
    *((_QWORD *)v19 + 1) = 0LL;
    *((_QWORD *)v19 + 2) = 0LL;
    *((_QWORD *)v19 + 3) = 0LL;
    *((_QWORD *)v19 + 4) = 0LL;
    *((_QWORD *)v19 + 5) = 0LL;
    *((_QWORD *)v19 + 6) = 0LL;
    v19[26] = 1;
  }
  DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_10:
  *((_QWORD *)v21 + 2) = DpcTimeCount;
LABEL_11:
  LOBYTE(v12) = 1;
LABEL_12:
  if ( !*(_BYTE *)(a2 + 84) )
    goto LABEL_91;
  v22 = 23;
  if ( !a1 )
    v22 = 2;
  v88 = v22;
  if ( !a4
    || (v22 != 2
      ? ((*(_DWORD *)(a4 + 32) & 0x100000) != 0
       ? (v23 = 50LL)
       : (v23 = 46LL))
      : (*(_DWORD *)(a4 + 32) & 0x100000) != 0
      ? (v23 = 48LL)
      : (v23 = 44LL),
        (unsigned __int8)KfdIsLayerEmpty(v23)) )
  {
    v33 = a6;
    goto LABEL_45;
  }
  v89 = *a5;
  v92 = a5[1];
  if ( (*(_DWORD *)(a4 + 32) & 0x40000800) != 0 )
    goto LABEL_217;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 40LL) + 20LL) == 131
    && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v22, 6LL, a2) == 259 )
  {
    v14 = 3;
    goto LABEL_64;
  }
  if ( (*(_DWORD *)(a4 + 32) & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext(a4);
  v25 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(*(_QWORD *)(v25 + 40) + 20LL) == 131 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v25, v24, *(_QWORD *)a2, *(_QWORD *)(a2 + 24), 0LL);
  else
    ProfileIdFromInterface = *(_DWORD *)(v25 + 48);
  v27 = *(unsigned __int16 *)(a4 + 384);
  LODWORD(v98) = ProfileIdFromInterface;
  KfdGetLayerCacheEpoch(v27, &v100);
  v29 = v100;
  v84 = v100;
  v66 = *(_DWORD *)(a4 + 376) != v100;
  v30 = (_QWORD *)(a4 + 272);
  LOBYTE(v28) = (*(_BYTE *)(a4 + 296) & 1) != 0 && ProfileIdFromInterface != *(_DWORD *)(a4 + 300);
  if ( (*(_DWORD *)(a4 + 36) & 0x8000) != 0 )
  {
    if ( ProfileIdFromInterface )
    {
      updated = AleEdgeIFsUpdateOriginalProfileId(a4 + 272, ProfileIdFromInterface, v28);
      v29 = v84;
      if ( updated )
        _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFF7FFF);
    }
  }
  if ( (_BYTE)v28 )
    v66 |= 8u;
  if ( (*(_DWORD *)(a4 + 32) & 0x100000) == 0 && (*(_DWORD *)(a4 + 36) & 0x800) != 0 )
  {
    v66 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFFF7FF);
  }
  v31 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
  if ( (*(_BYTE *)(a4 + 296) & 1) != 0 )
  {
    if ( *(_DWORD *)(a4 + 304) == v29 && *v30 == v31 && (v32 = *(_BYTE *)(a4 + 289)) != 0 )
    {
      if ( *(_DWORD *)(a4 + 304) == v29 )
        goto LABEL_39;
    }
    else
    {
      v32 = v89;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a4, &LockHandle);
    while ( *(_DWORD *)(a4 + 8) )
      ;
    if ( *(_DWORD *)(a4 + 304) != v84 )
      goto LABEL_164;
    if ( *v30 != v31 )
    {
      v71 = *(_QWORD **)(a4 + 280);
      if ( !v71 )
      {
LABEL_164:
        v65 = 0;
        goto LABEL_165;
      }
      while ( *(v71 - 1) != v31 )
      {
        v71 = (_QWORD *)*v71;
        if ( !v71 )
          goto LABEL_164;
      }
    }
    v65 = 0;
    if ( *(_BYTE *)(a4 + 289) )
    {
      v32 = *(_BYTE *)(a4 + 289);
      v65 = 1;
    }
LABEL_165:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v65 )
      goto LABEL_39;
    goto LABEL_166;
  }
  v32 = v89;
LABEL_166:
  v66 |= 4u;
LABEL_39:
  if ( v66 )
  {
    v63 = v84;
  }
  else
  {
    v66 = 0;
    if ( v32 == 1 )
    {
      v22 = v88;
      v33 = a6;
LABEL_42:
      v14 = 0;
      goto LABEL_43;
    }
    v63 = v98;
  }
  v33 = a6;
  v22 = v88;
  v64 = AleInspectTcpDatagram(a4, v88, v89, v92, 0LL, a2, a6, v63, v66, v32);
  switch ( v64 )
  {
    case 1:
      goto LABEL_42;
    case 0:
      goto LABEL_215;
    case 2:
      v14 = 3;
      break;
    case 3:
      v14 = 2;
      break;
    default:
LABEL_215:
      v14 = 1;
      break;
  }
LABEL_43:
  if ( v14 )
    goto LABEL_64;
  v6 = &v98;
LABEL_45:
  if ( v22 == 2 )
    v34 = 70LL;
  else
    v34 = 71LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v34) )
    goto LABEL_48;
  v72 = WfpTlShimInspectStreamPacket(a4, 0, a2, v33);
  if ( !v72 )
  {
LABEL_217:
    v14 = 1;
    goto LABEL_64;
  }
  v73 = v72 - 1;
  if ( v73 )
  {
    v74 = v73 - 1;
    if ( v74 )
    {
      if ( v74 == 1 )
        v14 = 2;
      else
        v14 = 1;
      goto LABEL_64;
    }
LABEL_255:
    v14 = 3;
    goto LABEL_64;
  }
  v14 = 0;
LABEL_48:
  v35 = 18;
  if ( v22 == 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
      goto LABEL_234;
  }
  else if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
  {
    goto LABEL_234;
  }
  if ( *(_BYTE *)(a2 + 44) )
  {
    if ( v22 == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_234;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
    {
      goto LABEL_234;
    }
  }
  if ( gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable() > 0 )
  {
LABEL_234:
    if ( a4 )
    {
      v82 = (__int64)v6;
      v36 = a5;
      v14 = WfpTlShimInspectSendTcpDatagram(a4, a2, a6, v82);
      goto LABEL_55;
    }
LABEL_91:
    v49 = *(_QWORD *)a2;
    v50 = *(unsigned int **)(a2 + 8);
    v51 = *(_QWORD *)(a2 + 32);
    v52 = *(_DWORD *)(a2 + 40);
    if ( a4 && *(_DWORD *)(*(_QWORD *)(v51 + 40) + 20LL) == 131 )
    {
      v81 = 23LL;
      if ( !a1 )
        v81 = 2LL;
      if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v81, a3, a2) == 259 )
        goto LABEL_255;
    }
    v53 = a3;
    if ( a3 == 6 && (!a4 || (*(_DWORD *)(a4 + 32) & 0x10) == 0) )
    {
      v54 = a1;
      if ( a1 && a1 != 4 )
      {
        if ( a1 == 41 )
        {
          v86 = 23;
          if ( !(unsigned __int8)KfdIsV6OutTransportFastEmpty(DpcTimeCount, v15, v11, v10) )
          {
            v53 = 6;
            goto LABEL_98;
          }
LABEL_265:
          v56 = ProcessAleForTcpFastPath(
                  a4,
                  a1,
                  v86,
                  v49,
                  (__int64)v50,
                  *a5,
                  a5[1],
                  1,
                  1,
                  0,
                  a6,
                  v51,
                  v52,
                  *(_QWORD *)(a2 + 24),
                  *(_QWORD *)(a2 + 48),
                  0LL,
                  0,
                  *(_BYTE *)(a2 + 44),
                  0LL);
LABEL_99:
          switch ( v56 )
          {
            case 1:
              v14 = 0;
              break;
            case 0:
              goto LABEL_159;
            case 2:
              v14 = 3;
              break;
            case 3:
              v14 = 2;
              break;
            default:
LABEL_159:
              v14 = 1;
              *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
              goto LABEL_64;
          }
          *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
          goto LABEL_64;
        }
        goto LABEL_95;
      }
      v86 = 2;
      if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty(DpcTimeCount, v15, v11, v10) )
        goto LABEL_265;
      v53 = 6;
    }
    v54 = a1;
LABEL_95:
    switch ( v54 )
    {
      case 0u:
        goto LABEL_96;
      case 0x29u:
        goto LABEL_98;
      case 4u:
LABEL_96:
        v55 = 2;
        break;
      default:
        v55 = 0;
        break;
    }
    v95 = v55;
LABEL_98:
    v56 = WfpProcessOutTransportStackIndication(
            v53,
            v95,
            *a5,
            a5[1],
            a2,
            v49,
            v50,
            *(_BYTE *)(a2 + 16),
            (volatile signed __int32 *)v51,
            v52,
            *(_BYTE *)(a2 + 44),
            *(_QWORD *)(a2 + 24),
            *(_QWORD *)(a2 + 48),
            (__int64)a5,
            a6,
            a4,
            *(_QWORD *)(a2 + 56),
            *(_DWORD *)(a2 + 64),
            *(_QWORD *)(a2 + 72),
            *(_DWORD *)(a2 + 80),
            *(_QWORD *)(a2 + 88),
            *(_DWORD *)(a2 + 96),
            0);
    goto LABEL_99;
  }
  if ( *(_BYTE *)(a2 + 44) )
  {
    v59 = *(_QWORD *)(a2 + 48);
    if ( a4 )
    {
      if ( (*(_DWORD *)(a4 + 32) & 0x200000) == 0 )
      {
        if ( (*(_DWORD *)(a4 + 36) & 0x2000) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a4 + 416) + 344LL));
          v75 = 18LL;
          if ( v22 == 2 )
            v75 = 16LL;
          v76 = FwppNetBufferListAssociateContext(
                  1LL,
                  v59,
                  v75,
                  *(_QWORD *)(a4 + 416),
                  5LL,
                  0LL,
                  0LL,
                  0LL,
                  TlShimNblEventNotifyFn,
                  0);
          if ( v76 )
          {
            if ( (_DWORD)v76 )
              goto LABEL_233;
          }
        }
        if ( (*(_DWORD *)(a4 + 32) & 0x2000000) != 0 )
        {
          v60 = *(_DWORD *)(a4 + 36);
          if ( (v60 & 0x2000) == 0 || *(_DWORD *)(a4 + 24) == 17 )
          {
            v61 = 0;
            if ( v60 < 0 )
              v61 = 0x40000000;
            HIDWORD(v97) = v61;
            if ( v22 == 2 )
              v35 = 16;
            LODWORD(v97) = *(_DWORD *)(*(_QWORD *)(a4 + 448) + 152LL);
            v62 = FwppNetBufferListAssociateContext(1LL, v59, v35, v97, 4LL, 0LL, 0LL, 0LL, TlShimNblEventNotifyFn, 0);
            if ( v62 )
            {
              if ( (_DWORD)v62 )
LABEL_233:
                v14 = 1;
            }
          }
        }
      }
    }
  }
  v36 = a5;
LABEL_55:
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
  if ( v14 )
    goto LABEL_61;
  v37 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(*(_QWORD *)(v37 + 40) + 20LL) == 131 && a4 )
    WfpAleCheckAndMarkTcpFlowEdgeTraversed(v37, a4);
  v38 = 0LL;
  if ( a4 )
    v38 = a4;
  v14 = 1;
  if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
  {
    memset(v116, 0, sizeof(v116));
    LODWORD(v116[8]) = 0;
    v116[1] = *(_QWORD *)(a2 + 48);
    LOWORD(v116[0]) = 79;
    *(_DWORD *)((char *)&v116[5] + 2) = *(_DWORD *)v36;
    v57 = 23;
    if ( !a1 )
      v57 = 2;
    v116[2] = v38;
    LOWORD(v116[5]) = v57;
    v116[4] = a2;
    LODWORD(v116[6]) = a3;
    if ( v38 )
    {
      if ( *(_DWORD *)(v38 + 24) != 6 || (*(_DWORD *)(v38 + 32) & 0x10) != 0 )
        v38 = *(_QWORD *)(v38 + 456);
      if ( v38 && *(_DWORD *)(v38 + 640) == 1 )
        LODWORD(v116[8]) = 2;
    }
    v58 = KfdClassify2(v116, v124);
    if ( v58 )
    {
      if ( v58 < 0 )
        goto LABEL_243;
    }
    else
    {
      if ( v124[0] == 4097 )
      {
        v77 = 2 * (v126 & 1);
        if ( v77 )
        {
          v78 = v77 - 2;
          if ( v78 )
          {
            if ( v78 == 1 )
              v14 = 2;
          }
          else
          {
            v14 = 3;
          }
        }
        goto LABEL_243;
      }
      v14 = 0;
    }
    if ( v124[0] != 4097 )
      goto LABEL_61;
LABEL_243:
    WfpAcquireSpinLock(&gWfpAudit, v119);
    memset(&dword_1C01C3D88, 0, 0x2E0uLL);
    qword_1C01C3EA0 = v125;
    word_1C01C3EE0 = 16;
    dword_1C01C3D88 = 1;
    qword_1C01C3E90 = LOWORD(v116[0]);
    dword_1C01C3EA8 = 5152;
    byte_1C01C4048 = 1;
    if ( LOWORD(v116[0]) == 78 )
    {
      MarshalInTransportLayerAuditV2(v116, &dword_1C01C3D88);
    }
    else if ( LOWORD(v116[0]) == 79 )
    {
      MarshalOutTransportLayerAuditV2(v116, &dword_1C01C3D88);
    }
    KfdAuditEvent(&dword_1C01C3D88);
    KfdDiagnoseEvent(&dword_1C01C3D88);
    WfpReleaseSmallWriteLock(v79, v119);
    goto LABEL_61;
  }
  v14 = 0;
LABEL_61:
  if ( a4 && (*(_DWORD *)(a4 + 36) & 0x600000) == 0x200000 )
  {
    v80 = FamilyToLayerIdOutboundTransport(v22);
    WfpTagAppIdToNblForRio(v80, a4, *(_QWORD *)(a2 + 48));
    _InterlockedOr((volatile signed __int32 *)(a4 + 36), 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFDFFFFF);
  }
LABEL_64:
  if ( (_BYTE)v12 )
  {
    v39 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v40 = *v39;
    if ( *v39 == 3 )
    {
      --v39[26];
      v41 = v39 + 2;
      v42 = MEMORY[0xFFFFF78000000008];
      if ( !v39[26] )
        *v39 = 0;
    }
    else if ( v40 == 1 )
    {
      memset(&v123, 0, sizeof(v123));
      KeQueryDpcWatchdogInformation(&v123);
      v42 = v123.DpcTimeCount;
      v41 = v39 + 20;
    }
    else
    {
      if ( v40 != 2 )
        return v14;
      v41 = v39 + 16;
      v42 = MEMORY[0xFFFFF78000000008];
    }
    v41[6] += v42 - v41[4];
  }
  return v14;
}
