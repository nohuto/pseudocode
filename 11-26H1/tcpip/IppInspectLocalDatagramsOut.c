/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x140011240
 * Callers:
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     AleInspectTcpDatagram @ 0x1400125C4 (AleInspectTcpDatagram.c)
 *     AleEdgeIFsLookupCachedAction @ 0x140012900 (AleEdgeIFsLookupCachedAction.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 *     IpSecTlPacketsOutProcessing @ 0x14007D7F0 (IpSecTlPacketsOutProcessing.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14007DA00 (TlShimOptionalReauthorizeConnection.c)
 *     WfpGetEpochContext @ 0x14007E230 (WfpGetEpochContext.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x14007E378 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14007E3A4 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     QimReplaceQoSFlowHandleNBL @ 0x1400B4EF0 (QimReplaceQoSFlowHandleNBL.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1400B4F58 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1400B5270 (EQoSReferenceQoSFlow.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1400BC3E4 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1400BC498 (MarshalOutTransportLayerAuditV2.c)
 *     WfpReportInetAction @ 0x1400C9210 (WfpReportInetAction.c)
 *     QimUDPFindExactMatch @ 0x1400DDDC4 (QimUDPFindExactMatch.c)
 *     EQoSPolicyFindExactMatch @ 0x1400DDEE4 (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSProfile @ 0x1400DE444 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1400DE53C (QimAttachEQoSProfileToQimContext.c)
 *     WfpTagAppIdToNblForRio @ 0x1400FF6D0 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimInspectStreamPacket @ 0x14010CC30 (WfpTlShimInspectStreamPacket.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x140112C00 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WPP_SF_qIDDd @ 0x140138128 (WPP_SF_qIDDd.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 *     QimClearEQoSProfileFromQimContext @ 0x140151418 (QimClearEQoSProfileFromQimContext.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1401530EC (AleEdgeIFsUpdateOriginalProfileId.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(int a1, __int64 a2, int a3, __int64 a4, __int16 *a5, int a6)
{
  int v7; // r13d
  __int16 *v9; // r14
  int v10; // r15d
  unsigned __int16 v11; // di
  __int16 v12; // r12
  __int16 v13; // r15
  __int64 v14; // r14
  __int64 v15; // r13
  int v16; // eax
  int *v17; // rdi
  int v18; // ecx
  __int64 Next_high; // rcx
  __int64 v20; // rax
  unsigned int v21; // edi
  __int64 *v22; // r12
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  char v26; // r13
  int v27; // eax
  __int64 v28; // rcx
  int ProfileIdFromInterface; // r12d
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // r14d
  int v33; // eax
  bool v34; // dl
  int v35; // r15d
  bool v36; // zf
  __int64 v37; // rdi
  char v38; // r12
  __int64 v39; // r14
  __int64 i; // rax
  __int64 v41; // r8
  int v42; // r9d
  void *v43; // rdi
  unsigned int v44; // edi
  int v45; // edi
  char v46; // al
  int v47; // eax
  int v48; // r14d
  __int64 v49; // rdi
  __int64 v50; // r15
  __int64 v51; // r14
  int v52; // r12d
  int v53; // edx
  unsigned int v54; // edi
  int v55; // eax
  __int64 v56; // rcx
  unsigned __int16 v57; // r15
  _DWORD *v58; // r12
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int16 v61; // ax
  __int64 v62; // rax
  int v63; // eax
  _DWORD *v64; // rbx
  int v65; // eax
  _DWORD *v66; // rcx
  _DWORD *v67; // rbx
  int v69; // eax
  int v70; // ecx
  __int64 v71; // rcx
  int v72; // eax
  int v73; // eax
  __int64 v74; // r13
  __int16 v75; // ax
  int v76; // r12d
  unsigned int v77; // eax
  __int64 v78; // rdx
  int v79; // eax
  int v80; // ecx
  unsigned int v81; // edi
  __int64 v82; // rdx
  __int64 *v83; // rcx
  int v84; // eax
  __int64 v85; // rdi
  __int64 v86; // rax
  int v87; // eax
  __int64 v88; // rdx
  __int64 v89; // r9
  __int64 v90; // r8
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // r12
  __int64 v94; // r15
  __int64 v95; // rdi
  __int64 v96; // r14
  int v97; // eax
  _DWORD *v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // rax
  int v101; // eax
  int v102; // [rsp+38h] [rbp-110h]
  __int64 v103; // [rsp+38h] [rbp-110h]
  int v104; // [rsp+40h] [rbp-108h]
  int v105; // [rsp+40h] [rbp-108h]
  __int16 v106; // [rsp+C8h] [rbp-80h] BYREF
  int v107; // [rsp+CCh] [rbp-7Ch]
  int v108; // [rsp+D0h] [rbp-78h]
  char v109; // [rsp+D4h] [rbp-74h]
  int v110; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v111; // [rsp+E0h] [rbp-68h]
  __int16 v112; // [rsp+E8h] [rbp-60h]
  __int64 v113; // [rsp+F0h] [rbp-58h]
  __int64 v114; // [rsp+F8h] [rbp-50h] BYREF
  int v115; // [rsp+100h] [rbp-48h]
  int v116; // [rsp+104h] [rbp-44h]
  __int16 v117; // [rsp+108h] [rbp-40h]
  __int64 v118; // [rsp+110h] [rbp-38h] BYREF
  __int128 v119; // [rsp+118h] [rbp-30h] BYREF
  __int128 v120; // [rsp+128h] [rbp-20h]
  __int128 v121; // [rsp+138h] [rbp-10h]
  _BYTE v122[28]; // [rsp+148h] [rbp+0h] BYREF
  int v123; // [rsp+164h] [rbp+1Ch]
  struct _KLOCK_QUEUE_HANDLE WatchdogInformation; // [rsp+168h] [rbp+20h] BYREF
  __int128 v125; // [rsp+180h] [rbp+38h] BYREF
  __int128 v126; // [rsp+190h] [rbp+48h]
  int v127; // [rsp+1A0h] [rbp+58h]

  v7 = a1;
  v9 = a5;
  v10 = 2;
  v107 = a1;
  v113 = (__int64)a5;
  v116 = a3;
  v109 = 0;
  if ( a4 )
  {
    if ( (a1 & 0xFFFFFFFB) == 0 )
    {
      v11 = 2;
      goto LABEL_4;
    }
    if ( a1 == 41 )
    {
      v11 = 23;
LABEL_4:
      v12 = a5[1];
      v13 = *a5;
      v14 = *(_QWORD *)a2;
      v15 = *(_QWORD *)(a2 + 8);
      if ( a3 == 6 )
      {
        *(_DWORD *)((char *)&v119 + 2) = 0;
        WORD3(v119) = 0;
        WORD5(v120) = 0;
        v16 = *(_DWORD *)(a4 + 648);
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        v125 = 0LL;
        v126 = 0LL;
        if ( (v16 & 0x80u) == 0 || *(_DWORD *)(a4 + 652) == EQoSPolicyEpoch )
          goto LABEL_7;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 632), &WatchdogInformation);
        while ( *(_DWORD *)(a4 + 640) )
          ;
        if ( *(_DWORD *)(a4 + 652) == EQoSPolicyEpoch )
        {
          KeReleaseInStackQueuedSpinLock(&WatchdogInformation);
          goto LABEL_7;
        }
        v87 = *(_DWORD *)(a4 + 48);
        v111 = 0LL;
        v88 = 0LL;
        v114 = 0LL;
        if ( (v87 & 0x200) == 0 )
        {
          InitializeEndpointContextFromParentContext((unsigned __int16 *)a4);
          v88 = v114;
        }
        v89 = *(_QWORD *)(a4 + 480) + 8LL;
        v90 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a4 + 488) + 224LL) + 8LL);
        if ( (*(_DWORD *)(a4 + 648) & 0x40000000) != 0 )
          v88 = a4 + 664;
        if ( v14 )
        {
          v91 = *(_QWORD *)(v14 + 8);
          *((_QWORD *)&v119 + 1) = *(_QWORD *)(v91 + 16);
          LODWORD(v120) = *(_DWORD *)(v91 + 56);
        }
        else
        {
          *((_QWORD *)&v119 + 1) = 0LL;
          LODWORD(v120) = 0;
        }
        *(_QWORD *)&v122[16] = v88;
        WORD2(v120) = v11;
        LOWORD(v119) = 127;
        *(_QWORD *)&v121 = v14;
        WORD3(v120) = v13;
        *((_QWORD *)&v121 + 1) = v15;
        WORD4(v120) = v12;
        HIDWORD(v120) = 6;
        *(_QWORD *)v122 = v89;
        *(_QWORD *)&v122[8] = v90;
        EQoSPolicyFindExactMatch(&v119, &v125);
        v92 = *(_QWORD *)(a4 + 656);
        if ( v92 )
        {
          v93 = *(_QWORD *)(v92 + 8);
          v94 = *(_QWORD *)(v92 + 16);
        }
        else
        {
          v94 = v111;
          v93 = v111;
        }
        v95 = *((_QWORD *)&v125 + 1);
        if ( *((_QWORD *)&v125 + 1) )
        {
          v96 = v126;
          if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 632, *((_QWORD *)&v125 + 1), v126) )
          {
            *(_DWORD *)(a4 + 652) = DWORD2(v126);
            KeReleaseInStackQueuedSpinLock(&WatchdogInformation);
            EQoSDereferenceQoSProfile(v95);
            EQoSDereferenceQoSFlow(v96);
            goto LABEL_7;
          }
        }
        else if ( v92 )
        {
          QimClearEQoSProfileFromQimContext(a4 + 632);
        }
        *(_DWORD *)(a4 + 652) = DWORD2(v126);
        KeReleaseInStackQueuedSpinLock(&WatchdogInformation);
        if ( v93 )
        {
          EQoSDereferenceQoSProfile(v93);
          if ( v94 )
            EQoSDereferenceQoSFlow(v94);
        }
        goto LABEL_7;
      }
      if ( a3 != 17 )
        goto LABEL_7;
      v69 = *(_DWORD *)(a4 + 648);
      LOBYTE(v106) = 0;
      if ( (v69 & 0x80u) == 0 )
        goto LABEL_7;
      v70 = *(_DWORD *)(a4 + 652);
      v114 = *(_QWORD *)(a2 + 48);
      if ( v70 != EQoSPolicyEpoch )
        QimUpdateUDPEndpointOnPolicyChange(a4, v11, v14, a4);
      if ( !*(_QWORD *)(a4 + 656) && (*(_DWORD *)(a4 + 648) & 0x10) != 0 )
      {
        v71 = *(_QWORD *)(v114 + 168);
        *(_QWORD *)(v114 + 168) = 0LL;
        if ( v71 )
          EQoSDereferenceQoSFlow(v71);
        goto LABEL_7;
      }
      RtlAcquireReadLock((PKSPIN_LOCK)(a4 + 632));
      v83 = *(__int64 **)(a4 + 656);
      if ( !v83 && (*(_DWORD *)(a4 + 648) & 0x10) != 0 )
      {
        v85 = 0LL;
LABEL_193:
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
LABEL_194:
        KeLowerIrql(v106);
        QimReplaceQoSFlowHandleNBL(v114, v85);
LABEL_7:
        v9 = (__int16 *)v113;
        v10 = 2;
        v7 = v107;
        goto LABEL_8;
      }
      v84 = *(_DWORD *)(a4 + 648);
      if ( (v84 & 0x10) != 0 )
      {
        v85 = *v83;
        goto LABEL_191;
      }
      if ( (v84 & 8) != 0 )
      {
        v85 = v83[2];
LABEL_191:
        if ( (int)EQoSReferenceQoSFlow(v85, v82) < 0 )
          v85 = 0LL;
        goto LABEL_193;
      }
      v99 = 0LL;
      if ( (v84 & 0x20) == 0 )
      {
        v85 = 0LL;
        goto LABEL_193;
      }
      if ( v83 )
      {
        v100 = *v83;
        v111 = v100;
        if ( !v100 )
        {
LABEL_259:
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
          v85 = QimUDPFindExactMatch(a4, v11, v14, v15);
          if ( v111 )
          {
            if ( v85 )
              EQoSDereferenceQoSFlow(v111);
            else
              v85 = v111;
          }
          goto LABEL_194;
        }
        v101 = EQoSReferenceQoSFlow(v100, 0LL);
        v99 = v111;
        if ( v101 < 0 )
          v99 = 0LL;
      }
      v111 = v99;
      goto LABEL_259;
    }
  }
LABEL_8:
  if ( KeGetCurrentIrql() == 2 )
  {
    v17 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v18 = *v17;
    if ( *v17 == 1 )
    {
      memset(&WatchdogInformation, 0, 20);
      KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)&WatchdogInformation);
      Next_high = HIDWORD(WatchdogInformation.LockQueue.Next);
      v20 = 24LL;
    }
    else if ( v18 )
    {
      v80 = v18 - 2;
      if ( v80 )
      {
        if ( v80 != 1 )
          goto LABEL_12;
        ++v17[26];
        v20 = 6LL;
        Next_high = MEMORY[0xFFFFF78000000008];
      }
      else
      {
        Next_high = MEMORY[0xFFFFF78000000008];
        v20 = 20LL;
      }
    }
    else
    {
      *v17 = 3;
      *(_OWORD *)(v17 + 14) = 0LL;
      v20 = 6LL;
      *(_OWORD *)(v17 + 18) = 0LL;
      *(_OWORD *)(v17 + 22) = 0LL;
      *(_OWORD *)(v17 + 2) = 0LL;
      *(_OWORD *)(v17 + 6) = 0LL;
      *(_OWORD *)(v17 + 10) = 0LL;
      v17[26] = 1;
      Next_high = MEMORY[0xFFFFF78000000008];
    }
    *(_QWORD *)&v17[v20] = Next_high;
LABEL_12:
    v109 = 1;
  }
  if ( !*(_BYTE *)(a2 + 84) )
    goto LABEL_62;
  v21 = 0;
  v22 = 0LL;
  LODWORD(v118) = 0;
  if ( v7 )
    LOWORD(v10) = 23;
  v115 = v10;
  if ( !a4 )
    goto LABEL_132;
  v23 = *(_DWORD *)(a4 + 48);
  if ( v7 )
  {
    v24 = 50LL;
    if ( (v23 & 0x100000) == 0 )
      v24 = 46LL;
  }
  else
  {
    v24 = (v23 & 0x100000) != 0 ? 48LL : 44LL;
  }
  if ( (unsigned __int8)KfdIsLayerEmpty(v24) )
  {
LABEL_132:
    v48 = a6;
    goto LABEL_75;
  }
  v26 = 0;
  v112 = v9[1];
  v117 = *v9;
  v27 = *(_DWORD *)(a4 + 48);
  LOBYTE(v106) = 0;
  if ( (v27 & 0x40000000) != 0 || (*(_DWORD *)(a4 + 48) & 0x800) != 0 )
    goto LABEL_217;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 48LL) + 12LL) == 131
    && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, (unsigned __int16)v10, 6LL, a2) == 259 )
  {
    goto LABEL_176;
  }
  if ( (*(_DWORD *)(a4 + 48) & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext((unsigned __int16 *)a4);
  v28 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(*(_QWORD *)(v28 + 48) + 12LL) == 131 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v28, v25, *(_QWORD *)a2, *(_QWORD *)(a2 + 24), 0LL);
  else
    ProfileIdFromInterface = *(_DWORD *)(v28 + 56);
  v30 = *(unsigned __int16 *)(a4 + 416);
  v108 = ProfileIdFromInterface;
  LODWORD(v118) = ProfileIdFromInterface;
  v110 = 0;
  KfdGetLayerCacheEpoch(v30, &v110);
  v32 = v110;
  v33 = *(_DWORD *)(a4 + 52);
  v34 = *(_DWORD *)(a4 + 408) != v110;
  v111 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
  if ( (v33 & 0x80000) != 0 )
  {
    v21 = 512;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFF7FFFF);
  }
  v35 = v21 | 1;
  WatchdogInformation.LockQueue = 0LL;
  if ( !v34 )
    v35 = v21;
  v36 = (*(_BYTE *)(a4 + 328) & 1) == 0;
  *(_QWORD *)&WatchdogInformation.OldIrql = 0LL;
  if ( v36 )
    goto LABEL_151;
  if ( gCachePerInterfaceProfileCrossing )
  {
    v37 = 0LL;
    v38 = 0;
    v39 = 0LL;
    v114 = 0LL;
    if ( gAleDebugEnabled )
    {
      v86 = WfpPoolAllocNonPaged(28LL, 1281715265LL, &v114);
      v37 = v114;
      v39 = v86;
      if ( !v86 )
        WfpStringCchCopyA("AleEdgeIFsIsProfileCrossing", 28LL, v114);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a4, &WatchdogInformation);
    while ( *(_DWORD *)(a4 + 8) )
      ;
    v36 = gAleDebugEnabled == 1;
    *(_QWORD *)(a4 + 16) = KeGetCurrentThread();
    if ( v36 && !v39 )
      *(_QWORD *)(a4 + 24) = v37;
    for ( i = a4 + 312; i; i = *(_QWORD *)i )
    {
      if ( *(_QWORD *)(i - 8) == v111 )
      {
        v41 = *(unsigned int *)(i + 12);
        v42 = v108;
        if ( (_DWORD)v41 != v108 )
        {
          *(_BYTE *)(i + 8) = 0;
          v38 = 1;
          *(_BYTE *)(i + 9) = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v41, a4, *(_QWORD *)(i - 8), v41, v42);
          }
        }
        break;
      }
    }
    v36 = gAleDebugEnabled == 1;
    v43 = 0LL;
    *(_QWORD *)(a4 + 16) = 0LL;
    if ( v36 )
    {
      v43 = *(void **)(a4 + 24);
      *(_QWORD *)(a4 + 24) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&WatchdogInformation);
    if ( gAleDebugEnabled == 1 && v43 )
      ExFreePoolWithTag(v43, 0);
    v32 = v110;
    goto LABEL_46;
  }
  v72 = *(_DWORD *)(a4 + 332);
  if ( ProfileIdFromInterface == v72 )
  {
LABEL_151:
    v38 = 0;
LABEL_46:
    v44 = v108;
    goto LABEL_47;
  }
  v38 = 1;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    goto LABEL_46;
  v44 = v108;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v31, a4, 0LL, v72, v108);
LABEL_47:
  if ( (*(_DWORD *)(a4 + 52) & 0x8000) != 0 && v44 && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a4, v44) )
    _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFF7FFF);
  v45 = v35 | 8;
  if ( !v38 )
    v45 = v35;
  if ( (*(_DWORD *)(a4 + 48) & 0x100000) == 0 && (*(_DWORD *)(a4 + 52) & 0x800) != 0 )
  {
    v45 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFFF7FF);
  }
  if ( !gCachePerInterfaceProfileCrossing || !v38 )
  {
    v46 = AleEdgeIFsLookupCachedAction((PKSPIN_LOCK)a4, (__int64)&v106);
    v26 = v106;
    if ( !v46 )
      v45 |= 4u;
  }
  if ( (*(_DWORD *)(a4 + 52) & 0x800000) != 0 )
  {
    v45 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFF7FFFFF);
  }
  if ( v45 )
  {
    v47 = 0;
  }
  else
  {
    v32 = 0;
    v47 = 1;
    if ( v26 == 1 )
    {
      v48 = a6;
      goto LABEL_72;
    }
  }
  LOWORD(v10) = v115;
  v105 = v32;
  v48 = a6;
  v55 = AleInspectTcpDatagram((PKSPIN_LOCK)a4, 0LL, a2, a6, v105, v45, v26, v108, v47);
  if ( v55 != 1 )
  {
    if ( v55 )
    {
      v73 = v55 - 2;
      if ( !v73 )
      {
        v21 = 3;
        goto LABEL_73;
      }
      if ( v73 == 1 )
      {
        v21 = 2;
        goto LABEL_73;
      }
    }
    v21 = 1;
    goto LABEL_73;
  }
LABEL_72:
  LOWORD(v10) = v115;
  v21 = 0;
LABEL_73:
  if ( v21 )
    goto LABEL_104;
  v7 = v107;
  v22 = &v118;
LABEL_75:
  if ( v7 )
    v56 = 71LL;
  else
    v56 = 70LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v56) )
  {
    v97 = WfpTlShimInspectStreamPacket(
            a4,
            (unsigned __int16)v10,
            *(unsigned __int16 *)v113,
            *(unsigned __int16 *)(v113 + 2),
            0LL,
            a2,
            v48);
    if ( v97 == 1 )
    {
      v21 = 0;
      goto LABEL_78;
    }
    if ( v97 )
    {
      v79 = v97 - 2;
      if ( !v79 )
      {
LABEL_176:
        v21 = 3;
        goto LABEL_104;
      }
      if ( v79 == 1 )
      {
        v21 = 2;
        goto LABEL_104;
      }
    }
LABEL_217:
    v21 = 1;
    goto LABEL_104;
  }
LABEL_78:
  v57 = 16;
  if ( v7 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      goto LABEL_119;
  }
  else if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
  {
    goto LABEL_119;
  }
  if ( !*(_BYTE *)(a2 + 44) )
  {
LABEL_81:
    if ( !gWfpIPSecDispatchTable || (int)gWfpIPSecDispatchTable() <= 0 )
    {
      if ( *(_BYTE *)(a2 + 44)
        && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a4, (unsigned __int16)v115, *(_QWORD *)(a2 + 48)) )
      {
        v21 = 1;
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
        goto LABEL_102;
      }
      v58 = (_DWORD *)v113;
LABEL_85:
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
      if ( !v21 )
      {
        v59 = *(_QWORD *)(a2 + 32);
        if ( *(_DWORD *)(*(_QWORD *)(v59 + 48) + 12LL) == 131 && a4 )
          WfpAleCheckAndMarkTcpFlowEdgeTraversed(v59, a4);
        memset(v122, 0, 26);
        v127 = 0;
        v125 = 0LL;
        v126 = 0LL;
        v119 = 0LL;
        v120 = 0LL;
        v121 = 0LL;
        if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
        {
          *((_QWORD *)&v119 + 1) = *(_QWORD *)(a2 + 48);
          v21 = 1;
          *(_DWORD *)((char *)&v119 + 2) = 0;
          LOWORD(v119) = 79;
          v60 = a4;
          *(_DWORD *)((char *)&v121 + 10) = *v58;
          v61 = 2;
          WORD3(v119) = 0;
          *((_QWORD *)&v120 + 1) = 0LL;
          HIWORD(v121) = 0;
          memset(&v122[4], 0, 24);
          v123 = 0;
          if ( v7 )
            v61 = 23;
          *(_QWORD *)&v120 = a4;
          WORD4(v121) = v61;
          *(_QWORD *)&v121 = a2;
          *(_DWORD *)v122 = v116;
          if ( !a4 )
            goto LABEL_97;
          if ( *(_DWORD *)(a4 + 40) == 6 )
          {
            if ( (*(_DWORD *)(a4 + 48) & 0x10) == 0 )
            {
              v62 = v120;
LABEL_94:
              if ( v62 && *(_DWORD *)(v62 + 680) == 1 )
                *(_DWORD *)&v122[16] |= 2u;
LABEL_97:
              v63 = KfdClassify2(&v119, &v125);
              if ( !v63 )
              {
                if ( (_DWORD)v125 == 4097 )
                  v21 = (2 * (BYTE12(v126) & 1)) | 1;
                else
                  v21 = 0;
              }
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              if ( v63 < 0 || (_DWORD)v125 == 4097 )
              {
                WfpAcquireSpinLock(&gWfpAudit, &WatchdogInformation);
                memset(&dword_140233B88, 0, 0x378uLL);
                dword_140233B88 = 1;
                qword_140233C90 = (unsigned __int16)v119;
                qword_140233CA0 = v126 & 0xFFFFFFFFFFFFLL;
                word_140233CE0 = 16;
                dword_140233CA8 = 5152;
                byte_140233E48 = 1;
                if ( (unsigned __int16)v119 == 78 )
                {
                  MarshalInTransportLayerAuditV2(&v119, &dword_140233B88);
                }
                else if ( (unsigned __int16)v119 == 79 )
                {
                  MarshalOutTransportLayerAuditV2(&v119, &dword_140233B88);
                }
                KfdAuditEvent(&dword_140233B88);
                KfdDiagnoseEvent(&dword_140233B88);
                if ( gWfpPerProContext )
                {
                  v98 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
                  if ( *v98 == 4 )
                    *v98 = 0;
                }
                KeReleaseInStackQueuedSpinLock(&WatchdogInformation);
              }
              goto LABEL_102;
            }
            v60 = v120;
          }
          v62 = *(_QWORD *)(v60 + 496);
          goto LABEL_94;
        }
        v21 = 0;
      }
LABEL_102:
      if ( a4 && (*(_DWORD *)(a4 + 52) & 0x200000) != 0 && (*(_DWORD *)(a4 + 52) & 0x400000) == 0 )
      {
        if ( v7 )
          v57 = 18;
        WfpTagAppIdToNblForRio(v57, a4, *(_QWORD *)(a2 + 48));
        _InterlockedOr((volatile signed __int32 *)(a4 + 52), 0x400000u);
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFDFFFFF);
      }
      goto LABEL_104;
    }
    goto LABEL_119;
  }
  if ( v7 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_81;
  }
  else if ( (unsigned int)KfdIsLayerEmpty(66LL) )
  {
    goto LABEL_81;
  }
LABEL_119:
  if ( a4 )
  {
    v103 = (__int64)v22;
    v58 = (_DWORD *)v113;
    v21 = WfpTlShimInspectSendTcpDatagram((PKSPIN_LOCK)a4, a2, a6, v103);
    goto LABEL_85;
  }
LABEL_62:
  v49 = *(_QWORD *)a2;
  v50 = *(_QWORD *)(a2 + 8);
  v51 = *(_QWORD *)(a2 + 32);
  v52 = *(_DWORD *)(a2 + 40);
  if ( a4 && *(_DWORD *)(*(_QWORD *)(v51 + 48) + 12LL) == 131 )
  {
    v78 = 2LL;
    if ( v7 )
      LOWORD(v78) = 23;
    if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v78, (unsigned int)v116, a2) == 259 )
    {
      v21 = 3;
      goto LABEL_104;
    }
  }
  if ( v116 == 6 && (!a4 || (*(_DWORD *)(a4 + 48) & 0x10) == 0) )
  {
    if ( v7 && v7 != 4 )
    {
      if ( v7 != 41 )
      {
LABEL_143:
        v53 = 0;
        goto LABEL_67;
      }
      LOWORD(v110) = 23;
      if ( (unsigned __int8)KfdIsV6OutTransportFastEmpty() )
      {
LABEL_161:
        v74 = *(_QWORD *)(a2 + 48);
        v75 = *(_WORD *)(v113 + 2);
        v112 = *(_WORD *)v113;
        v106 = v75;
        if ( a4 )
        {
          v111 = *(_QWORD *)(a2 + 24);
          if ( (*(_DWORD *)(a4 + 48) & 0x800) != 0 )
          {
            v76 = 0;
            WfpReportInetAction(0LL, "ProcessAleForTcpFastPath", 9743LL);
          }
          else
          {
            v114 = 0LL;
            WfpGetEpochContext(a4, (unsigned __int16)v110, 6, 0, (__int64)&v114);
            LOWORD(v104) = v106;
            LOWORD(v102) = v112;
            v76 = TlShimOptionalReauthorizeConnection(
                    a4,
                    (unsigned __int16)v110,
                    a4,
                    0LL,
                    v114,
                    6,
                    v102,
                    v104,
                    0LL,
                    v49,
                    v50,
                    v111,
                    v74,
                    v51,
                    v52,
                    0,
                    0,
                    a6,
                    0LL,
                    *(_QWORD *)(a4 + 448));
          }
          v75 = v106;
        }
        else
        {
          v76 = 1;
        }
        v77 = IpSecTlPacketsOutProcessing(v107, v49, v50, 6, v112, v75, v74, v76, a4);
        v54 = v77;
        if ( v74 )
          *(_DWORD *)(v74 + 136) &= ~0x800000u;
        if ( a4 )
        {
          if ( v77 == 1 )
          {
            WfpAleCheckAndMarkTcpFlowEdgeTraversed(v51, a4);
            goto LABEL_68;
          }
        }
        else if ( v77 == 1 )
        {
          goto LABEL_68;
        }
        WfpReportInetAction(v77, "ProcessAleForTcpFastPath", 9831LL);
        goto LABEL_68;
      }
LABEL_156:
      v53 = 23;
      goto LABEL_67;
    }
    v110 = 2;
    if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty() )
      goto LABEL_161;
  }
  if ( v7 != 4 && v7 )
  {
    if ( v7 != 41 )
      goto LABEL_143;
    goto LABEL_156;
  }
  v53 = 2;
LABEL_67:
  v54 = WfpProcessOutTransportStackIndication(
          v116,
          v53,
          *(unsigned __int16 *)v113,
          *(unsigned __int16 *)(v113 + 2),
          a2,
          v49,
          v50,
          *(_BYTE *)(a2 + 16),
          v51,
          v52,
          *(_BYTE *)(a2 + 44),
          *(_QWORD *)(a2 + 24),
          *(NET_BUFFER_LIST **)(a2 + 48),
          v113,
          a6,
          (PKSPIN_LOCK)a4,
          *(_QWORD *)(a2 + 56),
          *(_DWORD *)(a2 + 64),
          *(_QWORD *)(a2 + 72),
          *(_DWORD *)(a2 + 80),
          *(_QWORD *)(a2 + 88),
          *(_DWORD *)(a2 + 96),
          0);
LABEL_68:
  if ( v54 == 1 )
  {
    v21 = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
    goto LABEL_104;
  }
  if ( !v54 )
    goto LABEL_218;
  v81 = v54 - 2;
  if ( !v81 )
  {
    v21 = 3;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
    goto LABEL_104;
  }
  if ( v81 == 1 )
  {
    v21 = 2;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
  }
  else
  {
LABEL_218:
    v21 = 1;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
  }
LABEL_104:
  if ( v109 )
  {
    v64 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    switch ( *v64 )
    {
      case 1:
        memset(&WatchdogInformation, 0, 20);
        KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)&WatchdogInformation);
        v65 = HIDWORD(WatchdogInformation.LockQueue.Next);
        v66 = v64 + 26;
        v67 = v64 + 24;
        break;
      case 2:
        v66 = v64 + 22;
        v67 = v64 + 20;
        v65 = MEMORY[0xFFFFF78000000008];
        break;
      case 3:
        --v64[26];
        v65 = MEMORY[0xFFFFF78000000008];
        if ( !v64[26] )
          *v64 = 0;
        v66 = v64 + 8;
        v67 = v64 + 6;
        break;
      default:
        return v21;
    }
    *v66 += v65 - *v67;
  }
  return v21;
}
