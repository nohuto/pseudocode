/*
 * XREFs of InetInspectReceiveTcpDatagram @ 0x140012C60
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x14002B7BC (TcpTimeWaitTcbReceive.c)
 *     TcpInspectListenerReceive @ 0x1400A2AC0 (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x14012190C (TcpSynTcbReceive.c)
 * Callees:
 *     AleInspectTcpDatagram @ 0x1400125C4 (AleInspectTcpDatagram.c)
 *     AleEdgeIFsLookupCachedAction @ 0x140012900 (AleEdgeIFsLookupCachedAction.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     TlShimMarshalStreamPacketLayerFields @ 0x140013B00 (TlShimMarshalStreamPacketLayerFields.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x140014B00 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x140014E18 (WfpRaiseIrqlToDispatchLevel.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1400E1260 (WfpAleCanPermitTcpDatagramGroup.c)
 *     WPP_SF_qIDDd @ 0x140138128 (WPP_SF_qIDDd.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1401530EC (AleEdgeIFsUpdateOriginalProfileId.c)
 *     IndicateDropAuditNoDiscard @ 0x140171B0C (IndicateDropAuditNoDiscard.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall InetInspectReceiveTcpDatagram(
        struct _KSPIN_LOCK_QUEUE *a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        int a9,
        _BYTE *a10)
{
  char v12; // bl
  int *v13; // rdi
  int v14; // ecx
  __int64 Next_high; // rcx
  __int64 v16; // rax
  __int64 *v17; // rdi
  unsigned int v18; // r14d
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int ProfileIdFromInterface; // r14d
  __int64 v24; // rcx
  int v25; // edi
  __int64 v26; // r8
  int v27; // eax
  bool v28; // dl
  __int64 v29; // rcx
  int v30; // r12d
  bool v31; // zf
  void *v32; // rdi
  __int64 v33; // r14
  __int64 *i; // rax
  int v35; // ecx
  int v36; // r9d
  char v37; // r14
  void *v38; // rdi
  unsigned int v39; // edi
  int v40; // edi
  char v41; // al
  char v42; // cl
  int v43; // edx
  int v44; // r8d
  unsigned int v45; // r9d
  int v46; // eax
  __int64 v47; // rcx
  unsigned __int16 v48; // r14
  unsigned __int8 v49; // r12
  char v50; // di
  __int64 v51; // rcx
  __int64 v52; // rcx
  void *v53; // r12
  int *v54; // rdi
  int v55; // edx
  int v56; // eax
  __int64 v57; // r13
  int *v58; // rax
  int v59; // ecx
  int v60; // eax
  __int64 inserted; // rax
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rax
  int v65; // r9d
  _BYTE *v66; // r13
  __int64 v67; // r12
  __int64 v68; // rcx
  __int64 v69; // rcx
  char v70; // di
  __int64 v71; // rax
  __int64 v72; // rdx
  _DWORD *v73; // rbx
  int v74; // eax
  _DWORD *v75; // rcx
  _DWORD *v76; // rbx
  __int64 v78; // rcx
  int v79; // ecx
  int v80; // eax
  int v81; // eax
  __int64 v82; // rax
  char v83; // [rsp+60h] [rbp-91h] BYREF
  int v84; // [rsp+64h] [rbp-8Dh]
  unsigned __int8 v85; // [rsp+68h] [rbp-89h]
  unsigned int v86; // [rsp+6Ch] [rbp-85h] BYREF
  int *v87; // [rsp+70h] [rbp-81h] BYREF
  unsigned __int16 v88; // [rsp+78h] [rbp-79h]
  void *v89; // [rsp+80h] [rbp-71h] BYREF
  int v90; // [rsp+88h] [rbp-69h]
  struct _KSPIN_LOCK_QUEUE *v91; // [rsp+90h] [rbp-61h]
  __int64 v92[2]; // [rsp+98h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE WatchdogInformation; // [rsp+A8h] [rbp-49h] BYREF
  __int128 v94; // [rsp+C0h] [rbp-31h] BYREF
  __int128 v95; // [rsp+D0h] [rbp-21h]
  __int64 v96; // [rsp+E0h] [rbp-11h]

  v91 = a1;
  v12 = *(_BYTE *)(a7 + 17);
  v88 = a4;
  v89 = (void *)a6;
  *(_OWORD *)v92 = 0LL;
  v13 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v14 = *v13;
  if ( *v13 == 1 )
  {
    memset(&WatchdogInformation, 0, 20);
    KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)&WatchdogInformation);
    Next_high = HIDWORD(WatchdogInformation.LockQueue.Next);
    v16 = 12LL;
  }
  else if ( v14 )
  {
    v79 = v14 - 2;
    if ( v79 )
    {
      if ( v79 != 1 )
        goto LABEL_4;
      ++v13[26];
      v16 = 18LL;
      Next_high = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      Next_high = MEMORY[0xFFFFF78000000008];
      v16 = 8LL;
    }
  }
  else
  {
    *v13 = 3;
    *(_OWORD *)(v13 + 14) = 0LL;
    v16 = 18LL;
    *(_OWORD *)(v13 + 18) = 0LL;
    *(_OWORD *)(v13 + 22) = 0LL;
    *(_OWORD *)(v13 + 2) = 0LL;
    *(_OWORD *)(v13 + 6) = 0LL;
    *(_OWORD *)(v13 + 10) = 0LL;
    v13[26] = 1;
    Next_high = MEMORY[0xFFFFF78000000008];
  }
  *(_QWORD *)&v13[v16] = Next_high;
LABEL_4:
  v17 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) & 0x400000) != 0
    || gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable() > 0 )
  {
    goto LABEL_64;
  }
  if ( (*(_BYTE *)(a7 + 16) & 1) != 0 )
  {
    if ( a3 == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_64;
      goto LABEL_9;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_64;
LABEL_124:
    if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
      goto LABEL_64;
    goto LABEL_10;
  }
  if ( a3 != 2 )
    goto LABEL_124;
LABEL_9:
  if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
    goto LABEL_64;
LABEL_10:
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    v18 = 1;
    if ( a2 && !a8 )
    {
      v19 = *(_DWORD *)(a2 + 48);
      if ( a3 == 2 )
      {
        v20 = (v19 & 0x100000) != 0 ? 48LL : 44LL;
      }
      else
      {
        v20 = 50LL;
        if ( (v19 & 0x100000) == 0 )
          v20 = 46LL;
      }
      if ( !(unsigned __int8)KfdIsLayerEmpty(v20) )
        goto LABEL_17;
    }
    goto LABEL_66;
  }
LABEL_64:
  v18 = WfpTlShimInspectRecvTcpDatagram((PKSPIN_LOCK)a2, a6, a7, a8, a9, (__int64)a10, (__int64)v92);
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) |= 0x2000000u;
  if ( v18 != 1 )
  {
    v12 |= 8u;
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
    goto LABEL_93;
  }
  v17 = v92;
  if ( !LOBYTE(v92[0]) )
  {
LABEL_17:
    if ( a10 && *a10 )
      goto LABEL_132;
    if ( (void *)a7 == v89
      && a2
      && v17
      && !*((_BYTE *)v17 + 1)
      && (unsigned __int8)WfpAleCanPermitTcpDatagramGroup((PKSPIN_LOCK)a2) )
    {
      *a10 = 1;
LABEL_132:
      v18 = 1;
      goto LABEL_66;
    }
    v83 = 0;
    if ( v17 )
    {
      v44 = *((_DWORD *)v17 + 1);
      v42 = *((_BYTE *)v17 + 2);
      v43 = *((_DWORD *)v17 + 2);
      v45 = *((_DWORD *)v17 + 3);
      if ( !v44 )
      {
LABEL_60:
        v46 = 1;
        if ( v42 == 1 )
        {
          v18 = 1;
          goto LABEL_66;
        }
        goto LABEL_137;
      }
LABEL_136:
      v46 = 0;
LABEL_137:
      v18 = AleInspectTcpDatagram((PKSPIN_LOCK)a2, a3, v88, a5, a7, 0LL, a9, v45, v44, v42, v43, v46);
      goto LABEL_66;
    }
    v22 = *(_QWORD *)(a7 + 56);
    v90 = 0;
    if ( *(_DWORD *)(*(_QWORD *)(v22 + 48) + 12LL) == 131 )
      ProfileIdFromInterface = WfpGetProfileIdFromInterface(v22, v21, *(_QWORD *)(a7 + 32), 0LL, *(_QWORD *)(a7 + 8));
    else
      ProfileIdFromInterface = *(_DWORD *)(v22 + 56);
    v24 = *(unsigned __int16 *)(a2 + 416);
    v84 = ProfileIdFromInterface;
    v25 = 0;
    v86 = 0;
    KfdGetLayerCacheEpoch(v24, &v86);
    v26 = v86;
    v27 = *(_DWORD *)(a2 + 52);
    v28 = *(_DWORD *)(a2 + 408) != v86;
    v29 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 16LL);
    v87 = (int *)v29;
    if ( (v27 & 0x80000) != 0 )
    {
      v25 = 512;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFFF7FFFF);
    }
    v30 = v25 | 1;
    WatchdogInformation.LockQueue = 0LL;
    if ( !v28 )
      v30 = v25;
    v31 = (*(_BYTE *)(a2 + 328) & 1) == 0;
    *(_QWORD *)&WatchdogInformation.OldIrql = 0LL;
    if ( !v31 )
    {
      if ( gCachePerInterfaceProfileCrossing )
      {
        v32 = 0LL;
        v33 = 0LL;
        v89 = 0LL;
        if ( gAleDebugEnabled )
        {
          v82 = WfpPoolAllocNonPaged(28LL, 1281715265LL, &v89);
          v32 = v89;
          v33 = v82;
          if ( !v82 )
            WfpStringCchCopyA("AleEdgeIFsIsProfileCrossing", 28LL, v89);
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &WatchdogInformation);
        while ( *(_DWORD *)(a2 + 8) )
          ;
        v31 = gAleDebugEnabled == 1;
        *(_QWORD *)(a2 + 16) = KeGetCurrentThread();
        if ( v31 && !v33 )
          *(_QWORD *)(a2 + 24) = v32;
        for ( i = (__int64 *)(a2 + 312); ; i = (__int64 *)*i )
        {
          if ( !i )
            goto LABEL_39;
          if ( (int *)*(i - 1) == v87 )
            break;
        }
        v35 = *((_DWORD *)i + 3);
        v36 = v84;
        if ( v35 == v84 )
        {
LABEL_39:
          v37 = 0;
          goto LABEL_40;
        }
        *((_BYTE *)i + 8) = 0;
        v37 = 1;
        *((_BYTE *)i + 9) = 0;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, WPP_GLOBAL_Control, a2, *(i - 1), v35, v36);
        }
LABEL_40:
        v31 = gAleDebugEnabled == 1;
        v38 = 0LL;
        *(_QWORD *)(a2 + 16) = 0LL;
        if ( v31 )
        {
          v38 = *(void **)(a2 + 24);
          *(_QWORD *)(a2 + 24) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&WatchdogInformation);
        if ( gAleDebugEnabled == 1 && v38 )
          ExFreePoolWithTag(v38, 0);
        LODWORD(v26) = v86;
LABEL_44:
        v29 = (__int64)v87;
LABEL_45:
        v39 = v84;
LABEL_46:
        if ( (*(_DWORD *)(a2 + 52) & 0x8000) != 0 && v39 )
        {
          if ( (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a2, v39) )
            _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFFFF7FFF);
          LODWORD(v26) = v86;
          v29 = (__int64)v87;
        }
        v40 = v30 | 8;
        if ( !v37 )
          v40 = v30;
        if ( (*(_DWORD *)(a2 + 48) & 0x100000) == 0 && (*(_DWORD *)(a2 + 52) & 0x800) != 0 )
        {
          v40 |= 0x80u;
          _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFFFFF7FF);
        }
        if ( gCachePerInterfaceProfileCrossing && v37 )
        {
          v42 = 0;
        }
        else
        {
          v41 = AleEdgeIFsLookupCachedAction((_BYTE *)a2, v29, 1, v26, &v83);
          v42 = v83;
          if ( !v41 )
            v40 |= 2u;
        }
        if ( (*(_DWORD *)(a2 + 52) & 0x800000) != 0 )
        {
          v40 |= 0x4000u;
          _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFF7FFFFF);
        }
        v43 = v84;
        if ( !v40 )
        {
          v44 = v90;
          v45 = v90;
          goto LABEL_60;
        }
        v45 = v86;
        v44 = v40;
        goto LABEL_136;
      }
      v80 = *(_DWORD *)(a2 + 332);
      if ( ProfileIdFromInterface != v80 )
      {
        v37 = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v39 = v84;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v26, a2, 0LL, v80, v84);
            v29 = (__int64)v87;
            LODWORD(v26) = v86;
          }
          else
          {
            v29 = (__int64)v87;
          }
          goto LABEL_46;
        }
        goto LABEL_44;
      }
    }
    v37 = 0;
    goto LABEL_45;
  }
LABEL_66:
  if ( a3 == 2 )
    v47 = 70LL;
  else
    v47 = 71LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v47) )
  {
    v89 = 0LL;
    v87 = 0LL;
    v48 = (a3 != 2) + 70;
    WatchdogInformation.LockQueue.Next = 0LL;
    LODWORD(WatchdogInformation.LockQueue.Lock) = 0;
    WORD2(WatchdogInformation.LockQueue.Lock) = 0;
    LODWORD(v96) = 0;
    v94 = 0LL;
    v95 = 0LL;
    if ( a2 && ((*(_DWORD *)(a2 + 48) & 0x40000000) != 0 || (*(_DWORD *)(a2 + 48) & 0x800) != 0) )
    {
      v18 = 0;
      goto LABEL_91;
    }
    v49 = 0;
    v50 = 0;
    v85 = 0;
    v83 = 0;
    if ( KeGetCurrentIrql() < 2u )
    {
      v50 = 1;
      v85 = WfpRaiseIrqlToDispatchLevel();
      v83 = 1;
      v49 = v85;
    }
    LODWORD(v51) = HIDWORD(KeGetPcr()[1].LockArray);
    v52 = 9 * v51;
    if ( !*((_BYTE *)gPerProcessorContext + 8 * v52 + 32) )
    {
      v53 = (void *)*((_QWORD *)gPerProcessorContext + v52 + 3);
      v54 = (int *)*((_QWORD *)gPerProcessorContext + v52 + 2);
      *((_BYTE *)gPerProcessorContext + 8 * v52 + 32) = 1;
      goto LABEL_74;
    }
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &v89) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v87) )
      {
        v53 = v89;
        v54 = v87;
LABEL_74:
        v89 = v53;
        memset(v53, 0, 0x2A0uLL);
        memset(v54, 0, 0x2A8uLL);
        v55 = v88;
        *((_QWORD *)v54 + 79) = v54 + 156;
        *((_QWORD *)v54 + 78) = v54 + 156;
        v56 = TlShimMarshalStreamPacketLayerFields(a3, v55, a5, a7, 0LL, *(_BYTE *)(a7 + 16) & 1, (__int64)v53);
        LOWORD(WatchdogInformation.LockQueue.Next) = (a3 != 2) + 70;
        HIDWORD(WatchdogInformation.LockQueue.Next) = v56;
        WatchdogInformation.LockQueue.Lock = (volatile PKSPIN_LOCK)v53;
        if ( a2 )
        {
          v57 = a2;
          if ( *(_DWORD *)(a2 + 680) == 1 )
            v54[1] |= 0x80000u;
          v87 = 0LL;
          if ( !KfdAleAcquireFlowHandleForFlow(a2, 0LL, &v87) )
          {
            v58 = v87;
            *v54 |= 2u;
            *((_QWORD *)v54 + 4) = v58;
            KfdAleReleaseFlowHandleForFlow(a2);
          }
        }
        else
        {
          v57 = 0LL;
        }
        v59 = *v54;
        *v54 |= 4u;
        v60 = *(_DWORD *)(a7 + 48) - a9;
        *v54 = v59 | 0x404;
        v54[10] = v60;
        v54[11] = a9;
        if ( v57 )
        {
          inserted = WfpAleQueryOrInsertEndpointHandle(v57);
          if ( inserted )
          {
            *v54 |= 0x8000u;
            *((_QWORD *)v54 + 14) = inserted;
            v62 = *(_QWORD *)(v57 + 544);
            if ( v62 )
            {
              v63 = WfpAleQueryOrInsertEndpointHandle(v62);
              if ( v63 )
              {
                *v54 |= 0x4000000u;
                *((_QWORD *)v54 + 24) = v63;
              }
            }
          }
        }
        v64 = KfdClassify(v48, &WatchdogInformation, v54, *(_QWORD *)(a7 + 8), 0LL, &v94);
        if ( (_DWORD)v64 )
        {
          HIDWORD(v64) = 0;
          v94 = 0LL;
          LODWORD(v94) = 4097;
          v95 = 0LL;
          v96 = 0LL;
        }
        else if ( (_DWORD)v94 != 4097 )
        {
          v18 = 1;
LABEL_87:
          LODWORD(v64) = HIDWORD(KeGetPcr()[1].LockArray);
          v66 = gPerProcessorContext;
          v67 = 9 * v64;
          KfdReleaseTerminatingFilters(v54 + 156);
          if ( v89 == *(void **)&v66[8 * v67 + 24] )
          {
            v66[8 * v67 + 32] = 0;
          }
          else
          {
            PplFreeToLookasideList(gMetadataLookasideList, v54);
            PplFreeToLookasideList(gIncomingValuesLookasideList, v89);
          }
          if ( v83 )
            WfpLowerIrqlFromDispatchLevel(v85);
          goto LABEL_91;
        }
        if ( (BYTE12(v95) & 1) != 0 )
        {
          v18 = 2;
        }
        else
        {
          v64 = IndicateDropAuditNoDiscard(v48, (unsigned int)&WatchdogInformation, (_DWORD)v54, v65, (__int64)&v94);
          v18 = 0;
        }
        goto LABEL_87;
      }
      PplFreeToLookasideList(gIncomingValuesLookasideList, v89);
    }
    if ( v50 )
      WfpLowerIrqlFromDispatchLevel(v49);
    v18 = 0;
  }
LABEL_91:
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
  if ( v18 == 1 )
  {
    v68 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 48LL);
    if ( *(_DWORD *)(v68 + 12) == 131 )
    {
      if ( a2 )
      {
        v81 = *(_DWORD *)(v68 + 16);
        if ( v81 == 14 || v81 == 1 )
          _InterlockedOr((volatile signed __int32 *)(a2 + 52), 0x1000u);
      }
    }
  }
LABEL_93:
  v69 = *(_QWORD *)(a7 + 8);
  v70 = v12 | 1;
  if ( (*(_DWORD *)(v69 + 136) & 0x2000000) == 0 )
    v70 = v12;
  v71 = WfpNblInfoGet(v69);
  if ( v71 && (*(_DWORD *)(v71 + 4) & 1) != 0 )
    v70 |= 4u;
  *(_BYTE *)(a7 + 17) = v70;
  if ( v18 == 2 )
  {
    v78 = *(_QWORD *)(a7 + 8);
    LOBYTE(v72) = 1;
    *(_QWORD *)(a7 + 80) = 0LL;
    NetioDereferenceNetBufferList(v78, v72);
    *(_QWORD *)(a7 + 8) = 0LL;
  }
  else if ( v18 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
  }
  v73 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v73 )
  {
    case 1:
      memset(&WatchdogInformation, 0, 20);
      KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)&WatchdogInformation);
      v74 = HIDWORD(WatchdogInformation.LockQueue.Next);
      v75 = v73 + 14;
      v76 = v73 + 12;
      break;
    case 2:
      v75 = v73 + 10;
      v76 = v73 + 8;
      v74 = MEMORY[0xFFFFF78000000008];
      break;
    case 3:
      --v73[26];
      v74 = MEMORY[0xFFFFF78000000008];
      if ( !v73[26] )
        *v73 = 0;
      v75 = v73 + 20;
      v76 = v73 + 18;
      break;
    default:
      goto LABEL_104;
  }
  *v75 += v74 - *v76;
LABEL_104:
  if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
  {
    WatchdogInformation.LockQueue.Lock = 0LL;
    WatchdogInformation.LockQueue.Next = v91;
    McTemplateK0ppqqq_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      &WatchdogInformation,
      v91,
      a2,
      4,
      v18,
      0);
  }
  return v18;
}
