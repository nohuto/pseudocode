/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram
 * Callers:
 *     InetInspectReceiveTcpDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AleAcquireEndpointLockEx
 *     AleEdgeIFsLookupCachedAction
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AleReleaseEndpointLock
 *     InitializeEndpointContextFromParentContext
 *     MarshalInTransportLayerAuditV2
 *     MarshalOutTransportLayerAuditV2
 *     memset
 *     PplFreeToLookasideList
 *     TlShimCacheMatchedFilterList
 *     TlShimDirectClassify
 *     TlShimLookupLayerCache
 *     TlShimMarshalInTransportFields
 *     TlShimPurgeLayerCache
 *     TlShimReleaseLayerCache
 *     WfpAcquireSpinLock
 *     WfpAleCanPermitTcpDatagramGroup
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpBufferCopy
 *     WfpGetProfileIdFromInterface
 *     WfpPoolAllocNonPaged
 *     WfpShimIndicateDiscardGeneral
 *     WfpStringCchCopyA
 *     WPP_SF_qIDDd
 *     WPP_SF_sd
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        _BYTE *a9,
        char *a10)
{
  unsigned __int16 v12; // r12
  __int16 v13; // r15
  __int16 v14; // dx
  _QWORD *v15; // rsi
  unsigned int v16; // ebx
  unsigned __int16 v17; // r12
  __int64 v18; // rcx
  char *v19; // rcx
  KSPIN_LOCK v20; // rax
  int v21; // eax
  __int64 v23; // rcx
  __int64 ProfileIdFromInterface; // rax
  unsigned int v25; // r15d
  __int64 v26; // rcx
  int v27; // ebx
  int v28; // r8d
  bool v29; // cl
  __int64 v30; // rdx
  int v31; // eax
  int v32; // esi
  bool v33; // zf
  KSPIN_LOCK v34; // rbx
  char v35; // r15
  PKSPIN_LOCK i; // rax
  __int64 v37; // r8
  void *v38; // rbx
  int v39; // ebx
  char v40; // si
  unsigned __int16 v41; // bx
  __int64 v42; // rax
  void *v43; // r15
  int *v44; // rsi
  unsigned int v45; // eax
  int v46; // eax
  int *v47; // rdx
  int v48; // r8d
  int v49; // eax
  int v50; // eax
  KSPIN_LOCK v51; // rax
  signed __int64 inserted; // rax
  int v53; // ebx
  __int64 v54; // rax
  __int64 v55; // r15
  _BYTE *v56; // r12
  __int64 v57; // r15
  _DWORD *v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rbx
  char updated; // al
  __int64 v63; // [rsp+20h] [rbp-E0h]
  _WORD *v64; // [rsp+28h] [rbp-D8h]
  int v65; // [rsp+38h] [rbp-C8h]
  char v67; // [rsp+62h] [rbp-9Eh]
  unsigned int v68; // [rsp+64h] [rbp-9Ch]
  int v70; // [rsp+6Ch] [rbp-94h] BYREF
  char v71; // [rsp+70h] [rbp-90h]
  _BYTE v72[15]; // [rsp+71h] [rbp-8Fh] BYREF
  int v73; // [rsp+80h] [rbp-80h]
  __int64 v74; // [rsp+88h] [rbp-78h]
  int *v75; // [rsp+90h] [rbp-70h] BYREF
  int v76; // [rsp+98h] [rbp-68h]
  int v77; // [rsp+9Ch] [rbp-64h]
  void *v78; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v79; // [rsp+A8h] [rbp-58h] BYREF
  void *v80; // [rsp+B0h] [rbp-50h]
  PVOID P[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v82[2]; // [rsp+C8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v84; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v85; // [rsp+100h] [rbp+0h]
  __int128 v86; // [rsp+110h] [rbp+10h]
  _BYTE v87[28]; // [rsp+120h] [rbp+20h] BYREF
  int v88; // [rsp+13Ch] [rbp+3Ch]
  __int64 v89; // [rsp+140h] [rbp+40h]
  char *v90; // [rsp+148h] [rbp+48h]
  _OWORD v91[3]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v92[2]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v93; // [rsp+190h] [rbp+90h]
  __int64 v94; // [rsp+1A0h] [rbp+A0h]
  __int128 v95; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v96; // [rsp+1B8h] [rbp+B8h]
  int v97; // [rsp+1C8h] [rbp+C8h]

  v90 = a10;
  v12 = 12;
  if ( a2 != 2 )
  {
    v12 = 14;
  }
  *(_DWORD *)&v72[3] = 0;
  v76 = 0;
  v67 = 1;
  v13 = a3;
  v79 = 0LL;
  LODWORD(v80) = 0;
  WORD2(v80) = 0;
  v78 = 0LL;
  v75 = 0LL;
  LODWORD(v94) = 0;
  v77 = 0;
  v71 = 0;
  v72[0] = 0;
  *(_OWORD *)P = 0LL;
  memset(v91, 0, sizeof(v91));
  *(_OWORD *)v92 = 0LL;
  v93 = 0LL;
  *(_OWORD *)v82 = 0LL;
  if ( a2 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(12LL) )
    {
LABEL_5:
      v68 = 0;
      v15 = (_QWORD *)(a6 + 8);
      v16 = 1;
LABEL_6:
      v17 = a4;
      if ( !qword_140233FC0 )
      {
        goto LABEL_10;
      }
      v18 = 0LL;
      if ( a2 != 2 )
      {
        v18 = 41LL;
      }
      LOBYTE(v65) = *(_BYTE *)(a6 + 16) & 1;
      LOWORD(v64) = a4;
      LOWORD(v63) = v13;
      v16 = qword_140233FC0(v18, *(_QWORD *)(a6 + 32), *(_QWORD *)(a6 + 24), 6LL, v63, (_DWORD)v64, SpinLock, v65, *v15);
      if ( v16 == 1 )
      {
LABEL_10:
        v19 = v90;
        *v90 = v67;
        if ( !v67 )
        {
          *((_DWORD *)v19 + 1) = v76;
          *((_DWORD *)v19 + 2) = v68;
          *((_DWORD *)v19 + 3) = v77;
          v19[1] = v71;
          v19[2] = v72[0];
        }
      }
      v13 = a3;
      goto LABEL_13;
    }
  }
  else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
  {
    goto LABEL_5;
  }
  v23 = *(_QWORD *)(a6 + 56);
  v73 = 0;
  ProfileIdFromInterface = *(_QWORD *)(v23 + 48);
  if ( *(_DWORD *)(ProfileIdFromInterface + 12) == 131 )
  {
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                               (int **)v23,
                               v14,
                               *(_QWORD *)(a6 + 32),
                               0LL,
                               *(_QWORD *)(a6 + 8));
    v25 = ProfileIdFromInterface;
  }
  else
  {
    v25 = *(_DWORD *)(v23 + 56);
  }
  v68 = v25;
  if ( !SpinLock )
  {
    goto LABEL_84;
  }
  if ( (SpinLock[6] & 0x40000000) != 0 || (SpinLock[6] & 0x800) != 0 )
  {
    return 0LL;
  }
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext(SpinLock);
    HIDWORD(ProfileIdFromInterface) = 0;
    v73 = 256;
    goto LABEL_81;
  }
  ProfileIdFromInterface = *((unsigned int *)SpinLock + 12);
  if ( (ProfileIdFromInterface & 0x1000) == 0 )
  {
    ProfileIdFromInterface = InitializeEndpointContextFromParentContext(SpinLock);
  }
  if ( a9 )
  {
    if ( *a9 )
    {
      goto LABEL_81;
    }
    if ( a6 == a5 )
    {
      ProfileIdFromInterface = WfpAleCanPermitTcpDatagramGroup((unsigned __int16 *)SpinLock, v14, a5);
      if ( (_BYTE)ProfileIdFromInterface )
      {
        *a9 = 1;
      }
      else
      {
        v71 = 1;
      }
    }
    if ( *a9 )
    {
      goto LABEL_81;
    }
  }
  v26 = *((unsigned __int16 *)SpinLock + 208);
  v27 = 0;
  v70 = 0;
  KfdGetLayerCacheEpoch(v26, (__int64)&v70);
  v28 = v70;
  v29 = *((_DWORD *)SpinLock + 102) != v70;
  v30 = *(_QWORD *)(*(_QWORD *)(a6 + 56) + 16LL);
  v31 = *((_DWORD *)SpinLock + 13);
  v74 = v30;
  if ( (v31 & 0x80000) != 0 )
  {
    v27 = 512;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFF7FFFF);
  }
  v32 = v27 | 1;
  LockHandle.LockQueue = 0LL;
  if ( !v29 )
  {
    v32 = v27;
  }
  v33 = (SpinLock[41] & 1) == 0;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  if ( v33 )
  {
    goto LABEL_136;
  }
  if ( gCachePerInterfaceProfileCrossing )
  {
    v34 = 0LL;
    v89 = 0LL;
    v35 = 0;
    *(_QWORD *)&v72[7] = 0LL;
    if ( gAleDebugEnabled )
    {
      v59 = WfpPoolAllocNonPaged(0x1CuLL, 'LelA', &v72[7]);
      v34 = *(_QWORD *)&v72[7];
      v89 = v59;
      if ( !v59 )
      {
        WfpStringCchCopyA("AleEdgeIFsIsProfileCrossing", 0x1CuLL, *(_BYTE **)&v72[7]);
      }
    }
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
    {
      ;
    }
    v33 = gAleDebugEnabled == 1;
    SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
    if ( v33 && !v89 )
    {
      SpinLock[3] = v34;
    }
    for ( i = SpinLock + 39; i; i = (PKSPIN_LOCK)*i )
    {
      if ( *(i - 1) == v74 )
      {
        v37 = *((unsigned int *)i + 3);
        if ( (_DWORD)v37 != v68 )
        {
          *((_BYTE *)i + 8) = 0;
          v35 = 1;
          *((_BYTE *)i + 9) = 0;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
          {
            WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xBu, v37, SpinLock, *(i - 1), v37, v68);
          }
        }
        break;
      }
    }
    v33 = gAleDebugEnabled == 1;
    v38 = 0LL;
    SpinLock[2] = 0LL;
    if ( v33 )
    {
      v38 = (void *)SpinLock[3];
      SpinLock[3] = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( gAleDebugEnabled == 1 && v38 )
    {
      ExFreePoolWithTag(v38, 0);
    }
    v28 = v70;
    v30 = v74;
    goto LABEL_66;
  }
  if ( v25 == *((_DWORD *)SpinLock + 83) )
  {
LABEL_136:
    v35 = 0;
  }
  else
  {
    v35 = 1;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      v39 = v68;
      if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xAu, 0LL, SpinLock, 0LL, *((_DWORD *)SpinLock + 83), v68);
        v30 = v74;
        v28 = v70;
      }
      goto LABEL_67;
    }
  }
LABEL_66:
  v39 = v68;
LABEL_67:
  if ( (*((_DWORD *)SpinLock + 13) & 0x8000) != 0 && v39 )
  {
    updated = AleEdgeIFsUpdateOriginalProfileId((__int64)SpinLock, v39);
    v30 = v74;
    if ( updated )
    {
      _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFFF7FFF);
    }
    v28 = v70;
  }
  if ( v35 )
  {
    v32 |= 8u;
  }
  if ( (SpinLock[6] & 0x100000) == 0 && (*((_DWORD *)SpinLock + 13) & 0x800) != 0 )
  {
    v32 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFFFF7FF);
  }
  if ( (!gCachePerInterfaceProfileCrossing || !v35) && !AleEdgeIFsLookupCachedAction(SpinLock, v30, 1, v28, v72) )
  {
    v32 |= 2u;
  }
  ProfileIdFromInterface = *((unsigned int *)SpinLock + 13);
  if ( (ProfileIdFromInterface & 0x800000) != 0 )
  {
    v32 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFF7FFFFF);
  }
  if ( v32 )
  {
    v77 = v70;
    HIDWORD(ProfileIdFromInterface) = 0;
    v76 = v32;
    v40 = 1;
    v73 = 256;
    v67 = 0;
    goto LABEL_82;
  }
  v67 = 1;
LABEL_81:
  v40 = 0;
LABEL_82:
  v33 = (SpinLock[25] & 0x4000) == 0;
  P[1] = 0LL;
  LODWORD(P[0]) = 0;
  if ( !v33 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, "WfpAleCopySecurityRealmIdFromEndpoint");
    v60 = WfpBufferCopy((void *)SpinLock[34], *((unsigned int *)SpinLock + 66), 'RSpI', &P[1]);
    LODWORD(P[0]) = *((_DWORD *)SpinLock + 66);
    v61 = v60;
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    if ( v61 )
    {
      if ( P[1] )
      {
        ExFreePoolWithTag(P[1], 'RSpI');
      }
      P[1] = 0LL;
      LODWORD(P[0]) = 0;
      ProfileIdFromInterface = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        LODWORD(v63) = v61;
        ProfileIdFromInterface = WPP_SF_sd(
                                   WPP_GLOBAL_Control->Logger,
                                   0xFu,
                                   (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
                                   "WfpAleCopySecurityRealmIdFromEndpoint",
                                   v63);
      }
    }
  }
  if ( !SpinLock[43] )
  {
    goto LABEL_84;
  }
  ProfileIdFromInterface = TlShimLookupLayerCache((volatile signed __int32 *)SpinLock, v12, v68);
  *(_QWORD *)&v72[7] = ProfileIdFromInterface;
  v55 = ProfileIdFromInterface;
  if ( !ProfileIdFromInterface )
  {
    goto LABEL_84;
  }
  KfdGetLayerCacheEpoch(v12, (__int64)(SpinLock + 47));
  if ( *((_DWORD *)SpinLock + 94) != *(_DWORD *)(v55 + 44) )
  {
    TlShimPurgeLayerCache((__int64)SpinLock, v55);
    TlShimReleaseLayerCache((__int64)&v72[7]);
LABEL_84:
    v41 = a3;
    goto LABEL_85;
  }
  v41 = a3;
  if ( TlShimDirectClassify((__int64)SpinLock, a2, v55, 6, a3, a4, a6, 0LL, a8, v40, 0, (int *)&v72[3]) )
  {
    TlShimReleaseLayerCache((__int64)&v72[7]);
    v16 = *(_DWORD *)&v72[3];
    goto LABEL_129;
  }
  TlShimPurgeLayerCache((__int64)SpinLock, v55);
  TlShimReleaseLayerCache((__int64)&v72[7]);
LABEL_85:
  LODWORD(ProfileIdFromInterface) = HIDWORD(KeGetPcr()[1].LockArray);
  v42 = 9 * ProfileIdFromInterface;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v42 + 32) )
  {
    v43 = (void *)*((_QWORD *)gPerProcessorContext + v42 + 3);
    v44 = (int *)*((_QWORD *)gPerProcessorContext + v42 + 2);
    *((_BYTE *)gPerProcessorContext + 8 * v42 + 32) = 1;
    goto LABEL_87;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v78) )
  {
LABEL_172:
    v16 = 0;
    goto LABEL_30;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v75) )
  {
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v78);
    v75 = 0LL;
    goto LABEL_172;
  }
  v43 = v78;
  v44 = v75;
LABEL_87:
  *(_QWORD *)&v72[7] = v43;
  memset(v43, 0, 0x2A0uLL);
  memset(v44, 0, 0x2A8uLL);
  *((_QWORD *)v44 + 79) = v44 + 156;
  *((_QWORD *)v44 + 78) = v44 + 156;
  v45 = v73;
  if ( (*(_BYTE *)(a6 + 16) & 1) != 0 )
  {
    v45 = v73 | 1;
  }
  v46 = TlShimMarshalInTransportFields(a2, 6u, v41, a4, a6, v68, v45, (__int64)P, (__int64)v43);
  v47 = 0LL;
  HIDWORD(v79) = v46;
  LOWORD(v79) = v12;
  v80 = v43;
  v48 = *v44;
  v49 = *v44 | 4;
  v75 = 0LL;
  *v44 = v49;
  v50 = *(_DWORD *)(a6 + 48) - a8;
  v44[11] = a8;
  v44[10] = v50;
  *v44 = v48 | 0xC84;
  v44[20] = ***(_DWORD ***)(*(_QWORD *)(a6 + 32) + 8LL);
  v44[70] = *(_DWORD *)(a6 + 20);
  *((_QWORD *)v44 + 50) = *(_QWORD *)(*(_QWORD *)(a6 + 56) + 16LL);
  if ( SpinLock )
  {
    if ( *((_DWORD *)SpinLock + 170) == 1 || (v51 = SpinLock[68]) != 0 && *(_DWORD *)(v51 + 680) == 1 )
    {
      v44[1] |= 0x80000u;
    }
  }
  if ( !v67 || a7 )
  {
    *v44 = v48 | 0x400C84;
  }
  if ( SpinLock )
  {
    inserted = WfpAleQueryOrInsertEndpointHandle((__int64)SpinLock);
    if ( inserted )
    {
      *v44 |= 0x8000u;
      *((_QWORD *)v44 + 14) = inserted;
    }
    if ( !KfdAleAcquireFlowHandleForFlow((__int64)SpinLock, 0LL, (__int64)&v75) )
    {
      KfdAleReleaseFlowHandleForFlow((__int64)SpinLock);
    }
    v47 = v75;
  }
  if ( v47 )
  {
    *v44 |= 2u;
    *((_QWORD *)v44 + 4) = v47;
  }
  *(_QWORD *)&v91[0] = SpinLock;
  *((_QWORD *)v44 + 1) = v91;
  v82[1] = (__int64)v82;
  v82[0] = (__int64)v82;
  if ( SpinLock )
  {
    *((_QWORD *)v44 + 64) = v82;
  }
  v53 = KfdClassify(v12, (__int64)&v79, (__int64)v44, *(_QWORD *)(a6 + 8), 0LL, (__int64)v92);
  HIDWORD(v54) = HIDWORD(qword_140233FA8);
  if ( qword_140233FA8 )
  {
    LOWORD(v70) = 0;
    *(_DWORD *)&v72[3] = 0;
    v54 = qword_140233FA8(*(_QWORD *)(a6 + 8), &v70, &v72[3]);
    if ( (_DWORD)v54 )
    {
      *((_DWORD *)v43 + 38) = *(_DWORD *)&v72[3];
      *((_WORD *)v43 + 44) = v70;
      *((_QWORD *)v44 + 64) = 0LL;
      v54 = KfdClassify(v12, (__int64)&v79, (__int64)v44, *(_QWORD *)(a6 + 8), 0LL, (__int64)v92);
      v53 = v54;
LABEL_122:
      if ( !v44[134] )
      {
        goto LABEL_124;
      }
      goto LABEL_123;
    }
  }
  if ( !SpinLock )
  {
    goto LABEL_122;
  }
  if ( v44[134] )
  {
    v54 = TlShimCacheMatchedFilterList(SpinLock, v12, v44[132], v68, (__int64)v82, v64);
    if ( (int)v54 < 0 )
    {
LABEL_123:
      v54 = KfdReleaseCachedFilters((__int64)v82);
    }
  }
LABEL_124:
  if ( v53 )
  {
    HIDWORD(v54) = 0;
    *(_OWORD *)v92 = 0LL;
    LODWORD(v92[0]) = 4097;
    v93 = 0LL;
    v94 = 0LL;
LABEL_132:
    if ( (BYTE12(v93) & 1) != 0 )
    {
      v16 = 2;
    }
    else
    {
      *((_QWORD *)v44 + 64) = 0LL;
      v16 = 0;
      v54 = WfpShimIndicateDiscardGeneral(
              v12,
              (unsigned __int16 *)&v79,
              (__int64)v44,
              *(_QWORD *)(a6 + 8),
              0,
              (__int64)v92);
    }
    goto LABEL_127;
  }
  if ( LODWORD(v92[0]) == 4097 )
  {
    goto LABEL_132;
  }
  v16 = 1;
LABEL_127:
  LODWORD(v54) = HIDWORD(KeGetPcr()[1].LockArray);
  v56 = gPerProcessorContext;
  v57 = 9 * v54;
  KfdReleaseTerminatingFilters((__int64)(v44 + 156));
  if ( *(_QWORD *)&v72[7] == *(_QWORD *)&v56[8 * v57 + 24] )
  {
    v56[8 * v57 + 32] = 0;
  }
  else
  {
    PplFreeToLookasideList((__int64)gMetadataLookasideList, v44);
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, *(void **)&v72[7]);
  }
LABEL_129:
  v13 = a3;
  v15 = (_QWORD *)(a6 + 8);
  if ( !v16 )
  {
    v17 = a4;
    if ( (*(_DWORD *)(*v15 + 136LL) & 0x400000) != 0 )
    {
      LOWORD(v64) = a4;
      LOWORD(v63) = a3;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, _DWORD, _QWORD, int))qword_140233FD0)(
        a2,
        *(_QWORD *)(a6 + 32),
        *(_QWORD *)(a6 + 24),
        6LL,
        v63,
        (_DWORD)v64,
        *v15,
        a8);
    }
    goto LABEL_13;
  }
  if ( v16 == 1 )
  {
    goto LABEL_6;
  }
  v17 = a4;
LABEL_13:
  if ( SpinLock && (SpinLock[6] & 0x100000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x200000u);
  }
  if ( v16 != 1 )
  {
    goto LABEL_30;
  }
  memset(v87, 0, 26);
  v97 = 0;
  v95 = 0LL;
  v96 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  if ( !(unsigned int)KfdIsLayerEmpty(78LL) )
  {
    *((_QWORD *)&v84 + 1) = *v15;
    LOWORD(v84) = 78;
    v16 = 0;
    *(_DWORD *)((char *)&v84 + 2) = 0;
    WORD3(v84) = 0;
    *(_QWORD *)&v86 = 0LL;
    *(_QWORD *)&v87[4] = 0LL;
    *(_DWORD *)&v87[12] = 0;
    *(_QWORD *)&v87[20] = 0LL;
    v88 = 0;
    *(_QWORD *)&v85 = SpinLock;
    *(_DWORD *)&v87[16] = 1;
    *((_QWORD *)&v85 + 1) = a6;
    WORD4(v86) = a2;
    WORD5(v86) = v13;
    HIDWORD(v86) = v17;
    *(_DWORD *)v87 = 6;
    if ( !SpinLock )
    {
LABEL_25:
      v21 = KfdClassify2((__int64)&v84, (__int64)&v95);
      if ( !v21 )
      {
        if ( (_DWORD)v95 == 4097 )
        {
          v16 = 2 * (BYTE12(v96) & 1);
        }
        else
        {
          v16 = 1;
        }
      }
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( v21 < 0 || (_DWORD)v95 == 4097 )
      {
        WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
        memset(&dword_140233B88, 0, 0x378uLL);
        dword_140233B88 = 1;
        qword_140233CA0 = v96 & 0xFFFFFFFFFFFFLL;
        qword_140233C90 = (unsigned __int16)v84;
        word_140233CE0 = 16;
        dword_140233CA8 = 5152;
        byte_140233E48 = 1;
        if ( (unsigned __int16)v84 == 78 )
        {
          MarshalInTransportLayerAuditV2((__int64)&v84, (__int64)&dword_140233B88);
        }
        else if ( (unsigned __int16)v84 == 79 )
        {
          MarshalOutTransportLayerAuditV2((__int64)&v84, (__int64)&dword_140233B88);
        }
        KfdAuditEvent((__int64)&dword_140233B88);
        KfdDiagnoseEvent((__int64)&dword_140233B88);
        if ( gWfpPerProContext )
        {
          v58 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v58 == 4 )
          {
            *v58 = 0;
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      goto LABEL_30;
    }
    if ( *((_DWORD *)SpinLock + 10) == 6 )
    {
      if ( (SpinLock[6] & 0x10) == 0 )
      {
        v20 = v85;
LABEL_22:
        if ( v20 && *(_DWORD *)(v20 + 680) == 1 )
        {
          *(_DWORD *)&v87[16] |= 2u;
        }
        goto LABEL_25;
      }
      SpinLock = (PKSPIN_LOCK)v85;
    }
    v20 = SpinLock[62];
    goto LABEL_22;
  }
  v16 = 1;
LABEL_30:
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'RSpI');
  }
  return v16;
}
