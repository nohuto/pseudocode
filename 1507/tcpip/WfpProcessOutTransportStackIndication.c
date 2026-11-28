/*
 * XREFs of WfpProcessOutTransportStackIndication @ 0x1C000A830
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C000D7D0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpIndicateSendControl @ 0x1C00021D4 (WfpIndicateSendControl.c)
 *     WfpHashtableInsert @ 0x1C00035BC (WfpHashtableInsert.c)
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C000C410 (IpSecTlPacketsOutProcessing.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00729BC (WfpRestructureHashtable.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00A4874 (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0135320 (FamilyToLayerIdOutboundTransport.c)
 *     IsActionDrop @ 0x1C01358B8 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C0135948 (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0136A88 (ProcessOutboundTransportLayerClassify.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0138EE0 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpGetConnectionContext @ 0x1C0138FD0 (WfpGetConnectionContext.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0139838 (WfpTagAppIdToNblForRio.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0139AE4 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0139CE4 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimDirectClassify @ 0x1C013AE58 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C013B48C (TlShimLookupLayerCache.c)
 *     TlShimPurgeLayerCache @ 0x1C013B920 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C013B980 (TlShimReleaseLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013C938 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C013E6FC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C013E7AC (MarshalOutTransportLayerAuditV2.c)
 *     WfpQueryForSingleProfile @ 0x1C018E6AC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C018E748 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        unsigned int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        unsigned int *a7,
        unsigned __int8 a8,
        volatile signed __int32 *a9,
        int a10,
        unsigned __int8 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        int a18,
        __int64 a19,
        int a20,
        __int64 a21,
        int a22,
        char a23)
{
  unsigned int v23; // r12d
  PKSPIN_LOCK v24; // rdi
  int v25; // ebx
  __int64 v26; // r13
  __int64 v27; // rdi
  char *v28; // rbx
  int v29; // edx
  _DWORD *v30; // rax
  __int64 v31; // rax
  unsigned int v32; // eax
  unsigned __int16 v33; // si
  unsigned int *v34; // r9
  unsigned int v35; // ecx
  unsigned int *v36; // r8
  unsigned int *v37; // rdx
  int v38; // edx
  unsigned int v39; // edi
  int v40; // r14d
  int v41; // r12d
  unsigned int v42; // ebx
  _DWORD *v43; // r15
  int v44; // eax
  unsigned int v45; // esi
  unsigned __int16 v46; // r14
  __int16 v47; // r13
  int v48; // r15d
  int v49; // ecx
  bool v50; // zf
  __int64 v51; // rsi
  char v52; // r9
  signed __int32 v53; // edx
  unsigned __int32 v54; // ecx
  PKSPIN_LOCK v56; // rax
  int v57; // eax
  unsigned int v58; // r8d
  unsigned __int16 v59; // bx
  unsigned int *v60; // rdx
  int v61; // edx
  int IsLayerEmpty; // eax
  int v63; // edx
  int v64; // edi
  unsigned __int16 v65; // ax
  __int64 v66; // r8
  int OutgoingPhysicalInterfaceForTunnel; // r14d
  __int64 v68; // r14
  _DWORD *v69; // rbx
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  int v73; // eax
  __int64 v74; // rax
  __int64 v75; // rax
  int v76; // ecx
  PKSPIN_LOCK v77; // rax
  int v78; // r9d
  __int64 v79; // rcx
  KSPIN_LOCK v80; // rax
  __int64 v81; // rax
  unsigned int v82; // [rsp+78h] [rbp-D8h]
  int v83; // [rsp+88h] [rbp-C8h]
  unsigned int v87; // [rsp+D8h] [rbp-78h] BYREF
  _BYTE v88[4]; // [rsp+DCh] [rbp-74h] BYREF
  unsigned int v89; // [rsp+E0h] [rbp-70h]
  int v90; // [rsp+E4h] [rbp-6Ch]
  int v91; // [rsp+E8h] [rbp-68h]
  _BYTE v92[4]; // [rsp+ECh] [rbp-64h] BYREF
  volatile signed __int32 *v93; // [rsp+F0h] [rbp-60h]
  unsigned int v94; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v95; // [rsp+100h] [rbp-50h] BYREF
  __int64 v96; // [rsp+108h] [rbp-48h] BYREF
  _DWORD *v97; // [rsp+110h] [rbp-40h] BYREF
  unsigned int *v98; // [rsp+118h] [rbp-38h]
  __int64 v99; // [rsp+120h] [rbp-30h]
  char v100[8]; // [rsp+128h] [rbp-28h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+130h] [rbp-20h] BYREF
  __int64 v102; // [rsp+138h] [rbp-18h]
  int v103; // [rsp+140h] [rbp-10h] BYREF
  __int64 v104; // [rsp+148h] [rbp-8h]
  int v105; // [rsp+150h] [rbp+0h]
  __int64 v106; // [rsp+158h] [rbp+8h]
  __int64 v107; // [rsp+160h] [rbp+10h]
  __int64 v108; // [rsp+168h] [rbp+18h] BYREF
  unsigned int v109; // [rsp+170h] [rbp+20h] BYREF
  int v110; // [rsp+174h] [rbp+24h] BYREF
  int v111; // [rsp+178h] [rbp+28h] BYREF
  unsigned int v112; // [rsp+17Ch] [rbp+2Ch] BYREF
  _QWORD v113[7]; // [rsp+180h] [rbp+30h] BYREF
  PVOID Context; // [rsp+1B8h] [rbp+68h] BYREF
  __int64 v115; // [rsp+1C0h] [rbp+70h] BYREF
  void *v116; // [rsp+1C8h] [rbp+78h] BYREF
  _QWORD v117[2]; // [rsp+1D0h] [rbp+80h] BYREF
  int v118[2]; // [rsp+1E0h] [rbp+90h]
  __int64 v119; // [rsp+1E8h] [rbp+98h]
  _QWORD v120[10]; // [rsp+1F0h] [rbp+A0h] BYREF
  _BYTE v121[24]; // [rsp+240h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v122; // [rsp+258h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+270h] [rbp+120h] BYREF
  __int128 v124; // [rsp+288h] [rbp+138h] BYREF
  int v125[4]; // [rsp+298h] [rbp+148h] BYREF
  __int64 v126; // [rsp+2A8h] [rbp+158h]
  char v127; // [rsp+2B4h] [rbp+164h]

  v23 = a1;
  v24 = 0LL;
  v107 = a5;
  v102 = a6;
  v98 = a7;
  v93 = a9;
  v104 = a12;
  v99 = a13;
  v106 = a14;
  v89 = a1;
  v119 = a21;
  *(_QWORD *)v118 = a16;
  v88[0] = 0;
  v95 = 0LL;
  LOWORD(v90) = 0;
  v91 = 1;
  memset(v113, 0, sizeof(v113));
  v105 = 0;
  v25 = gIPSecRequireSecurityConnectionCount;
  v26 = a16;
  v96 = a16;
  if ( a2 == 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(16LL)
      || !(unsigned int)KfdIsLayerEmpty(79LL)
      || !(unsigned int)KfdIsLayerEmpty(48LL)
      || !(unsigned int)KfdIsLayerEmpty(44LL)
      || !(unsigned int)KfdIsLayerEmpty(52LL)
      || !(unsigned int)KfdIsLayerEmpty(24LL)
      || !(unsigned int)KfdIsLayerEmpty(70LL)
      || !(unsigned int)KfdIsLayerEmpty(32LL)
      || !(unsigned int)KfdIsLayerEmpty(66LL)
      || v25 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      goto LABEL_5;
    if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
      goto LABEL_5;
    if ( !(unsigned int)KfdIsLayerEmpty(50LL) )
      goto LABEL_5;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
      goto LABEL_5;
    IsLayerEmpty = KfdIsLayerEmpty(54LL);
    if ( !IsLayerEmpty
      || !(unsigned int)KfdIsLayerEmpty(26LL)
      || !(unsigned int)KfdIsLayerEmpty(71LL)
      || !(unsigned int)KfdIsLayerEmpty(34LL)
      || !(unsigned int)KfdIsLayerEmpty(67LL)
      || v25 )
    {
      goto LABEL_5;
    }
  }
  if ( (!a16 || (*(_DWORD *)(a16 + 32) & 0x4000) == 0) && !a23 )
  {
    SpinLock = 0LL;
    if ( v23 == 6 && a16 )
    {
      v33 = a2;
      v46 = a3;
      v47 = a4;
      if ( (*(_DWORD *)(a16 + 32) & 0x210) == 0x200 )
        v24 = (PKSPIN_LOCK)a16;
    }
    else
    {
      v47 = a4;
      v46 = a3;
      v33 = a2;
    }
    v48 = v91;
    goto LABEL_46;
  }
LABEL_5:
  SpinLock = 0LL;
  if ( a16 )
  {
    v27 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v28 = (char *)endpointHandleTable + v27;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v27 + 64), &LockHandle);
    v29 = 0;
    if ( *((int *)v28 + 18) >= 0 )
    {
      v30 = v28 + 128;
      do
      {
        while ( *v30 )
          ;
        ++v29;
        v30 += 16;
      }
      while ( v29 <= *((_DWORD *)v28 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(a16 + 496),
            *(_QWORD *)((char *)endpointHandleTable + v27 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v27 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(a16 + 488) = *(_QWORD *)(a16 + 496);
      WfpHashtableInsert(
        (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v27 + 384),
        (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a16 + 472));
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v27 + 384));
      v117[1] = a16 + 104;
      WfpAleIncrementWaitRefEx(a16 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v31 = *(_QWORD *)(a16 + 496);
    v26 = v96;
  }
  else
  {
    v31 = 0LL;
  }
  v113[0] = v31;
  if ( !a17 )
  {
    v33 = a2;
    LODWORD(v113[1]) = a18;
    goto LABEL_122;
  }
  v32 = *(_DWORD *)(a17 + 8);
  v33 = a2;
  LODWORD(v113[1]) = v32;
  if ( !v32 )
  {
LABEL_122:
    v34 = v98;
    goto LABEL_27;
  }
  v34 = v98;
  if ( a2 != 23 )
  {
    v35 = *v98;
    v94 = v35;
    if ( v35 != -1 )
    {
      v36 = &v94;
      v37 = &v94;
      if ( (v35 & 0xF0) == 0xE0 )
      {
        if ( ((unsigned __int8)&v94 & 3) != 0 )
        {
          v109 = v35;
          v37 = &v109;
        }
        v58 = *v37;
        if ( (*v37 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v58 == 0xFFEF )
          {
            v38 = 4;
          }
          else
          {
            v38 = 14;
            if ( (_BYTE)v58 == 0xEF )
              v38 = 5;
          }
          goto LABEL_23;
        }
      }
      else
      {
        if ( ((unsigned __int8)&v94 & 3) != 0 )
        {
          v112 = v35;
          v36 = &v112;
        }
        if ( (unsigned __int8)*v36 != 127 && (unsigned __int16)*v36 != 0xFEA9 )
        {
          v38 = 14;
          goto LABEL_23;
        }
      }
    }
    v38 = 2;
LABEL_23:
    if ( v38 == 14 || *(_BYTE *)v98 == 127 )
    {
      v32 = 0;
      LODWORD(v113[1]) = 0;
    }
    if ( v32 >> 28 == v38 )
      LODWORD(v113[1]) = v32 & 0xFFFFFFF;
    goto LABEL_27;
  }
  if ( *(_BYTE *)v98 == 0xFF )
  {
    v61 = *((_BYTE *)v98 + 1) & 0xF;
  }
  else
  {
    v60 = v98;
    if ( ((unsigned __int8)v98 & 1) != 0 )
    {
      v60 = (unsigned int *)&v124;
      v124 = *(_OWORD *)v98;
    }
    if ( (*(_BYTE *)v60 != 0xFE || (*((_BYTE *)v60 + 1) & 0xC0) != 0x80)
      && (*(_WORD *)v60
       || *((_WORD *)v60 + 1)
       || *((_WORD *)v60 + 2)
       || *((_WORD *)v60 + 3)
       || *((_WORD *)v60 + 4)
       || *((_WORD *)v60 + 5)
       || *((_WORD *)v60 + 6)
       || *((_WORD *)v60 + 7) != 256) )
    {
      if ( *(_BYTE *)v60 == 0xFE && (*((_BYTE *)v60 + 1) & 0xC0) == 0xC0 )
        v61 = 5;
      else
        v61 = 14;
    }
    else
    {
      v61 = 2;
    }
  }
  if ( !*(_WORD *)v98
    && !*((_WORD *)v98 + 1)
    && !*((_WORD *)v98 + 2)
    && !*((_WORD *)v98 + 3)
    && !*((_WORD *)v98 + 4)
    && !*((_WORD *)v98 + 5)
    && !*((_WORD *)v98 + 6)
    && *((_WORD *)v98 + 7) == 256
    || v61 == 14 )
  {
    v32 = 0;
    LODWORD(v113[1]) = 0;
  }
  if ( v32 >> 28 == v61 )
    LODWORD(v113[1]) = v32 & 0xFFFFFFF;
LABEL_27:
  v39 = v23;
  LODWORD(v113[3]) = a20;
  v113[4] = v119;
  LODWORD(v113[5]) = a22;
  v113[2] = a19;
  v97 = 0LL;
  if ( v23 != 6 || a16 && (*(_DWORD *)(a16 + 32) & 0x10) != 0 )
  {
    v40 = a10;
    v41 = a15;
    v103 = 0;
    v42 = ProcessALEForTransportPacket(
            &v96,
            v39,
            v33,
            a3,
            a4,
            &v95,
            &v103,
            v102,
            v34,
            0LL,
            v93,
            v104,
            v99,
            v106,
            0,
            a11,
            a8,
            0,
            a15,
            a10,
            0,
            0LL,
            v113,
            0,
            &SpinLock,
            &v97);
    if ( v42 == 1 && (v39 == 1 || v39 == 58) )
      v42 = WfpIndicateSendControl(
              v33,
              v103,
              v102,
              (__int64)v93,
              v98,
              a11,
              BYTE4(v95),
              BYTE5(v95),
              a15,
              *(_DWORD *)(*(_QWORD *)(v102 + 8) + 8LL),
              a10,
              v104,
              v99,
              (__int64)v113);
    v26 = v96;
    v43 = v97;
    v87 = v42;
    if ( v39 != 6 )
      goto LABEL_32;
    goto LABEL_168;
  }
  v63 = 0;
  v40 = a10;
  v41 = a15;
  v64 = v102;
  if ( v33 != 2 )
    v63 = 41;
  v87 = ProcessAleForTcpFastPath(
          a16,
          v63,
          v33,
          v102,
          (__int64)v34,
          a3,
          a4,
          1,
          0,
          0,
          a15,
          (__int64)v93,
          a10,
          v104,
          v99,
          (__int64)v113,
          0,
          a11,
          (__int64)&v97);
  v42 = v87;
  if ( a16 )
  {
    v43 = v97;
LABEL_166:
    if ( !(unsigned int)IsActionDrop(v87) )
    {
      v42 = WfpTlShimInspectStreamPacket(v118[0], 0, v107, a15);
      v87 = v42;
    }
LABEL_168:
    if ( !v26 || (*(_DWORD *)(v26 + 32) & 0x10) == 0 )
      goto LABEL_170;
LABEL_32:
    v24 = SpinLock;
    goto LABEL_33;
  }
  v110 = 0;
  v111 = 0;
  WfpGetConnectionContext(
    (unsigned int)&v96,
    6,
    v33,
    v64,
    a3,
    a4,
    (_DWORD)v98,
    v99,
    v106,
    a8,
    1,
    0,
    (__int64)&SpinLock,
    (__int64)&v110,
    (__int64)&v111,
    (__int64)&v95,
    (__int64)v100);
  v26 = v96;
  if ( v96 )
  {
    v43 = (_DWORD *)(v96 + 328);
    v97 = (_DWORD *)(v96 + 328);
    goto LABEL_166;
  }
  v43 = v97;
LABEL_170:
  v24 = (PKSPIN_LOCK)v26;
LABEL_33:
  if ( v42 != 1 )
    goto LABEL_50;
  v44 = 16;
  if ( v33 != 2 )
    LOWORD(v44) = 18;
  v90 = v44;
  if ( v26 && v24 && (*(_DWORD *)(v26 + 36) & 0x200000) != 0 && (*((_DWORD *)v24 + 9) & 0x400000) == 0 )
  {
    v65 = FamilyToLayerIdOutboundTransport(v33);
    WfpTagAppIdToNblForRio(v65, v26, v99);
    _InterlockedOr((volatile signed __int32 *)v24 + 9, 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)(v26 + 36), 0xFFDFFFFF);
    v42 = v87;
    v26 = v96;
    v43 = v97;
  }
  Context = 0LL;
  v45 = 0;
  if ( *(_DWORD *)(*((_QWORD *)v93 + 5) + 20LL) == 131 )
  {
    if ( v104 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v93,
                                             v102,
                                             0,
                                             v104,
                                             (__int64)&Context,
                                             0LL);
      if ( Context )
      {
        v45 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
      {
        LOBYTE(v66) = 1;
        IppResolveNeighbor(v104, 0LL, v66);
      }
      if ( !v45 && *(_DWORD *)(*((_QWORD *)v93 + 5) + 24LL) == 14 )
        v45 = WfpQueryForSingleProfile();
      v40 = a10;
    }
  }
  else
  {
    v45 = *((_DWORD *)v93 + 12);
  }
  if ( v24 && v24[39] )
  {
    v108 = TlShimLookupLayerCache(v24, (unsigned __int16)v90, v45);
    v68 = v108;
    if ( v108 )
    {
      KfdGetLayerCacheEpoch((unsigned __int16)v90, v43);
      if ( *v43 == *(_DWORD *)(v68 + 44) )
      {
        if ( (unsigned __int8)TlShimDirectClassify(
                                (_DWORD)v24,
                                a2,
                                v68,
                                v89,
                                a3,
                                a4,
                                0LL,
                                v107,
                                v41,
                                0,
                                0,
                                (__int64)&v87) )
        {
          TlShimReleaseLayerCache(&v108);
          v42 = v87;
LABEL_44:
          v23 = v89;
          v33 = a2;
          v46 = a3;
          v47 = a4;
          v48 = v91;
          goto LABEL_45;
        }
        TlShimPurgeLayerCache(v24, v68);
        TlShimReleaseLayerCache(&v108);
        v42 = v87;
      }
      else
      {
        TlShimPurgeLayerCache(v24, v68);
        TlShimReleaseLayerCache(&v108);
      }
    }
    v40 = a10;
  }
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v90)
    || v43 && !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v90, v43) )
  {
    goto LABEL_44;
  }
  if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v115, &v116, v88, v92) )
  {
    v33 = a2;
    v42 = 0;
    goto LABEL_50;
  }
  v69 = v116;
  memset(v116, 0, 0x250uLL);
  *v69 |= 0x40u;
  v69[1] |= 1u;
  if ( v26 && *(_DWORD *)(v26 + 640) == 1 )
    v69[1] |= 0x80000u;
  *v69 |= 0x400u;
  v70 = v102;
  v69[11] = v41;
  *v69 |= 0x880u;
  v69[20] = ***(_DWORD ***)(v70 + 8);
  v71 = v113[0];
  *v69 |= 0x8000u;
  *((_QWORD *)v69 + 14) = v71;
  v72 = v113[6];
  if ( v113[6] )
  {
    *v69 |= 0x4000000u;
    *((_QWORD *)v69 + 24) = v72;
  }
  v73 = v113[1];
  if ( LODWORD(v113[1]) )
  {
    *v69 |= 0x20000u;
    v69[30] = v73;
  }
  v74 = v113[2];
  if ( v113[2] )
  {
    *v69 |= 0x10000u;
    *((_QWORD *)v69 + 16) = v74;
    v69[34] = v113[3];
  }
  v75 = v113[4];
  if ( v113[4] )
  {
    *v69 |= 0x800000u;
    *((_QWORD *)v69 + 18) = v75;
    v69[38] = v113[5];
  }
  v23 = v89;
  if ( a2 == 2 )
  {
    if ( v89 != 1 )
      goto LABEL_214;
    if ( BYTE4(v95) > 0x11u )
      goto LABEL_214;
    v76 = 155905;
    if ( !_bittest(&v76, BYTE4(v95)) )
      goto LABEL_214;
  }
  else if ( a2 != 23 || v89 != 58 || (unsigned __int8)(BYTE4(v95) + 0x80) > 1u )
  {
    goto LABEL_214;
  }
  *v69 |= 0x8000000u;
  v69[50] = v95;
LABEL_214:
  if ( v26 )
  {
    v117[0] = 0LL;
    if ( !KfdAleAcquireFlowHandleForFlow(v26, SpinLock, v117) )
    {
      *v69 |= 2u;
      *((_QWORD *)v69 + 4) = v117[0];
      KfdAleReleaseFlowHandleForFlow(v26);
    }
    v77 = SpinLock;
    if ( SpinLock )
    {
      if ( *((_BYTE *)SpinLock + 453) == 1 )
        v69[1] |= 0x40u;
      if ( *((_BYTE *)v77 + 453) == 2 )
        v69[1] |= 0x80u;
    }
    v78 = v105;
    if ( (*(_BYTE *)(v26 + 32) & 0x10) != 0 )
      v78 = 16;
  }
  else
  {
    v78 = v105;
  }
  v47 = a4;
  v83 = v40;
  v46 = a3;
  v82 = v45;
  v33 = a2;
  v87 = ProcessOutboundTransportLayerClassify(
          (_DWORD)v24,
          v115,
          (_DWORD)v69,
          (_DWORD)v43,
          v90,
          v23,
          a2,
          a3,
          a4,
          v102,
          (__int64)v98,
          a8,
          (__int64)&v95,
          v99,
          a11,
          v82,
          *((_DWORD *)v93 + 2),
          v83,
          *(_DWORD *)(*((_QWORD *)v93 + 5) + 20LL),
          *(_DWORD *)(*((_QWORD *)v93 + 5) + 24LL),
          v78);
  v42 = v87;
  WfpShimReturnStorageForClassifyValues(&v115, &v116, v88, v92);
  v48 = 0;
LABEL_45:
  if ( v42 != 1 )
    goto LABEL_49;
LABEL_46:
  v42 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
  {
    memset(v120, 0, sizeof(v120));
    v120[4] = v107;
    v120[2] = v24;
    LOWORD(v120[5]) = v33;
    v120[1] = *(_QWORD *)(v107 + 48);
    LOWORD(v120[0]) = 79;
    WORD1(v120[5]) = v46;
    WORD2(v120[5]) = v47;
    LODWORD(v120[6]) = v23;
    if ( v24 )
    {
      if ( *((_DWORD *)v24 + 6) != 6 || (v56 = v24, (v24[4] & 0x10) != 0) )
        v56 = (PKSPIN_LOCK)v24[57];
      if ( v56 && *((_DWORD *)v56 + 160) == 1 )
        LODWORD(v120[8]) |= 2u;
    }
    v57 = KfdClassify2(v120, v125);
    if ( v57 )
    {
      if ( v57 < 0 )
        goto LABEL_233;
    }
    else
    {
      if ( v125[0] == 4097 )
      {
        v42 = 2 * (v127 & 1);
        goto LABEL_233;
      }
      v42 = 1;
    }
    if ( v125[0] != 4097 )
      goto LABEL_48;
LABEL_233:
    WfpAcquireSpinLock(&gWfpAudit, v121);
    memset(&dword_1C01C3D88, 0, 0x2E0uLL);
    qword_1C01C3EA0 = v126;
    word_1C01C3EE0 = 16;
    dword_1C01C3D88 = 1;
    qword_1C01C3E90 = LOWORD(v120[0]);
    dword_1C01C3EA8 = 5152;
    byte_1C01C4048 = 1;
    if ( LOWORD(v120[0]) == 78 )
    {
      MarshalInTransportLayerAuditV2(v120, &dword_1C01C3D88);
    }
    else if ( LOWORD(v120[0]) == 79 )
    {
      MarshalOutTransportLayerAuditV2(v120, &dword_1C01C3D88);
    }
    KfdAuditEvent(&dword_1C01C3D88);
    KfdDiagnoseEvent(&dword_1C01C3D88);
    WfpReleaseSmallWriteLock(v79, v121);
    goto LABEL_48;
  }
  v42 = 1;
LABEL_48:
  v87 = v42;
LABEL_49:
  if ( !v48 )
  {
    v51 = v99;
    goto LABEL_53;
  }
LABEL_50:
  v49 = 0;
  v50 = v33 == 2;
  v51 = v99;
  if ( !v50 )
    v49 = 41;
  v42 = IpSecTlPacketsOutProcessing(v49, v102, (_DWORD)v98, v89, a3, a4, v99, v42, (__int64)v24);
  v87 = v42;
LABEL_53:
  if ( !v24 )
    goto LABEL_56;
  if ( a11 && (v24[4] & 0x200000) == 0 && v42 == 1 )
  {
    KeAcquireInStackQueuedSpinLock(v24, &v122);
    while ( *((_DWORD *)v24 + 2) )
      ;
    if ( (*((_DWORD *)v24 + 9) & 0x2000) == 0 )
    {
      v59 = v90;
LABEL_85:
      if ( (v24[4] & 0x2000000) != 0 && ((*((_DWORD *)v24 + 9) & 0x2000) == 0 || *((_DWORD *)v24 + 6) == 17) )
      {
        HIDWORD(v106) = (*(_DWORD *)(v96 + 36) >> 1) & 0x40000000;
        LODWORD(v106) = *(_DWORD *)(*(_QWORD *)(v96 + 448) + 152LL);
        v81 = FwppNetBufferListAssociateContext(1LL, v51, v59, v106, 4LL, 0LL, 0LL, 0LL, TlShimNblEventNotifyFn, 0);
        v42 = v87;
        if ( v81 )
          v42 = 0;
        v87 = v42;
      }
      else
      {
        v42 = v87;
      }
      goto LABEL_87;
    }
    v80 = v24[52];
    if ( v80 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v80 + 344));
      v59 = v90;
      if ( !FwppNetBufferListAssociateContext(
              1LL,
              *(_QWORD *)(v107 + 48),
              (unsigned __int16)v90,
              v24[52],
              5LL,
              0LL,
              0LL,
              0LL,
              TlShimNblEventNotifyFn,
              0) )
        goto LABEL_85;
      v42 = 0;
      v87 = 0;
    }
    else
    {
      v42 = 0;
      v87 = 0;
    }
LABEL_87:
    KeReleaseInStackQueuedSpinLock(&v122);
  }
  if ( (v24[4] & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint(v24);
    return v42;
  }
LABEL_56:
  if ( !SpinLock )
    return v42;
  v93 = (volatile signed __int32 *)(SpinLock + 13);
  v52 = *((_BYTE *)SpinLock + 108);
  do
  {
    v54 = *v93 & 3 | (4 * ((unsigned __int32)*v93 >> 2) - 4);
    if ( v52 && ((4 * ((unsigned __int32)*v93 >> 2) - 4) & 0xFFFFFFFC) == 0 )
      v54 |= 2u;
    v53 = *v93;
  }
  while ( v53 != _InterlockedCompareExchange(v93, v54, v53) );
  if ( (v54 & 0xFFFFFFFC) == 0 && (v54 & 3) != 1 )
    (*((void (__fastcall **)(_QWORD))v93 + 2))(*((_QWORD *)v93 + 1));
  return v87;
}
