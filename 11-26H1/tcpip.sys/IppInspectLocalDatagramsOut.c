/*
 * XREFs of IppInspectLocalDatagramsOut
 * Callers:
 *     IppSendDatagramsCommon
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AleEdgeIFsLookupCachedAction
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AleInspectTcpDatagram
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 *     EQoSPolicyFindExactMatch
 *     EQoSReferenceQoSFlow
 *     InitializeEndpointContextFromParentContext
 *     IpSecTlPacketsOutProcessing
 *     MarshalInTransportLayerAuditV2
 *     MarshalOutTransportLayerAuditV2
 *     memset
 *     QimAttachEQoSProfileToQimContext
 *     QimClearEQoSProfileFromQimContext
 *     QimReplaceQoSFlowHandleNBL
 *     QimUDPFindExactMatch
 *     QimUpdateUDPEndpointOnPolicyChange
 *     RtlAcquireReadLock
 *     TlShimDiscoverPhysicalNexthopInterface
 *     TlShimOptionalReauthorizeConnection
 *     WfpAcquireSpinLock
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed
 *     WfpGetEpochContext
 *     WfpGetProfileIdFromInterface
 *     WfpPoolAllocNonPaged
 *     WfpProcessOutTransportStackIndication
 *     WfpReportInetAction
 *     WfpStringCchCopyA
 *     WfpTagAppIdToNblForRio
 *     WfpTlShimInspectFastLoopbackSendDatagram
 *     WfpTlShimInspectSendTcpDatagram
 *     WfpTlShimInspectStreamPacket
 *     WPP_SF_qIDDd
 */

__int64 __fastcall IppInspectLocalDatagramsOut(int a1, __int64 a2, int a3, __int64 a4, __int16 *a5, int a6)
{
  int v7; // r13d
  __int16 *v9; // r14
  int v10; // r15d
  __int16 v11; // di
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
  __int16 v25; // dx
  char v26; // r13
  int v27; // eax
  __int64 v28; // rcx
  int ProfileIdFromInterface; // r12d
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // r14d
  int v33; // eax
  bool v34; // dl
  __int64 v35; // rcx
  int v36; // r15d
  bool v37; // zf
  _BYTE *v38; // rdi
  char v39; // r12
  __int64 v40; // r14
  __int64 i; // rax
  __int64 v42; // r8
  int v43; // r9d
  void *v44; // rdi
  int v45; // edi
  int v46; // edi
  char v47; // al
  int v48; // eax
  int v49; // r14d
  __int64 v50; // rdi
  unsigned int *v51; // r15
  __int64 v52; // r14
  int v53; // r12d
  __int16 v54; // dx
  int v55; // edi
  int v56; // eax
  __int64 v57; // rcx
  unsigned __int16 v58; // r15
  _DWORD *v59; // r12
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int16 v62; // ax
  __int64 v63; // rax
  int v64; // eax
  _DWORD *v65; // rbx
  ULONG LowPart; // eax
  _DWORD *v67; // rcx
  _DWORD *v68; // rbx
  int v70; // eax
  int v71; // ecx
  __int64 v72; // rcx
  int v73; // eax
  __int64 v74; // r13
  __int16 v75; // ax
  unsigned int v76; // r12d
  unsigned int v77; // eax
  __int16 v78; // dx
  int v79; // eax
  int v80; // ecx
  int v81; // edi
  __int64 *v82; // rcx
  int v83; // eax
  __int64 v84; // rdi
  __int64 v85; // rax
  int v86; // eax
  _BYTE *v87; // rdx
  __int64 v88; // r9
  __int64 v89; // r8
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // r12
  __int64 v93; // r15
  __int64 v94; // rdi
  __int64 v95; // r14
  __int64 v96; // rdx
  __int64 v97; // rdx
  int v98; // eax
  _DWORD *v99; // rcx
  __int64 v100; // rdx
  __int64 v101; // rdx
  char updated; // al
  __int64 v103; // rdx
  __int64 v104; // rdx
  __int64 v105; // rax
  int v106; // eax
  int v107; // [rsp+28h] [rbp-120h]
  __int64 v108; // [rsp+30h] [rbp-118h]
  UCHAR *Address; // [rsp+38h] [rbp-110h]
  int *Addressa; // [rsp+38h] [rbp-110h]
  int v111; // [rsp+40h] [rbp-108h]
  __int16 v112[2]; // [rsp+C8h] [rbp-80h] BYREF
  int v113; // [rsp+CCh] [rbp-7Ch]
  int v114; // [rsp+D0h] [rbp-78h]
  char v115; // [rsp+D4h] [rbp-74h]
  int v116; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v117; // [rsp+E0h] [rbp-68h]
  __int16 v118; // [rsp+E8h] [rbp-60h]
  __int64 v119; // [rsp+F0h] [rbp-58h]
  _BYTE *v120; // [rsp+F8h] [rbp-50h] BYREF
  int v121; // [rsp+100h] [rbp-48h]
  int v122; // [rsp+104h] [rbp-44h]
  __int16 v123; // [rsp+108h] [rbp-40h]
  __int64 v124; // [rsp+110h] [rbp-38h] BYREF
  __int128 v125; // [rsp+118h] [rbp-30h] BYREF
  __int128 v126; // [rsp+128h] [rbp-20h]
  __int128 v127; // [rsp+138h] [rbp-10h]
  _BYTE v128[28]; // [rsp+148h] [rbp+0h] BYREF
  int v129; // [rsp+164h] [rbp+1Ch]
  _KLOCK_QUEUE_HANDLE WatchdogInformation; // [rsp+168h] [rbp+20h] BYREF
  __int128 v131; // [rsp+180h] [rbp+38h] BYREF
  __int128 v132; // [rsp+190h] [rbp+48h]
  int v133; // [rsp+1A0h] [rbp+58h]

  v7 = a1;
  v9 = a5;
  v10 = 2;
  v113 = a1;
  v119 = (__int64)a5;
  v122 = a3;
  v115 = 0;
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
        *(_DWORD *)((char *)&v125 + 2) = 0;
        WORD3(v125) = 0;
        WORD5(v126) = 0;
        v16 = *(_DWORD *)(a4 + 648);
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        v131 = 0LL;
        v132 = 0LL;
        if ( (v16 & 0x80u) == 0 || *(_DWORD *)(a4 + 652) == EQoSPolicyEpoch )
        {
          goto LABEL_7;
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 632), &WatchdogInformation);
        while ( *(_DWORD *)(a4 + 640) )
        {
          ;
        }
        if ( *(_DWORD *)(a4 + 652) == EQoSPolicyEpoch )
        {
          KeReleaseInStackQueuedSpinLock(&WatchdogInformation);
          goto LABEL_7;
        }
        v86 = *(_DWORD *)(a4 + 48);
        v117 = 0LL;
        v87 = 0LL;
        v120 = 0LL;
        if ( (v86 & 0x200) == 0 )
        {
          InitializeEndpointContextFromParentContext((PKSPIN_LOCK)a4);
          v87 = v120;
        }
        v88 = *(_QWORD *)(a4 + 480) + 8LL;
        v89 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a4 + 488) + 224LL) + 8LL);
        if ( (*(_DWORD *)(a4 + 648) & 0x40000000) != 0 )
        {
          v87 = (_BYTE *)(a4 + 664);
        }
        if ( v14 )
        {
          v90 = *(_QWORD *)(v14 + 8);
          *((_QWORD *)&v125 + 1) = *(_QWORD *)(v90 + 16);
          LODWORD(v126) = *(_DWORD *)(v90 + 56);
        }
        else
        {
          *((_QWORD *)&v125 + 1) = 0LL;
          LODWORD(v126) = 0;
        }
        *(_QWORD *)&v128[16] = v87;
        WORD2(v126) = v11;
        LOWORD(v125) = 127;
        *(_QWORD *)&v127 = v14;
        WORD3(v126) = v13;
        *((_QWORD *)&v127 + 1) = v15;
        WORD4(v126) = v12;
        HIDWORD(v126) = 6;
        *(_QWORD *)v128 = v88;
        *(_QWORD *)&v128[8] = v89;
        EQoSPolicyFindExactMatch((__int64)&v125, (__int64)&v131);
        v91 = *(_QWORD *)(a4 + 656);
        if ( v91 )
        {
          v92 = *(_QWORD *)(v91 + 8);
          v93 = *(_QWORD *)(v91 + 16);
        }
        else
        {
          v93 = v117;
          v92 = v117;
        }
        v94 = *((_QWORD *)&v131 + 1);
        if ( *((_QWORD *)&v131 + 1) )
        {
          v95 = v132;
          if ( !QimAttachEQoSProfileToQimContext(a4 + 632, *((__int64 *)&v131 + 1), v132) )
          {
            *(_DWORD *)(a4 + 652) = DWORD2(v132);
            KeReleaseInStackQueuedSpinLock(&WatchdogInformation);
            EQoSDereferenceQoSProfile(v94, v96);
            EQoSDereferenceQoSFlow(v95, v97);
            goto LABEL_7;
          }
        }
        else if ( v91 )
        {
          QimClearEQoSProfileFromQimContext(a4 + 632);
        }
        *(_DWORD *)(a4 + 652) = DWORD2(v132);
        KeReleaseInStackQueuedSpinLock(&WatchdogInformation);
        if ( v92 )
        {
          EQoSDereferenceQoSProfile(v92, v100);
          if ( v93 )
          {
            EQoSDereferenceQoSFlow(v93, v101);
          }
        }
        goto LABEL_7;
      }
      if ( a3 != 17 )
      {
        goto LABEL_7;
      }
      v70 = *(_DWORD *)(a4 + 648);
      LOBYTE(v112[0]) = 0;
      if ( (v70 & 0x80u) == 0 )
      {
        goto LABEL_7;
      }
      v71 = *(_DWORD *)(a4 + 652);
      v120 = *(_BYTE **)(a2 + 48);
      if ( v71 != EQoSPolicyEpoch )
      {
        QimUpdateUDPEndpointOnPolicyChange(a4, v11, v14, a4, v107, v13);
      }
      if ( !*(_QWORD *)(a4 + 656) && (*(_DWORD *)(a4 + 648) & 0x10) != 0 )
      {
        v72 = *((_QWORD *)v120 + 21);
        *((_QWORD *)v120 + 21) = 0LL;
        if ( v72 )
        {
          EQoSDereferenceQoSFlow(v72, a2);
        }
        goto LABEL_7;
      }
      RtlAcquireReadLock((volatile signed __int32 *)(a4 + 632), (KIRQL *)v112);
      v82 = *(__int64 **)(a4 + 656);
      if ( !v82 && (*(_DWORD *)(a4 + 648) & 0x10) != 0 )
      {
        v84 = 0LL;
LABEL_194:
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
LABEL_195:
        KeLowerIrql(v112[0]);
        QimReplaceQoSFlowHandleNBL((__int64)v120, v84);
LABEL_7:
        v9 = (__int16 *)v119;
        v10 = 2;
        v7 = v113;
        goto LABEL_8;
      }
      v83 = *(_DWORD *)(a4 + 648);
      if ( (v83 & 0x10) != 0 )
      {
        v84 = *v82;
        goto LABEL_192;
      }
      if ( (v83 & 8) != 0 )
      {
        v84 = v82[2];
LABEL_192:
        if ( (int)EQoSReferenceQoSFlow(v84) < 0 )
        {
          v84 = 0LL;
        }
        goto LABEL_194;
      }
      v103 = 0LL;
      if ( (v83 & 0x20) == 0 )
      {
        v84 = 0LL;
        goto LABEL_194;
      }
      if ( v82 )
      {
        v105 = *v82;
        v117 = v105;
        if ( !v105 )
        {
LABEL_260:
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
          v84 = QimUDPFindExactMatch(a4, v11, v14, v15, v107, v13, v12);
          if ( v117 )
          {
            if ( v84 )
            {
              EQoSDereferenceQoSFlow(v117, v104);
            }
            else
            {
              v84 = v117;
            }
          }
          goto LABEL_195;
        }
        v106 = EQoSReferenceQoSFlow(v105);
        v103 = v117;
        if ( v106 < 0 )
        {
          v103 = 0LL;
        }
      }
      v117 = v103;
      goto LABEL_260;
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
        {
          goto LABEL_12;
        }
        ++v17[26];
        v20 = 6LL;
        Next_high = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      else
      {
        Next_high = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
      Next_high = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    *(_QWORD *)&v17[v20] = Next_high;
LABEL_12:
    v115 = 1;
  }
  if ( !*(_BYTE *)(a2 + 84) )
  {
    goto LABEL_63;
  }
  v21 = 0;
  v22 = 0LL;
  LODWORD(v124) = 0;
  if ( v7 )
  {
    LOWORD(v10) = 23;
  }
  v121 = v10;
  if ( !a4 )
  {
    goto LABEL_133;
  }
  v23 = *(_DWORD *)(a4 + 48);
  if ( v7 )
  {
    v24 = 50LL;
    if ( (v23 & 0x100000) == 0 )
    {
      v24 = 46LL;
    }
  }
  else
  {
    v24 = (v23 & 0x100000) != 0 ? 48LL : 44LL;
  }
  if ( (unsigned __int8)KfdIsLayerEmpty(v24) )
  {
LABEL_133:
    v49 = a6;
    goto LABEL_76;
  }
  v26 = 0;
  v118 = v9[1];
  v123 = *v9;
  v27 = *(_DWORD *)(a4 + 48);
  LOBYTE(v112[0]) = 0;
  if ( (v27 & 0x40000000) != 0 || (*(_DWORD *)(a4 + 48) & 0x800) != 0 )
  {
    goto LABEL_218;
  }
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 48LL) + 12LL) == 131
    && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v10, 6, a2) == 259 )
  {
    goto LABEL_177;
  }
  if ( (*(_DWORD *)(a4 + 48) & 0x1000) == 0 )
  {
    InitializeEndpointContextFromParentContext((PKSPIN_LOCK)a4);
  }
  v28 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(*(_QWORD *)(v28 + 48) + 12LL) == 131 )
  {
    ProfileIdFromInterface = WfpGetProfileIdFromInterface((int **)v28, v25, *(_QWORD *)a2, *(char **)(a2 + 24), 0LL);
  }
  else
  {
    ProfileIdFromInterface = *(_DWORD *)(v28 + 56);
  }
  v30 = *(unsigned __int16 *)(a4 + 416);
  v114 = ProfileIdFromInterface;
  LODWORD(v124) = ProfileIdFromInterface;
  v116 = 0;
  KfdGetLayerCacheEpoch(v30, (__int64)&v116);
  v32 = v116;
  v33 = *(_DWORD *)(a4 + 52);
  v34 = *(_DWORD *)(a4 + 408) != v116;
  v35 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
  v117 = v35;
  if ( (v33 & 0x80000) != 0 )
  {
    v21 = 512;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFF7FFFF);
  }
  v36 = v21 | 1;
  WatchdogInformation.LockQueue = 0LL;
  if ( !v34 )
  {
    v36 = v21;
  }
  v37 = (*(_BYTE *)(a4 + 328) & 1) == 0;
  *(_QWORD *)&WatchdogInformation.OldIrql = 0LL;
  if ( v37 )
  {
    goto LABEL_152;
  }
  if ( gCachePerInterfaceProfileCrossing )
  {
    v38 = 0LL;
    v39 = 0;
    v40 = 0LL;
    v120 = 0LL;
    if ( gAleDebugEnabled )
    {
      v85 = WfpPoolAllocNonPaged(0x1CuLL, 'LelA', &v120);
      v38 = v120;
      v40 = v85;
      if ( !v85 )
      {
        WfpStringCchCopyA("AleEdgeIFsIsProfileCrossing", 0x1CuLL, v120);
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a4, &WatchdogInformation);
    while ( *(_DWORD *)(a4 + 8) )
    {
      ;
    }
    v37 = gAleDebugEnabled == 1;
    *(_QWORD *)(a4 + 16) = KeGetCurrentThread();
    if ( v37 && !v40 )
    {
      *(_QWORD *)(a4 + 24) = v38;
    }
    for ( i = a4 + 312; i; i = *(_QWORD *)i )
    {
      if ( *(_QWORD *)(i - 8) == v117 )
      {
        v42 = *(unsigned int *)(i + 12);
        v43 = v114;
        if ( (_DWORD)v42 != v114 )
        {
          *(_BYTE *)(i + 8) = 0;
          v39 = 1;
          *(_BYTE *)(i + 9) = 0;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
          {
            LODWORD(Address) = v43;
            LODWORD(v108) = v42;
            WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xBu, v42, a4, *(_QWORD *)(i - 8), v108, Address);
          }
        }
        break;
      }
    }
    v37 = gAleDebugEnabled == 1;
    v44 = 0LL;
    *(_QWORD *)(a4 + 16) = 0LL;
    if ( v37 )
    {
      v44 = *(void **)(a4 + 24);
      *(_QWORD *)(a4 + 24) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&WatchdogInformation);
    if ( gAleDebugEnabled == 1 && v44 )
    {
      ExFreePoolWithTag(v44, 0);
    }
    v32 = v116;
    goto LABEL_46;
  }
  if ( ProfileIdFromInterface == *(_DWORD *)(a4 + 332) )
  {
LABEL_152:
    v39 = 0;
    goto LABEL_47;
  }
  v39 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 5u )
  {
LABEL_46:
    v35 = v117;
LABEL_47:
    v45 = v114;
    goto LABEL_48;
  }
  v45 = v114;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    LODWORD(Address) = v114;
    LODWORD(v108) = *(_DWORD *)(a4 + 332);
    WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xAu, v31, a4, 0LL, v108, Address);
  }
  v35 = v117;
LABEL_48:
  if ( (*(_DWORD *)(a4 + 52) & 0x8000) != 0 )
  {
    if ( v45 )
    {
      updated = AleEdgeIFsUpdateOriginalProfileId(a4, v45);
      v35 = v117;
      if ( updated )
      {
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFF7FFF);
      }
    }
  }
  v46 = v36 | 8;
  if ( !v39 )
  {
    v46 = v36;
  }
  if ( (*(_DWORD *)(a4 + 48) & 0x100000) == 0 && (*(_DWORD *)(a4 + 52) & 0x800) != 0 )
  {
    v46 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFFF7FF);
  }
  if ( !gCachePerInterfaceProfileCrossing || !v39 )
  {
    v47 = AleEdgeIFsLookupCachedAction((_BYTE *)a4, v35, 0, v32, v112);
    v26 = v112[0];
    if ( !v47 )
    {
      v46 |= 4u;
    }
  }
  if ( (*(_DWORD *)(a4 + 52) & 0x800000) != 0 )
  {
    v46 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFF7FFFFF);
  }
  if ( v46 )
  {
    v48 = 0;
  }
  else
  {
    v32 = 0;
    v48 = 1;
    if ( v26 == 1 )
    {
      v49 = a6;
      goto LABEL_73;
    }
  }
  LOWORD(v10) = v121;
  v111 = v32;
  v49 = a6;
  v56 = AleInspectTcpDatagram((_DWORD *)a4, v121, v123, v118, 0LL, a2, a6, v111, v46, v26, v114, v48);
  if ( v56 != 1 )
  {
    if ( v56 )
    {
      v73 = v56 - 2;
      if ( !v73 )
      {
        v21 = 3;
        goto LABEL_74;
      }
      if ( v73 == 1 )
      {
        v21 = 2;
        goto LABEL_74;
      }
    }
    v21 = 1;
    goto LABEL_74;
  }
LABEL_73:
  LOWORD(v10) = v121;
  v21 = 0;
LABEL_74:
  if ( v21 )
  {
    goto LABEL_105;
  }
  v7 = v113;
  v22 = &v124;
LABEL_76:
  if ( v7 )
  {
    v57 = 71LL;
  }
  else
  {
    v57 = 70LL;
  }
  if ( !(unsigned __int8)KfdIsLayerEmpty(v57) )
  {
    v98 = WfpTlShimInspectStreamPacket(a4, v10, *(_WORD *)v119, *(_WORD *)(v119 + 2), 0LL, a2, v49);
    if ( v98 == 1 )
    {
      v21 = 0;
      goto LABEL_79;
    }
    if ( v98 )
    {
      v79 = v98 - 2;
      if ( !v79 )
      {
LABEL_177:
        v21 = 3;
        goto LABEL_105;
      }
      if ( v79 == 1 )
      {
        v21 = 2;
        goto LABEL_105;
      }
    }
LABEL_218:
    v21 = 1;
    goto LABEL_105;
  }
LABEL_79:
  v58 = 16;
  if ( v7 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
    {
      goto LABEL_120;
    }
  }
  else if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
  {
    goto LABEL_120;
  }
  if ( !*(_BYTE *)(a2 + 44) )
  {
LABEL_82:
    if ( !gWfpIPSecDispatchTable || (int)gWfpIPSecDispatchTable() <= 0 )
    {
      if ( *(_BYTE *)(a2 + 44) && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a4, v121, *(_QWORD *)(a2 + 48)) )
      {
        v21 = 1;
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
        goto LABEL_103;
      }
      v59 = (_DWORD *)v119;
LABEL_86:
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
      if ( !v21 )
      {
        v60 = *(_QWORD *)(a2 + 32);
        if ( *(_DWORD *)(*(_QWORD *)(v60 + 48) + 12LL) == 131 && a4 )
        {
          WfpAleCheckAndMarkTcpFlowEdgeTraversed(v60, a4);
        }
        memset(v128, 0, 26);
        v133 = 0;
        v131 = 0LL;
        v132 = 0LL;
        v125 = 0LL;
        v126 = 0LL;
        v127 = 0LL;
        if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
        {
          *((_QWORD *)&v125 + 1) = *(_QWORD *)(a2 + 48);
          v21 = 1;
          *(_DWORD *)((char *)&v125 + 2) = 0;
          LOWORD(v125) = 79;
          v61 = a4;
          *(_DWORD *)((char *)&v127 + 10) = *v59;
          v62 = 2;
          WORD3(v125) = 0;
          *((_QWORD *)&v126 + 1) = 0LL;
          HIWORD(v127) = 0;
          memset(&v128[4], 0, 24);
          v129 = 0;
          if ( v7 )
          {
            v62 = 23;
          }
          *(_QWORD *)&v126 = a4;
          WORD4(v127) = v62;
          *(_QWORD *)&v127 = a2;
          *(_DWORD *)v128 = v122;
          if ( !a4 )
          {
            goto LABEL_98;
          }
          if ( *(_DWORD *)(a4 + 40) == 6 )
          {
            if ( (*(_DWORD *)(a4 + 48) & 0x10) == 0 )
            {
              v63 = v126;
LABEL_95:
              if ( v63 && *(_DWORD *)(v63 + 680) == 1 )
              {
                *(_DWORD *)&v128[16] |= 2u;
              }
LABEL_98:
              v64 = KfdClassify2((__int64)&v125, (__int64)&v131);
              if ( !v64 )
              {
                if ( (_DWORD)v131 == 4097 )
                {
                  v21 = (2 * (BYTE12(v132) & 1)) | 1;
                }
                else
                {
                  v21 = 0;
                }
              }
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              if ( v64 < 0 || (_DWORD)v131 == 4097 )
              {
                WfpAcquireSpinLock(&gWfpAudit, &WatchdogInformation);
                memset(&dword_140233B88, 0, 0x378uLL);
                dword_140233B88 = 1;
                qword_140233C90 = (unsigned __int16)v125;
                qword_140233CA0 = v132 & 0xFFFFFFFFFFFFLL;
                word_140233CE0 = 16;
                dword_140233CA8 = 5152;
                byte_140233E48 = 1;
                if ( (unsigned __int16)v125 == 78 )
                {
                  MarshalInTransportLayerAuditV2((__int64)&v125, (__int64)&dword_140233B88);
                }
                else if ( (unsigned __int16)v125 == 79 )
                {
                  MarshalOutTransportLayerAuditV2((__int64)&v125, (__int64)&dword_140233B88);
                }
                KfdAuditEvent((__int64)&dword_140233B88);
                KfdDiagnoseEvent((__int64)&dword_140233B88);
                if ( gWfpPerProContext )
                {
                  v99 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
                  if ( *v99 == 4 )
                  {
                    *v99 = 0;
                  }
                }
                KeReleaseInStackQueuedSpinLock(&WatchdogInformation);
              }
              goto LABEL_103;
            }
            v61 = v126;
          }
          v63 = *(_QWORD *)(v61 + 496);
          goto LABEL_95;
        }
        v21 = 0;
      }
LABEL_103:
      if ( a4 && (*(_DWORD *)(a4 + 52) & 0x200000) != 0 && (*(_DWORD *)(a4 + 52) & 0x400000) == 0 )
      {
        if ( v7 )
        {
          v58 = 18;
        }
        WfpTagAppIdToNblForRio(v58, a4, *(_QWORD *)(a2 + 48));
        _InterlockedOr((volatile signed __int32 *)(a4 + 52), 0x400000u);
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFDFFFFF);
      }
      goto LABEL_105;
    }
    goto LABEL_120;
  }
  if ( v7 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(67LL) )
    {
      goto LABEL_82;
    }
  }
  else if ( (unsigned int)KfdIsLayerEmpty(66LL) )
  {
    goto LABEL_82;
  }
LABEL_120:
  if ( a4 )
  {
    Addressa = (int *)v22;
    v59 = (_DWORD *)v119;
    v21 = WfpTlShimInspectSendTcpDatagram(
            (_DWORD *)a4,
            v121,
            *(_WORD *)v119,
            *(_WORD *)(v119 + 2),
            (__int64 *)a2,
            a6,
            Addressa);
    goto LABEL_86;
  }
LABEL_63:
  v50 = *(_QWORD *)a2;
  v51 = *(unsigned int **)(a2 + 8);
  v52 = *(_QWORD *)(a2 + 32);
  v53 = *(_DWORD *)(a2 + 40);
  if ( a4 && *(_DWORD *)(*(_QWORD *)(v52 + 48) + 12LL) == 131 )
  {
    v78 = 2;
    if ( v7 )
    {
      v78 = 23;
    }
    if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v78, v122, a2) == 259 )
    {
      v21 = 3;
      goto LABEL_105;
    }
  }
  if ( v122 == 6 && (!a4 || (*(_DWORD *)(a4 + 48) & 0x10) == 0) )
  {
    if ( v7 && v7 != 4 )
    {
      if ( v7 != 41 )
      {
LABEL_144:
        v54 = 0;
        goto LABEL_68;
      }
      LOWORD(v116) = 23;
      if ( (unsigned __int8)KfdIsV6OutTransportFastEmpty() )
      {
LABEL_162:
        v74 = *(_QWORD *)(a2 + 48);
        v75 = *(_WORD *)(v119 + 2);
        v118 = *(_WORD *)v119;
        v112[0] = v75;
        if ( a4 )
        {
          v117 = *(_QWORD *)(a2 + 24);
          if ( (*(_DWORD *)(a4 + 48) & 0x800) != 0 )
          {
            v76 = 0;
            WfpReportInetAction(0, "ProcessAleForTcpFastPath", 9743LL);
          }
          else
          {
            v120 = 0LL;
            WfpGetEpochContext(a4, v116, 6, 0LL, &v120);
            v76 = TlShimOptionalReauthorizeConnection(
                    (KSPIN_LOCK *)a4,
                    (unsigned __int16)v116,
                    a4,
                    0,
                    (__int64)v120,
                    6,
                    v118,
                    v112[0],
                    0LL,
                    v50,
                    v51,
                    v117,
                    v74,
                    v52,
                    v53,
                    0,
                    0,
                    a6,
                    0LL,
                    *(_QWORD *)(a4 + 448));
          }
          v75 = v112[0];
        }
        else
        {
          v76 = 1;
        }
        v77 = IpSecTlPacketsOutProcessing(v113, v50, v51, 6u, v118, v75, v74, v76, a4);
        v55 = v77;
        if ( v74 )
        {
          *(_DWORD *)(v74 + 136) &= ~0x800000u;
        }
        if ( a4 )
        {
          if ( v77 == 1 )
          {
            WfpAleCheckAndMarkTcpFlowEdgeTraversed(v52, a4);
            goto LABEL_69;
          }
        }
        else if ( v77 == 1 )
        {
          goto LABEL_69;
        }
        WfpReportInetAction(v77, "ProcessAleForTcpFastPath", 9831LL);
        goto LABEL_69;
      }
LABEL_157:
      v54 = 23;
      goto LABEL_68;
    }
    v116 = 2;
    if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty() )
    {
      goto LABEL_162;
    }
  }
  if ( v7 != 4 && v7 )
  {
    if ( v7 != 41 )
    {
      goto LABEL_144;
    }
    goto LABEL_157;
  }
  v54 = 2;
LABEL_68:
  v55 = WfpProcessOutTransportStackIndication(
          v122,
          v54,
          *(_WORD *)v119,
          *(_WORD *)(v119 + 2),
          a2,
          v50,
          (UCHAR *)v51,
          *(_BYTE *)(a2 + 16),
          v52,
          v53,
          *(_BYTE *)(a2 + 44),
          *(char **)(a2 + 24),
          *(NET_BUFFER_LIST **)(a2 + 48),
          (unsigned __int8 *)v119,
          a6,
          (PKSPIN_LOCK)a4,
          *(SCOPE_ID **)(a2 + 56),
          *(_DWORD *)(a2 + 64),
          *(_QWORD *)(a2 + 72),
          *(_DWORD *)(a2 + 80),
          *(_QWORD *)(a2 + 88),
          *(_DWORD *)(a2 + 96),
          0);
LABEL_69:
  if ( v55 == 1 )
  {
    v21 = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
    goto LABEL_105;
  }
  if ( !v55 )
  {
    goto LABEL_219;
  }
  v81 = v55 - 2;
  if ( !v81 )
  {
    v21 = 3;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
    goto LABEL_105;
  }
  if ( v81 == 1 )
  {
    v21 = 2;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
  }
  else
  {
LABEL_219:
    v21 = 1;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
  }
LABEL_105:
  if ( v115 )
  {
    v65 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    switch ( *v65 )
    {
      case 1:
        memset(&WatchdogInformation, 0, 20);
        KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)&WatchdogInformation);
        LowPart = HIDWORD(WatchdogInformation.LockQueue.Next);
        v67 = v65 + 26;
        v68 = v65 + 24;
        break;
      case 2:
        v67 = v65 + 22;
        v68 = v65 + 20;
        LowPart = SharedUserData.InterruptTime.LowPart;
        break;
      case 3:
        --v65[26];
        LowPart = SharedUserData.InterruptTime.LowPart;
        if ( !v65[26] )
        {
          *v65 = 0;
        }
        v67 = v65 + 8;
        v68 = v65 + 6;
        break;
      default:
        return v21;
    }
    *v67 += LowPart - *v68;
  }
  return v21;
}
